// Stub header for parsing purposes only.
// libclang always defines __clang__, which causes DirectXMath.h to unconditionally
// include <cpuid.h> (a GCC-only header) on the (__clang__ || __GNUC__) branch even
// though this is an MSVC toolchain. This stub satisfies that #include for parsing;
// it is never compiled into the actual build (CMake never sees this folder).
#pragma once
