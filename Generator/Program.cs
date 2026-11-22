using HexaGen.Core;
using HexaGen.Cpp2C;
using HexaGen.Cpp2C.GenerationSteps;
using HexaGen.CppAst.Model.Declarations;

var config = Cpp2CGeneratorConfig.Load("config.json");

var vulkanSdk = Environment.GetEnvironmentVariable("VULKAN_SDK");
if (!string.IsNullOrEmpty(vulkanSdk))
{
    config.SystemIncludeFolders.Add(Path.Combine(vulkanSdk, "Include"));
}
config.TemplateDissolvers.Add(new PrismObjDissolver());
config.TemplateDissolvers.Add(new AtomicDissolver());
config.TemplateDissolvers.Add(new AtomicFlagDissolver());
config.TemplateDissolvers.Add(new HomogeneousPairDissolver());
config.TemplateDissolvers.Add(new FixedArrayDissolver());
config.TemplateDissolvers.Add(new Uint128Dissolver());
Cpp2CCodeGenerator generator = new(config);

generator.AddGenerationStep<EnumGenerationStep>();
generator.AddGenerationStep<ClassGenerationStep>();

var headers = Directory.GetFiles("../include", "*.hpp", SearchOption.AllDirectories)
    .Where(h => !h.Contains(Path.Combine("include", "d3d11")))
    .Where(h => !h.Contains(Path.Combine("include", "vulkan")))
    .ToArray();
generator.Generate([.. headers], "../generated/c", [.. headers]);

internal class PrismObjDissolver : TemplateDissolver
{
    public override bool CanDissolve(Cpp2CGeneratorConfig config, CppClass type) => type.SpecializedTemplate?.Name == "PrismObj";

    public override CType GetDissolvedType(Cpp2CGeneratorConfig config, CppClass type)
    {
        return new(config.GetCType(type.TemplateSpecializedArguments[0].ArgAsType!, null) + "*");
    }

    public override IEnumerable<HexaGen.CppAst.Model.Types.CppType> GetConstituentTypes(CppClass type)
    {
        yield return type.TemplateSpecializedArguments[0].ArgAsType!;
    }

    public override string WriteDissolveFunc(Cpp2CGeneratorConfig config, ICodeWriter writer, CppClass cppType, CType cType)
    {
        writer.WriteLine("template <typename T>");
        using (writer.PushBlock("static inline T* DissolvePrismObj(HexaEngine::Prism::PrismObj<T>& ptr)"))
        {
            writer.WriteLine("return ptr.Detach();");
        }

        return "DissolvePrismObj";
    }
}

internal class AtomicDissolver : TemplateDissolver
{
    public override bool CanDissolve(Cpp2CGeneratorConfig config, CppClass type) => type.SpecializedTemplate?.Name == "atomic";

    public override CType GetDissolvedType(Cpp2CGeneratorConfig config, CppClass type)
    {
        return new(config.GetCType(type.TemplateSpecializedArguments[0].ArgAsType!, null));
    }

    public override IEnumerable<HexaGen.CppAst.Model.Types.CppType> GetConstituentTypes(CppClass type)
    {
        yield return type.TemplateSpecializedArguments[0].ArgAsType!;
    }

    public override string WriteDissolveFunc(Cpp2CGeneratorConfig config, ICodeWriter writer, CppClass cppType, CType cType)
    {
        throw new NotSupportedException("std::atomic<T> is only used as a plain data field, never as a function return type.");
    }
}

internal class AtomicFlagDissolver : TemplateDissolver
{
    public override bool CanDissolve(Cpp2CGeneratorConfig config, CppClass type) => type.SpecializedTemplate == null && type.Name == "atomic_flag";

    public override CType GetDissolvedType(Cpp2CGeneratorConfig config, CppClass type)
    {
        return new("bool");
    }

    public override string WriteDissolveFunc(Cpp2CGeneratorConfig config, ICodeWriter writer, CppClass cppType, CType cType)
    {
        throw new NotSupportedException("std::atomic_flag is only used as a plain data field, never as a function return type.");
    }
}

// Dissolves std::pair<T, T> (used by Prism as `iterator_pair`, a [begin, end) range of raw
// pointers) into a dedicated POD struct. std::pair<T, T> has no virtual members and no padding
// beyond its two same-sized members, so it's layout-compatible with the dissolved struct and can
// be reinterpreted (bit_cast) without a conversion function.
internal class HomogeneousPairDissolver : TemplateDissolver
{
    public override bool CanDissolve(Cpp2CGeneratorConfig config, CppClass type) =>
        type.SpecializedTemplate?.Name == "pair" &&
        type.TemplateSpecializedArguments.Count == 2 &&
        config.GetCType(type.TemplateSpecializedArguments[0].ArgAsType!, null) == config.GetCType(type.TemplateSpecializedArguments[1].ArgAsType!, null);

    public override bool RequiresDissolveFunction => false;

    private static string GetStructName(Cpp2CGeneratorConfig config, CppClass type)
    {
        var elementName = config.GetCType(type.TemplateSpecializedArguments[0].ArgAsType!, null);
        return elementName.Replace("*", "ptr").Replace(" ", "_") + "_pair";
    }

