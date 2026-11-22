#ifndef ENUMS_H
#define ENUMS_H
// begin namespace std
// end namespace std
// begin namespace HexaEngine
// end namespace HexaEngine
// begin namespace HexaEngine::Prism
typedef enum
{
	BackendType_D3D11 = 0,
	BackendType_D3D12 = 1,
	BackendType_Vulkan = 2,
} BackendType;
typedef int BackendType_t;
typedef enum
{
	CommandQueueType_Graphics = 0,
	CommandQueueType_Compute = 1,
	CommandQueueType_Transfer = 2,
} CommandQueueType;
typedef int CommandQueueType_t;
typedef enum
{
	DeviceFlags_None = 0,
	DeviceFlags_Win32 = 1,
	DeviceFlags_X11 = 2,
	DeviceFlags_Wayland = 4,
	DeviceFlags_Debug = 65536,
} DeviceFlags;
typedef uint32_t DeviceFlags_t;
typedef enum
{
	DebugMessageSeverity_Verbose = 0,
	DebugMessageSeverity_Info = 1,
	DebugMessageSeverity_Warning = 2,
	DebugMessageSeverity_Error = 3,
} DebugMessageSeverity;
typedef uint8_t DebugMessageSeverity_t;
typedef enum
{
	CommandListType_None = 0,
	CommandListType_Direct = 1,
	CommandListType_Bundle = 2,
	CommandListType_Compute = 3,
	CommandListType_Copy = 4,
} CommandListType;
typedef uint8_t CommandListType_t;
typedef enum
{
	ShaderStage_Vertex = 0,
	ShaderStage_Hull = 1,
	ShaderStage_Domain = 2,
	ShaderStage_Geometry = 3,
	ShaderStage_Pixel = 4,
	ShaderStage_Compute = 5,
} ShaderStage;
typedef uint8_t ShaderStage_t;
typedef enum
{
	ShaderParameterType_SRV = 0,
	ShaderParameterType_UAV = 1,
	ShaderParameterType_CBV = 2,
	ShaderParameterType_Sampler = 3,
} ShaderParameterType;
typedef uint8_t ShaderParameterType_t;
typedef enum
{
	BufferType_Default = 0,
	BufferType_ConstantBuffer = 1,
	BufferType_VertexBuffer = 2,
	BufferType_IndexBuffer = 3,
} BufferType;
typedef int BufferType_t;
typedef enum
{
	CpuAccessFlags_None = 0,
	CpuAccessFlags_Read = 1,
	CpuAccessFlags_Write = 2,
	CpuAccessFlags_All = 3,
} CpuAccessFlags;
typedef uint8_t CpuAccessFlags_t;
typedef enum
{
	GpuAccessFlags_None = 0,
	GpuAccessFlags_Read = 1,
	GpuAccessFlags_Write = 2,
	GpuAccessFlags_UA = 4,
	GpuAccessFlags_DepthStencil = 8,
	GpuAccessFlags_Immutable = 16,
	GpuAccessFlags_RW = 3,
	GpuAccessFlags_All = 7,
} GpuAccessFlags;
typedef uint8_t GpuAccessFlags_t;
typedef enum
{
	Filter_MinMagMipPoint = 0,
	Filter_MinMagPointMipLinear = 1,
	Filter_MinPointMagLinearMipPoint = 4,
	Filter_MinPointMagMipLinear = 5,
	Filter_MinLinearMagMipPoint = 16,
	Filter_MinLinearMagPointMipLinear = 17,
	Filter_MinMagLinearMipPoint = 20,
	Filter_MinMagMipLinear = 21,
	Filter_Anisotropic = 85,
	Filter_ComparisonMinMagMipPoint = 128,
	Filter_ComparisonMinMagPointMipLinear = 129,
	Filter_ComparisonMinPointMagLinearMipPoint = 132,
	Filter_ComparisonMinPointMagMipLinear = 133,
	Filter_ComparisonMinLinearMagMipPoint = 144,
	Filter_ComparisonMinLinearMagPointMipLinear = 145,
	Filter_ComparisonMinMagLinearMipPoint = 148,
	Filter_ComparisonMinMagMipLinear = 149,
	Filter_ComparisonAnisotropic = 213,
	Filter_MinimumMinMagMipPoint = 256,
	Filter_MinimumMinMagPointMipLinear = 257,
	Filter_MinimumMinPointMagLinearMipPoint = 260,
	Filter_MinimumMinPointMagMipLinear = 261,
	Filter_MinimumMinLinearMagMipPoint = 272,
	Filter_MinimumMinLinearMagPointMipLinear = 273,
	Filter_MinimumMinMagLinearMipPoint = 276,
	Filter_MinimumMinMagMipLinear = 277,
	Filter_MinimumAnisotropic = 341,
	Filter_MaximumMinMagMipPoint = 384,
	Filter_MaximumMinMagPointMipLinear = 385,
	Filter_MaximumMinPointMagLinearMipPoint = 388,
	Filter_MaximumMinPointMagMipLinear = 389,
	Filter_MaximumMinLinearMagMipPoint = 400,
	Filter_MaximumMinLinearMagPointMipLinear = 401,
	Filter_MaximumMinMagLinearMipPoint = 404,
	Filter_MaximumMinMagMipLinear = 405,
	Filter_MaximumAnisotropic = 469,
} Filter;
typedef uint32_t Filter_t;
typedef enum
{
	TextureAddressMode_Wrap = 1,
	TextureAddressMode_Mirror = 2,
	TextureAddressMode_Clamp = 3,
	TextureAddressMode_Border = 4,
	TextureAddressMode_MirrorOnce = 5,
} TextureAddressMode;
typedef uint8_t TextureAddressMode_t;
typedef enum
{
	ComparisonFunc_Never = 1,
	ComparisonFunc_Less = 2,
	ComparisonFunc_Equal = 3,
	ComparisonFunc_LessEqual = 4,
	ComparisonFunc_Greater = 5,
	ComparisonFunc_NotEqual = 6,
	ComparisonFunc_GreaterEqual = 7,
	ComparisonFunc_Always = 8,
} ComparisonFunc;
typedef uint8_t ComparisonFunc_t;
typedef enum
{
	ShaderResourceViewDimension_Unknown = 0,
	ShaderResourceViewDimension_Buffer = 1,
	ShaderResourceViewDimension_Texture1D = 2,
	ShaderResourceViewDimension_Texture1DArray = 3,
	ShaderResourceViewDimension_Texture2D = 4,
	ShaderResourceViewDimension_Texture2DArray = 5,
	ShaderResourceViewDimension_Texture2DMS = 6,
	ShaderResourceViewDimension_Texture2DMSArray = 7,
	ShaderResourceViewDimension_Texture3D = 8,
	ShaderResourceViewDimension_TextureCube = 9,
	ShaderResourceViewDimension_TextureCubeArray = 10,
	ShaderResourceViewDimension_BufferEx = 11,
} ShaderResourceViewDimension;
typedef int ShaderResourceViewDimension_t;
typedef enum
{
	Format_Unknown = 0,
	Format_R32G32B32A32Typeless = 1,
	Format_R32G32B32A32Float = 2,
	Format_R32G32B32A32UInt = 3,
	Format_R32G32B32A32SInt = 4,
	Format_R32G32B32Typeless = 5,
	Format_R32G32B32Float = 6,
	Format_R32G32B32UInt = 7,
	Format_R32G32B32SInt = 8,
	Format_R16G16B16A16Typeless = 9,
	Format_R16G16B16A16Float = 10,
	Format_R16G16B16A16UNorm = 11,
	Format_R16G16B16A16UInt = 12,
	Format_R16G16B16A16SNorm = 13,
	Format_R16G16B16A16Sint = 14,
	Format_R32G32Typeless = 15,
	Format_R32G32Float = 16,
	Format_R32G32UInt = 17,
	Format_R32G32SInt = 18,
	Format_R32G8X24Typeless = 19,
	Format_D32FloatS8X24UInt = 20,
	Format_R32FloatX8X24Typeless = 21,
	Format_X32TypelessG8X24UInt = 22,
	Format_R10G10B10A2Typeless = 23,
	Format_R10G10B10A2UNorm = 24,
	Format_R10G10B10A2UInt = 25,
	Format_R11G11B10Float = 26,
	Format_R8G8B8A8Typeless = 27,
	Format_R8G8B8A8UNorm = 28,
	Format_R8G8B8A8UNormSRGB = 29,
	Format_R8G8B8A8UInt = 30,
	Format_R8G8B8A8SNorm = 31,
	Format_R8G8B8A8SInt = 32,
	Format_R16G16Typeless = 33,
	Format_R16G16Float = 34,
	Format_R16G16UNorm = 35,
	Format_R16G16UInt = 36,
	Format_R16G16SNorm = 37,
	Format_R16G16Sint = 38,
	Format_R32Typeless = 39,
	Format_D32Float = 40,
	Format_R32Float = 41,
	Format_R32UInt = 42,
	Format_R32SInt = 43,
	Format_R24G8Typeless = 44,
	Format_D24UNormS8UInt = 45,
	Format_R24UNormX8Typeless = 46,
	Format_X24TypelessG8UInt = 47,
	Format_R8G8Typeless = 48,
	Format_R8G8UNorm = 49,
	Format_R8G8UInt = 50,
	Format_R8G8SNorm = 51,
	Format_R8G8Sint = 52,
	Format_R16Typeless = 53,
	Format_D16UNorm = 55,
	Format_R16UNorm = 56,
	Format_R16UInt = 57,
	Format_R16SNorm = 58,
	Format_R16Sint = 59,
	Format_R8Typeless = 60,
	Format_R8UNorm = 61,
	Format_R8UInt = 62,
	Format_R8SNorm = 63,
	Format_R8SInt = 64,
	Format_A8UNorm = 65,
	Format_R1UNorm = 66,
	Format_R9G9B9E5SharedExp = 67,
	Format_R8G8B8G8UNorm = 68,
	Format_G8R8G8B8UNorm = 69,
	Format_BC1Typeless = 70,
	Format_BC1UNorm = 71,
	Format_BC1UNormSRGB = 72,
	Format_BC2Typeless = 73,
	Format_BC2UNorm = 74,
	Format_BC2UNormSRGB = 75,
	Format_BC3Typeless = 76,
	Format_BC3UNorm = 77,
	Format_BC3UNormSRGB = 78,
	Format_BC4Typeless = 79,
	Format_BC4UNorm = 80,
	Format_BC4SNorm = 81,
	Format_BC5Typeless = 82,
	Format_BC5UNorm = 83,
	Format_BC5SNorm = 84,
	Format_B5G6R5UNorm = 85,
	Format_B5G5R5A1UNorm = 86,
	Format_B8G8R8A8UNorm = 87,
	Format_B8G8R8X8UNorm = 88,
	Format_R10G10B10XRBiasA2UNorm = 89,
	Format_B8G8R8A8Typeless = 90,
	Format_B8G8R8A8UNormSRGB = 91,
	Format_B8G8R8X8Typeless = 92,
	Format_B8G8R8X8UNormSRGB = 93,
	Format_BC6HTypeless = 94,
	Format_BC6HUF16 = 95,
	Format_BC6HSF16 = 96,
	Format_BC7Typeless = 97,
	Format_BC7UNorm = 98,
	Format_BC7UNormSRGB = 99,
	Format_AYUV = 100,
	Format_Y410 = 101,
	Format_Y416 = 102,
	Format_NV12 = 103,
	Format_P010 = 104,
	Format_P016 = 105,
	Format_Opaque420 = 106,
	Format_YUY2 = 107,
	Format_Y210 = 108,
	Format_Y216 = 109,
	Format_NV11 = 110,
	Format_AI44 = 111,
	Format_IA44 = 112,
	Format_P8 = 113,
	Format_A8P8 = 114,
	Format_B4G4R4A4UNorm = 115,
	Format_P208 = -126,
	Format_V208 = -125,
	Format_V408 = -124,
	Format_SamplerFeedbackMinMipOpaque = -67,
	Format_SamplerFeedbackMipRegionUsedOpaque = -66,
} Format;
typedef uint8_t Format_t;
typedef enum
{
	UnorderedAccessViewDimension_Unknown = 0,
	UnorderedAccessViewDimension_Buffer = 1,
	UnorderedAccessViewDimension_Texture1D = 2,
	UnorderedAccessViewDimension_Texture1DArray = 3,
	UnorderedAccessViewDimension_Texture2D = 4,
	UnorderedAccessViewDimension_Texture2DArray = 5,
	UnorderedAccessViewDimension_Texture3D = 6,
} UnorderedAccessViewDimension;
typedef int UnorderedAccessViewDimension_t;
typedef enum
{
	FillMode_Wireframe = 2,
	FillMode_Solid = 3,
} FillMode;
typedef uint8_t FillMode_t;
typedef enum
{
	CullMode_None = 1,
	CullMode_Front = 2,
	CullMode_Back = 3,
} CullMode;
typedef uint8_t CullMode_t;
typedef enum
{
	ConservativeRasterizationMode_Off = 0,
	ConservativeRasterizationMode_On = 1,
} ConservativeRasterizationMode;
typedef uint8_t ConservativeRasterizationMode_t;
typedef enum
{
	DepthWriteMask_Zero = 0,
	DepthWriteMask_All = 1,
} DepthWriteMask;
typedef uint8_t DepthWriteMask_t;
typedef enum
{
	StencilOperation_Keep = 1,
	StencilOperation_Zero = 2,
	StencilOperation_Replace = 3,
	StencilOperation_IncrementSaturate = 4,
	StencilOperation_DecrementSaturate = 5,
	StencilOperation_Invert = 6,
	StencilOperation_Increment = 7,
	StencilOperation_Decrement = 8,
} StencilOperation;
typedef uint8_t StencilOperation_t;
typedef enum
{
	Blend_Zero = 1,
	Blend_One = 2,
	Blend_SourceColor = 3,
	Blend_InverseSourceColor = 4,
	Blend_SourceAlpha = 5,
	Blend_InverseSourceAlpha = 6,
	Blend_DestinationAlpha = 7,
	Blend_InverseDestinationAlpha = 8,
	Blend_DestinationColor = 9,
	Blend_InverseDestinationColor = 10,
	Blend_SourceAlphaSaturate = 11,
	Blend_BlendFactor = 14,
	Blend_InverseBlendFactor = 15,
	Blend_Source1Color = 16,
	Blend_InverseSource1Color = 17,
	Blend_Source1Alpha = 18,
	Blend_InverseSource1Alpha = 19,
} Blend;
typedef uint8_t Blend_t;
typedef enum
{
	BlendOperation_Add = 1,
	BlendOperation_Subtract = 2,
	BlendOperation_ReverseSubtract = 3,
	BlendOperation_Min = 4,
	BlendOperation_Max = 5,
} BlendOperation;
typedef uint8_t BlendOperation_t;
typedef enum
{
	LogicOperation_Clear = 0,
	LogicOperation_Set = 1,
	LogicOperation_Copy = 2,
	LogicOperation_CopyInverted = 3,
	LogicOperation_Noop = 4,
	LogicOperation_Invert = 5,
	LogicOperation_And = 6,
	LogicOperation_Nand = 7,
	LogicOperation_Or = 8,
	LogicOperation_Nor = 9,
	LogicOperation_Xor = 10,
	LogicOperation_Equiv = 11,
	LogicOperation_AndReverse = 12,
	LogicOperation_AndInverted = 13,
	LogicOperation_OrReverse = 14,
	LogicOperation_OrInverted = 15,
} LogicOperation;
typedef uint8_t LogicOperation_t;
typedef enum
{
	ColorWriteEnable_None = 0,
	ColorWriteEnable_Red = 1,
	ColorWriteEnable_Green = 2,
	ColorWriteEnable_Blue = 4,
	ColorWriteEnable_Alpha = 8,
	ColorWriteEnable_All = 15,
} ColorWriteEnable;
typedef uint8_t ColorWriteEnable_t;
typedef enum
{
	InputClassification_PerVertexData = 0,
	InputClassification_PerInstanceData = 1,
} InputClassification;
typedef uint8_t InputClassification_t;
typedef enum
{
	PrimitiveTopology_Undefined = 0,
	PrimitiveTopology_PointList = 1,
	PrimitiveTopology_LineList = 2,
	PrimitiveTopology_LineStrip = 3,
	PrimitiveTopology_TriangleList = 4,
	PrimitiveTopology_TriangleStrip = 5,
	PrimitiveTopology_LineListAdjacency = 10,
	PrimitiveTopology_LineStripAdjacency = 11,
	PrimitiveTopology_TriangleListAdjacency = 12,
	PrimitiveTopology_TriangleStripAdjacency = 13,
	PrimitiveTopology_PatchListWith1ControlPoints = 33,
	PrimitiveTopology_PatchListWith2ControlPoints = 34,
	PrimitiveTopology_PatchListWith3ControlPoints = 35,
	PrimitiveTopology_PatchListWith4ControlPoints = 36,
	PrimitiveTopology_PatchListWith5ControlPoints = 37,
	PrimitiveTopology_PatchListWith6ControlPoints = 38,
	PrimitiveTopology_PatchListWith7ControlPoints = 39,
	PrimitiveTopology_PatchListWith8ControlPoints = 40,
	PrimitiveTopology_PatchListWith9ControlPoints = 41,
	PrimitiveTopology_PatchListWith10ControlPoints = 42,
	PrimitiveTopology_PatchListWith11ControlPoints = 43,
	PrimitiveTopology_PatchListWith12ControlPoints = 44,
	PrimitiveTopology_PatchListWith13ControlPoints = 45,
	PrimitiveTopology_PatchListWith14ControlPoints = 46,
	PrimitiveTopology_PatchListWith15ControlPoints = 47,
	PrimitiveTopology_PatchListWith16ControlPoints = 48,
	PrimitiveTopology_PatchListWith17ControlPoints = 49,
	PrimitiveTopology_PatchListWith18ControlPoints = 50,
	PrimitiveTopology_PatchListWith19ControlPoints = 51,
	PrimitiveTopology_PatchListWith20ControlPoints = 52,
	PrimitiveTopology_PatchListWith21ControlPoints = 53,
	PrimitiveTopology_PatchListWith22ControlPoints = 54,
	PrimitiveTopology_PatchListWith23ControlPoints = 55,
	PrimitiveTopology_PatchListWith24ControlPoints = 56,
	PrimitiveTopology_PatchListWith25ControlPoints = 57,
	PrimitiveTopology_PatchListWith26ControlPoints = 58,
	PrimitiveTopology_PatchListWith27ControlPoints = 59,
	PrimitiveTopology_PatchListWith28ControlPoints = 60,
	PrimitiveTopology_PatchListWith29ControlPoints = 61,
	PrimitiveTopology_PatchListWith30ControlPoints = 62,
	PrimitiveTopology_PatchListWith31ControlPoints = 63,
	PrimitiveTopology_PatchListWith32ControlPoints = 64,
} PrimitiveTopology;
typedef uint8_t PrimitiveTopology_t;
typedef enum
{
	PipelineStateFlags_None = 0,
	PipelineStateFlags_ReflectVariables = 1,
} PipelineStateFlags;
typedef uint8_t PipelineStateFlags_t;
typedef enum
{
	RenderTargetViewDimension_Buffer = 0,
	RenderTargetViewDimension_Texture1D = 1,
	RenderTargetViewDimension_Texture1DArray = 2,
	RenderTargetViewDimension_Texture2D = 3,
	RenderTargetViewDimension_Texture2DArray = 4,
	RenderTargetViewDimension_Texture2DMS = 5,
	RenderTargetViewDimension_Texture2DMSArray = 6,
	RenderTargetViewDimension_Texture3D = 7,
} RenderTargetViewDimension;
typedef int RenderTargetViewDimension_t;
typedef enum
{
	DepthStencilViewDimension_Unknown = 0,
	DepthStencilViewDimension_Texture1D = 1,
	DepthStencilViewDimension_Texture1DArray = 2,
	DepthStencilViewDimension_Texture2D = 3,
	DepthStencilViewDimension_Texture2DArray = 4,
	DepthStencilViewDimension_Texture2DMS = 5,
	DepthStencilViewDimension_Texture2DMSArray = 6,
} DepthStencilViewDimension;
typedef int DepthStencilViewDimension_t;
typedef enum
{
	DepthStencilViewFlags_None = 0,
	DepthStencilViewFlags_ReadOnlyDepth = 1,
	DepthStencilViewFlags_ReadOnlyStencil = 2,
} DepthStencilViewFlags;
typedef int DepthStencilViewFlags_t;
typedef enum
{
	DepthStencilViewClearFlags_None = 0,
	DepthStencilViewClearFlags_Depth = 1,
	DepthStencilViewClearFlags_Stencil = 2,
	DepthStencilViewClearFlags_All = 3,
} DepthStencilViewClearFlags;
typedef uint8_t DepthStencilViewClearFlags_t;
typedef enum
{
	MapType_Read = 1,
	MapType_Write = 2,
	MapType_ReadWrite = 3,
	MapType_WriteDiscard = 4,
	MapType_WriteNoOverwrite = 5,
} MapType;
typedef uint8_t MapType_t;
typedef enum
{
	MapFlags_None = 0,
	MapFlags_DoNotWait = 1048576,
} MapFlags;
typedef uint32_t MapFlags_t;
typedef enum
{
	QueryType_Event = 0,
	QueryType_Occlusion = 1,
	QueryType_Timestamp = 2,
	QueryType_TimestampDisjoint = 3,
	QueryType_PipelineStatistics = 4,
	QueryType_OcclusionPredicate = 5,
	QueryType_SOStatistics = 6,
	QueryType_SOOverflowPredicate = 7,
	QueryType_SOStatisticsStream0 = 8,
	QueryType_SOOverflowPredicateStream0 = 9,
	QueryType_SOStatisticsStream1 = 10,
	QueryType_SOOverflowPredicateStream1 = 11,
	QueryType_SOStatisticsStream2 = 12,
	QueryType_SOOverflowPredicateStream2 = 13,
	QueryType_SOStatisticsStream3 = 14,
	QueryType_SOOverflowPredicateStream3 = 15,
} QueryType;
typedef int QueryType_t;
typedef enum
{
	ContextType_All = 0,
	ContextType_Graphics = 1,
	ContextType_Compute = 2,
	ContextType_Copy = 3,
	ContextType_Video = 4,
} ContextType;
typedef int ContextType_t;
typedef enum
{
	QueryMiscFlags_None = 0,
	QueryMiscFlags_PredicateHint = 1,
} QueryMiscFlags;
typedef int QueryMiscFlags_t;
typedef enum
{
	QueryGetDataFlags_None = 0,
	QueryGetDataFlags_DoNotFlush = 1,
} QueryGetDataFlags;
typedef int QueryGetDataFlags_t;
typedef enum
{
	ResourceMiscFlags_None = 0,
	ResourceMiscFlags_TextureCube = 1,
} ResourceMiscFlags;
typedef uint8_t ResourceMiscFlags_t;
typedef enum
{
	Usage_None = 0,
	Usage_BackBuffer = 1,
	Usage_DiscardOnPresent = 2,
	Usage_ReadOnly = 4,
	Usage_RenderTargetOutput = 8,
	Usage_ShaderInput = 16,
	Usage_Shared = 32,
	Usage_UnorderedAccess = 64,
} Usage;
typedef uint8_t Usage_t;
typedef enum
{
	Scaling_Stretch = 0,
	Scaling_None = 1,
	Scaling_AspectRatioStretch = 2,
} Scaling;
typedef uint8_t Scaling_t;
typedef enum
{
	SwapEffect_Discard = 0,
	SwapEffect_Sequential = 1,
	SwapEffect_FlipSequential = 3,
	SwapEffect_FlipDiscard = 4,
} SwapEffect;
typedef uint8_t SwapEffect_t;
typedef enum
{
	AlphaMode_Unspecified = 0,
	AlphaMode_Premultiplied = 1,
	AlphaMode_Straight = 2,
	AlphaMode_Ignore = 3,
} AlphaMode;
typedef uint8_t AlphaMode_t;
typedef enum
{
	SwapChainFlags_NonPreRotated = 1,
	SwapChainFlags_AllowModeSwitch = 2,
	SwapChainFlags_GDICompatible = 4,
	SwapChainFlags_RestrictedContent = 8,
	SwapChainFlags_RestrictedSharedResourceDriver = 16,
	SwapChainFlags_DisplayOnly = 32,
	SwapChainFlags_FrameLatencyWaitableObject = 64,
	SwapChainFlags_ForegroundLayer = 128,
	SwapChainFlags_FullscreenVideo = 256,
	SwapChainFlags_YuvVideo = 512,
	SwapChainFlags_HwProtected = 1024,
	SwapChainFlags_AllowTearing = 2048,
	SwapChainFlags_RestrictedToAllHolographicDisplays = 4096,
} SwapChainFlags;
typedef uint16_t SwapChainFlags_t;
typedef enum
{
	ScanlineOrder_Unspecified = 0,
	ScanlineOrder_Progressive = 1,
	ScanlineOrder_UpperFieldFirst = 2,
	ScanlineOrder_LowerFieldFirst = 3,
} ScanlineOrder;
typedef uint8_t ScanlineOrder_t;
typedef enum
{
	PresentFlags_None = 0,
	PresentFlags_DoNotWait = 1,
	PresentFlags_AllowTearing = 2,
} PresentFlags;
typedef uint8_t PresentFlags_t;
typedef enum
{
	TextureDimension_Unknown = 0,
	TextureDimension_Texture1D = 1,
	TextureDimension_Texture2D = 2,
	TextureDimension_Texture3D = 3,
	TextureDimension_TextureCube = 4,
} TextureDimension;
typedef int TextureDimension_t;
typedef enum
{
	TexFileFormat_Auto = 0,
	TexFileFormat_DDS = 1,
	TexFileFormat_TGA = 2,
	TexFileFormat_HDR = 3,
	TexFileFormat_WIC = 4,
} TexFileFormat;
typedef int TexFileFormat_t;
typedef enum
{
	TextureLoaderFlags_None = 0,
	TextureLoaderFlags_GenerateMipMaps = 1,
	TextureLoaderFlags_Scale = 2,
} TextureLoaderFlags;
typedef uint32_t TextureLoaderFlags_t;
// end namespace HexaEngine::Prism
// begin namespace HexaEngine::Prism::GraphicsPipelineStateDescs
// end namespace HexaEngine::Prism::GraphicsPipelineStateDescs
// begin namespace HexaEngine::Prism::DepthStencilDescriptions
// end namespace HexaEngine::Prism::DepthStencilDescriptions
// begin namespace HexaEngine::Prism::DepthStencilOperationDescriptions
// end namespace HexaEngine::Prism::DepthStencilOperationDescriptions
// begin namespace HexaEngine::Prism::RasterizerDescriptions
// end namespace HexaEngine::Prism::RasterizerDescriptions
// begin namespace HexaEngine::Prism::BlendDescriptions
// end namespace HexaEngine::Prism::BlendDescriptions
// begin namespace HexaEngine::Prism::detail
// end namespace HexaEngine::Prism::detail
// begin namespace Utils
// end namespace Utils
#endif
