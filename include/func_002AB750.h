#ifndef FUNC_002AB750_H
#define FUNC_002AB750_H

#include "func_002C1650.h"

typedef union {
    u64 bits;
    struct {
        u16 unk_00 : 9;
        u16 pad_00 : 7;
        u8 unk_02;
        u8 unk_03 : 6;
        u8 pad_03 : 2;
    } fields;
    struct {
        u64 low : 32;
        u64 high : 32;
    } mask;
} unk_func_002AB5F0_0;

extern unk_func_002AB5F0_0 D_007B0970[];
extern unk_func_002C1650_1 D_007B0920[];

#endif
