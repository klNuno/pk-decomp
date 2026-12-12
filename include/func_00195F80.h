#ifndef FUNC_00195F80_H
#define FUNC_00195F80_H

#include "matrix.h"

typedef struct {
    s32 unk_00[3];
} unk_func_0012B150_1;

typedef struct unk_func_001930E0_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_001930E0_0;

typedef struct unk_func_001930E0_1 {
    u8 pad_00[0x10];
    Matrix unk_10;
    u8 pad_70[8];
    f32 unk_78;
    u8 pad_7C[0x28];
    unk_func_001930E0_0 unk_A4;
    f32 unk_B0;
    unk_func_001930E0_0 unk_B4;
    f32 unk_C0;
    unk_func_001930E0_0 unk_C4;
    f32 unk_D0;
    unk_func_001930E0_0 unk_D4;
    f32 unk_E0;
} unk_func_001930E0_1;

typedef struct unk_func_001930E0_2 {
    u8 pad_00[0x68];
    unk_func_001930E0_1 **unk_68;
} unk_func_001930E0_2;

s32 func_001930E0(unk_func_001930E0_2 *, unk_func_0012B150_1 *, f32, Matrix *, Matrix *, s32);
s32 func_00195F80(unk_func_001930E0_2 *, unk_func_0012B150_1 *, Matrix *, s32, f32);

#endif
