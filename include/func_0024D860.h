#ifndef FUNC_0024D860_H
#define FUNC_0024D860_H

#include "common.h"

typedef struct {
    u8 pad_00[0x18];
    f32 values[20];
    u8 pad_68[8];
    u16 unk_70;
    u16 unk_72;
    s32 unk_74;
    u8 pad_78;
    u8 unk_79;
    u8 pad_7A[2];
} unk_func_0024D860_0;

typedef struct {
    unk_func_0024D860_0 *unk_00;
    unk_func_0024D860_0 *unk_04;
    unk_func_0024D860_0 *unk_08;
    unk_func_0024D860_0 *unk_0C;
    u8 pad_10[0x64];
    u8 unk_74;
    u8 unk_75;
} unk_func_0024D860_1;

typedef struct {
    u8 pad_00[0x10];
    unk_func_0024D860_1 *unk_10;
} unk_func_0024D860_2;

void func_001B4D70(unk_func_0024D860_1 *);
void func_001FA1B0(unk_func_0024D860_1 *, f32 *, f32 *, f32 *, f32 *, s32, s32, f32);
f32 func_001F8810(unk_func_0024D860_1 *, f32 *, f32 *, f32 *, f32 *, s32);
void func_001FD710(unk_func_0024D860_1 *, u16 *, u16 *, u16 *, s32, s32, u16);

#endif
