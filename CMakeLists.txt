cmake_minimum_required(VERSION 3.16)

project(Prism LANGUAGES C CXX)

option(PrismD3D11 OFF "Prims D3D11 backend (Windows only)")
option(PrismVulkan ON "Prims Vulkan backend")

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_subdirectory(external/SDL)

# DirectXTex is cross-platform (DirectXMath/DirectX-Headers come from vcpkg packages on
# non-Windows) and used by all backends, so it's wired in unconditionally here.
set(BUILD_TOOLS OFF CACHE BOOL "" FORCE)
set(BUILD_SAMPLE OFF CACHE BOOL "" FORCE)
add_subdirectory(external/DirectXTex)

if (NOT WIN32)
    set(PrismD3D11 OFF)
endif()

# CONFIGURE_DEPENDS makes CMake re-check these directories on every build, so a newly added
# .cpp is picked up automatically instead of silently missing from the build until the next
# manual reconfigure.
file(GLOB LIBRARY_SOURCES CONFIGURE_DEPENDS src/*.cpp)

if(PrismD3D11)
    file(GLOB D3D11_SOURCES CONFIGURE_DEPENDS src/d3d11/*.cpp)
    list(APPEND LIBRARY_SOURCES ${D3D11_SOURCES})
endif()

if(PrismVulkan)
    file(GLOB VULKAN_SOURCES CONFIGURE_DEPENDS src/vulkan/*.cpp)
    list(APPEND LIBRARY_SOURCES ${VULKAN_SOURCES})
endif()

add_library(PrismShared SHARED ${LIBRARY_SOURCES})
target_include_directories(PrismShared PUBLIC include external/SDL/include)
set_target_properties(PrismShared PROPERTIES CXX_STANDARD 23 CXX_STANDARD_REQUIRED ON CXX_EXTENSIONS OFF)

add_library(PrismStatic STATIC ${LIBRARY_SOURCES})
target_include_directories(PrismStatic PUBLIC include external/SDL/include)
set_target_properties(PrismStatic PROPERTIES CXX_STANDARD 23 CXX_STANDARD_REQUIRED ON CXX_EXTENSIONS OFF)

target_link_libraries(PrismShared SDL3::SDL3)
target_link_libraries(PrismStatic SDL3::SDL3)

target_link_libraries(PrismShared DirectXTex)
target_link_libraries(PrismStatic DirectXTex)

if(WIN32)
    target_compile_definitions(PrismShared PRIVATE NOMINMAX)
    target_compile_definitions(PrismStatic PRIVATE NOMINMAX)
endif()

if(PrismD3D11)
    message("Prism_D3D11: ON")
    target_compile_definitions(PrismShared PUBLIC HEXA_PRISM_D3D11)
    target_compile_definitions(PrismStatic PUBLIC HEXA_PRISM_D3D11)

    target_link_libraries(PrismShared d3d11.lib dxgi.lib d3dcompiler.lib)
    target_link_libraries(PrismStatic d3d11.lib dxgi.lib d3dcompiler.lib)
else()
    message("Prism_D3D11: OFF")
endif()

if(PrismVulkan)
    message("Prism_Vulkan: ON")
    target_compile_definitions(PrismShared PUBLIC HEXA_PRISM_VULKAN)
    target_compile_definitions(PrismStatic PUBLIC HEXA_PRISM_VULKAN)

    find_package(Vulkan REQUIRED)
    target_link_libraries(PrismShared Vulkan::Vulkan)
    target_link_libraries(PrismStatic Vulkan::Vulkan)

    # Vulkan_INCLUDE_DIR (singular) is not reliably populated by FindVulkan across CMake
    # versions; Vulkan_INCLUDE_DIRS (plural) is the documented output variable.
    list(GET Vulkan_INCLUDE_DIRS 0 Vulkan_INCLUDE_DIR_RESOLVED)

    # DXC (bundled with the Vulkan SDK) compiles HLSL -> SPIR-V for the Vulkan backend.
    get_filename_component(Vulkan_LIB_DIR "${Vulkan_INCLUDE_DIR_RESOLVED}/../Lib" ABSOLUTE)
    find_library(Vulkan_DXC_LIBRARY NAMES dxcompiler PATHS "${Vulkan_LIB_DIR}")
    if(NOT Vulkan_DXC_LIBRARY)
        message(FATAL_ERROR "dxcompiler library not found in Vulkan SDK (looked in ${Vulkan_LIB_DIR}); required for HLSL -> SPIR-V shader compilation")
    endif()
    target_link_libraries(PrismShared ${Vulkan_DXC_LIBRARY})
    target_link_libraries(PrismStatic ${Vulkan_DXC_LIBRARY})

    # SPIRV-Reflect (bundled with the Vulkan SDK) reflects compiled SPIR-V for name-based
    # resource binding (descriptor set/binding lookup by shader variable name).
    get_filename_component(Vulkan_SPIRV_REFLECT_DIR "${Vulkan_INCLUDE_DIR_RESOLVED}/../Source/SPIRV-Reflect" ABSOLUTE)
    if(NOT EXISTS "${Vulkan_SPIRV_REFLECT_DIR}/spirv_reflect.c")
        message(FATAL_ERROR "SPIRV-Reflect source not found in Vulkan SDK (looked in ${Vulkan_SPIRV_REFLECT_DIR})")
    endif()
    target_sources(PrismShared PRIVATE "${Vulkan_SPIRV_REFLECT_DIR}/spirv_reflect.c")
    target_sources(PrismStatic PRIVATE "${Vulkan_SPIRV_REFLECT_DIR}/spirv_reflect.c")
    target_include_directories(PrismShared PRIVATE "${Vulkan_SPIRV_REFLECT_DIR}")
    target_include_directories(PrismStatic PRIVATE "${Vulkan_SPIRV_REFLECT_DIR}")

    add_subdirectory(external/vma)
    target_link_libraries(PrismShared GPUOpen::VulkanMemoryAllocator)
    target_link_libraries(PrismStatic GPUOpen::VulkanMemoryAllocator)

else()
    message("Prism_Vulkan: OFF")
endif()

# Generated C API layer produced by the Generator project (HexaGen.Cpp2C). Defined here (not via
# add_subdirectory) because HexaGen wipes the output directory on every regeneration,
# which would delete a CMakeLists.txt placed inside it.
file(GLOB PRISM_C_SOURCES CONFIGURE_DEPENDS generated/c/src/*.cpp)

add_subdirectory(external/HexaGen.Cpp.Runtime)

add_library(PrismC SHARED ${PRISM_C_SOURCES})
target_include_directories(PrismC PUBLIC generated/c/include)
target_link_libraries(PrismC PUBLIC PrismStatic HexaGenRuntime)
target_compile_definitions(PrismC PRIVATE BUILD_SHARED)
set_target_properties(PrismC PROPERTIES CXX_STANDARD 23 CXX_STANDARD_REQUIRED ON CXX_EXTENSIONS OFF)

if(WIN32)
    target_compile_definitions(PrismC PRIVATE NOMINMAX)
endif()

add_subdirectory(example)