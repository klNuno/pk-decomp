#ifndef FUNC_00138800_H
#define FUNC_00138800_H

#include "eval.h"

typedef struct {
    u8 pad_00[0x40];
    Vec unk_40;
    u8 pad_4C[0x44];
} unk_func_00138800_2;

typedef struct {
    f32 values[8];
    u8 pad_20[4];
    Vec unk_24;
    Vec unk_30;
    u8 pad_3C[0x18];
    Vec unk_54;
} unk_func_00138800_1;

typedef struct {
    u8 pad_00[8];
    u32 unk_08;
    s32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    u8 pad_18[4];
    f32 unk_1C;
    f32 unk_20;
    u8 pad_24[0x30];
    Vec unk_54;
    u8 pad_60[0x80];
    unk_func_00138800_2 unk_E0;
    unk_func_00138800_1 unk_170;
    u8 pad_1D0[0x30];
    Vec unk_200;
} unk_func_00138800_0;

unk_func_00138800_0 *func_001B84B0(unk_func_00138800_0 **);
unk_func_00138800_1 *func_00138800(unk_func_00138800_0 *);
Vec *func_001387B0(unk_func_00138800_0 *);
unk_func_00138800_0 *func_00138850(unk_func_00138800_0 *);
unk_func_00138800_0 *func_001388A0(unk_func_00138800_0 *);
Vec *func_00155EE0(unk_func_00138800_2 *);

#endif
