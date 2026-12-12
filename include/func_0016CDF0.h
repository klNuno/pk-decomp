#ifndef FUNC_0016CDF0_H
#define FUNC_0016CDF0_H

#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_0016B220_0;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 *unk_08;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
    unk_func_0016B220_0 unk_14;
    unk_func_0016B220_0 unk_20;
    s32 unk_2C;
    u8 unk_30[0x20];
    s32 unk_50;
    u8 pad_54[0xC];
} unk_func_0016CDF0_0;

typedef struct {
    u8 pad_00[4];
    s16 unk_04;
    u8 pad_06[6];
    s16 *unk_0C;
    u8 pad_10[0x1C];
    unk_func_0016CDF0_0 *unk_2C;
} unk_func_0016B220_1;

typedef struct {
    u8 pad_00[4];
    unk_func_0016B220_0 **unk_04;
} unk_func_0016B220_2;

extern unk_func_0016B220_2 *D_0035FB04;

void func_0016B220(unk_func_0016B220_1 *, unk_func_0016B220_0 *, unk_func_0016B220_0 *);

#endif