    public override CType GetDissolvedType(Cpp2CGeneratorConfig config, CppClass type)
    {
        return new(GetStructName(config, type));
    }

    public override IEnumerable<HexaGen.CppAst.Model.Types.CppType> GetConstituentTypes(CppClass type)
    {
        yield return type.TemplateSpecializedArguments[0].ArgAsType!;
    }

    public override void WriteDissolvedTypeDeclaration(Cpp2CGeneratorConfig config, ICodeWriter headerWriter, CppClass type, CType cType)
    {
        var elementName = config.GetCType(type.TemplateSpecializedArguments[0].ArgAsType!, null);
        headerWriter.WriteLine($"typedef struct {cType.Name} {cType.Name};");
        headerWriter.BeginBlock($"struct {cType.Name}");
        headerWriter.WriteLine($"{elementName} first;");
        headerWriter.WriteLine($"{elementName} second;");
        headerWriter.EndBlock("};");
    }

    public override string WriteDissolveFunc(Cpp2CGeneratorConfig config, ICodeWriter writer, CppClass cppType, CType cType)
    {
        throw new NotSupportedException("Homogeneous std::pair never needs a dissolve function; RequiresDissolveFunction is false.");
    }
}

// Dissolves std::array<T, N> into a dedicated POD struct wrapping a fixed-size C array. Same
// layout as the real std::array (a single array member, no padding), so no conversion function
// is needed - just a type rename.
internal class FixedArrayDissolver : TemplateDissolver
{
    public override bool CanDissolve(Cpp2CGeneratorConfig config, CppClass type) =>
        type.SpecializedTemplate?.Name == "array" && type.TemplateSpecializedArguments.Count == 2;

    public override bool RequiresDissolveFunction => false;

    private static string GetElementTypeName(Cpp2CGeneratorConfig config, CppClass type) =>
        config.GetCType(type.TemplateSpecializedArguments[0].ArgAsType!, null);

    private static long GetArraySize(CppClass type) => type.TemplateSpecializedArguments[1].ArgAsInteger;

    private static string GetStructName(Cpp2CGeneratorConfig config, CppClass type)
    {
        var elementName = GetElementTypeName(config, type).Replace("*", "ptr").Replace(" ", "_");
        return $"array_{elementName}{GetArraySize(type)}";
    }

    public override CType GetDissolvedType(Cpp2CGeneratorConfig config, CppClass type)
    {
        return new(GetStructName(config, type));
    }

    public override IEnumerable<HexaGen.CppAst.Model.Types.CppType> GetConstituentTypes(CppClass type)
    {
        yield return type.TemplateSpecializedArguments[0].ArgAsType!;
    }

    public override void WriteDissolvedTypeDeclaration(Cpp2CGeneratorConfig config, ICodeWriter headerWriter, CppClass type, CType cType)
    {
        var elementName = GetElementTypeName(config, type);
        var size = GetArraySize(type);
        headerWriter.WriteLine($"typedef struct {cType.Name} {cType.Name};");
        headerWriter.BeginBlock($"struct {cType.Name}");
        headerWriter.WriteLine($"{elementName} _Elems[{size}];");
        headerWriter.EndBlock("};");
    }

    public override string WriteDissolveFunc(Cpp2CGeneratorConfig config, ICodeWriter writer, CppClass cppType, CType cType)
    {
        throw new NotSupportedException("std::array never needs a dissolve function; RequiresDissolveFunction is false.");
    }
}

// Utils::uint128_t collides with the real codebase's own global `using uint128_t = ...` alias
// (utils/types.hpp, for platforms without a native __int128). Our flat, unqualified naming scheme
// would otherwise redeclare that same global name with a different type. Rename it and mirror its
// two public-facing uint64_t halves (it has no virtual members, so it would otherwise be POD-mirrored
// under the colliding name).
internal class Uint128Dissolver : TemplateDissolver
{
    public override bool CanDissolve(Cpp2CGeneratorConfig config, CppClass type) =>
        type.SpecializedTemplate == null && type.Name == "uint128_t";

    public override bool RequiresDissolveFunction => false;

    public override CType GetDissolvedType(Cpp2CGeneratorConfig config, CppClass type)
    {
        return new("Utils_uint128_t");
    }

    public override void WriteDissolvedTypeDeclaration(Cpp2CGeneratorConfig config, ICodeWriter headerWriter, CppClass type, CType cType)
    {
        headerWriter.WriteLine($"typedef struct {cType.Name} {cType.Name};");
        headerWriter.BeginBlock($"struct {cType.Name}");
        headerWriter.WriteLine("uint64_t low;");
        headerWriter.WriteLine("uint64_t high;");
        headerWriter.EndBlock("};");
    }

    public override string WriteDissolveFunc(Cpp2CGeneratorConfig config, ICodeWriter writer, CppClass cppType, CType cType)
    {
        throw new NotSupportedException("Utils::uint128_t never needs a dissolve function; RequiresDissolveFunction is false.");
    }
}
