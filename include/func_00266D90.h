#ifndef FUNC_00266D90_H
#define FUNC_00266D90_H

#include "common.h"

typedef struct unk_func_00266E40_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00266E40_0;

typedef struct unk_func_00266E40_1 {
    u32 unk_00;
    union {
        s32 unk_00;
        u32 bits;
        f32 unk_04;
    } unk_04;
    f32 unk_08;
    u8 pad_0C[4];
    unk_func_00266E40_0 unk_10;
    u8 pad_1C[4];
    unk_func_00266E40_0 unk_20;
    u8 pad_2C[4];
    unk_func_00266E40_0 unk_30;
    u8 pad_3C[4];
    unk_func_00266E40_0 unk_40;
    u8 pad_4C[8];
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    f32 unk_68;
    f32 unk_6C;
    s32 unk_70;
    f32 unk_74;
    u32 unk_78;
    s32 unk_7C;
    s32 unk_80;
    s32 unk_84;
    u8 pad_88[8];
} __attribute__((aligned(16))) unk_func_00266E40_1;

extern unk_func_00266E40_1 D_00633320[];
extern u32 D_00360210;
extern s32 D_00360244;

void func_00266D90(void);
unk_func_00266E40_1 *func_00266E40(u32, unk_func_00266E40_0 *, unk_func_00266E40_0 *,
                                  s32, f32, f32, f32);

#endif
