#ifndef FUNC_002C2EF0_H
#define FUNC_002C2EF0_H

#include "func_002C1650.h"

#ifdef __UINTPTR_TYPE__
typedef __UINTPTR_TYPE__ RegisterAddress;
#else
typedef u32 RegisterAddress;
#endif

/* The EU linker exposes overlapping views. A packet read includes the
 * next eight bytes. The base also serves as a table and a clear range. */
typedef union {
    unk_func_002C1650_1 packet;
    u64 words[0x630 / 8];
    u8 bytes[0x630];
    struct { u8 mode : 3; } first;
} RegisterArea;

typedef union {
    unk_func_002C1650_1 packet;
    u64 words[2];
    struct {
        u8 unk_00_0 : 1;
        u8 pad_00 : 2;
        u8 unk_00_3 : 1;
        u8 unk_00_4 : 1;
        u8 unk_00_5 : 1;
        u8 unk_00_6 : 1;
        u8 pad_00_7 : 1;
        u8 pad_01;
        u8 unk_02_0 : 1;
        u8 unk_02_1 : 2;
    } bits;
    struct {
        u16 unk_00_0 : 1;
        u16 unk_00_1 : 3;
        u16 unk_00_4 : 8;
    } test;
} RegisterPair;

typedef struct {
    u8 unk_00 : 1;
    u8 unk_01 : 1;
    u8 unk_02 : 1;
    u8 unk_03 : 1;
    u8 unk_04 : 1;
    u8 unk_05 : 1;
    u8 unk_06 : 1;
    u8 unk_07 : 1;
} RegisterFlags;

typedef union {
    u64 mask;
    u64 masks[2];
    s64 signedMask;
    RegisterFlags flags[8];
} RegisterMask;

extern RegisterArea D_007B0820;
extern RegisterPair D_007B0828, D_007B08C0, D_007B0948;
extern RegisterMask D_007B09D0;

#endif
