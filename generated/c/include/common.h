
#ifndef COMMON_H
#define COMMON_H

#include <stdio.h>
#include <stdint.h>
/* Calling convention */

#if defined(_WIN32) || defined(_WIN64)
#define CALL __cdecl
#elif defined(__GNUC__) || defined(__clang__)
#define CALL __attribute__((__cdecl__))
#else
#define CALL
#endif

/* API export/import */
#if defined(_WIN32) || defined(_WIN64)
#ifdef BUILD_SHARED
#define EXPORT __declspec(dllexport)
#else
#define EXPORT __declspec(dllimport)
#endif
#elif defined(__GNUC__) || defined(__clang__)
#ifdef BUILD_SHARED
#define EXPORT __attribute__((visibility("default")))
#else
#define EXPORT
#endif
#else
#define EXPORT
#endif

#if defined __cplusplus
#define EXTERN extern "C"
#else
#include <stdarg.h>
#include <stdbool.h>
#define EXTERN extern
#endif

#define API(type) EXTERN EXPORT type CALL
#define API_INTERNAL(type) EXTERN EXPORT type CALL

#endif
