#ifndef FUNC_0015BF60_H
#define FUNC_0015BF60_H

#include "common.h"

typedef struct unk_func_0015BF60_0 {
    u8 pad_00[0x18];
    s32 unk_18;
} unk_func_0015BF60_0;

typedef struct unk_func_0015BF60_1 {
    unk_func_0015BF60_0 *unk_00[16];
    u8 pad_40[0xC4];
} unk_func_0015BF60_1;

extern unk_func_0015BF60_1 D_00367B20[];
extern unk_func_0015BF60_1 D_00367B60[];

s32 func_0015BF60(u8, u8);
s32 func_0015C100(u8, u8);

#endif
