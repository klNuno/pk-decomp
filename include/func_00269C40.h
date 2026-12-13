#ifndef FUNC_00269C40_H
#define FUNC_00269C40_H

#include "common.h"

typedef struct unk_func_00269D20_0 {
    u8 pad_00[0xC];
    f32 unk_0C[3];
    f32 unk_18[3];
    f32 unk_24[3];
    f32 unk_30[3];
    u8 pad_3C[0x18];
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    u8 pad_68[4];
    s32 unk_6C;
    u8 pad_70[4];
} unk_func_00269D20_0;

typedef struct unk_func_00269D20_1 {
    s32 unk_00;
    u8 pad_04[8];
    void *unk_0C;
    u8 pad_10[0x60];
    s32 unk_70;
    u32 unk_74;
} unk_func_00269D20_1;

u8 *func_00267EB0(s32);
s32 func_0011B418(const char *, ...);
void func_00167A70(f32);
void func_00190990(s32, void *, void *, void *, void *, f32, f32, void *, f32, f32);
extern char D_0034EB50[];
extern s32 D_003602C8;

void func_00269C40(unk_func_00269D20_1 *);
void func_00269D20(unk_func_00269D20_1 *);

#endif
