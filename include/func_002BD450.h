#ifndef FUNC_002BD450_H
#define FUNC_002BD450_H

#include "common.h"

/* A row advance can pass the end of the buffer after the last copy. */
#ifdef __UINTPTR_TYPE__
typedef __UINTPTR_TYPE__ TileAddress;
#else
typedef u32 TileAddress;
#endif

s32 func_002BD450(s32, s32, const u8 *, u8 *);
s32 func_002BD9E0(s32, s32, const u8 *, u8 *);
s32 func_002BE0E0(const u8 *, u8 *);

#endif
