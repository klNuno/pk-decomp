#ifndef FUNC_001FDAE0_H
#define FUNC_001FDAE0_H

#include "common.h"

typedef struct {
    f32 unk_00, unk_04, unk_08;
} unk_func_001F62F0_0;

typedef struct {
    u8 pad_00[0x130];
    unk_func_001F62F0_0 unk_130;
} unk_func_001F62F0_1;

typedef struct {
    u8 pad_00[0x18];
    f32 unk_18;
    u8 pad_1C[0x1C];
    f32 unk_38;
    u8 pad_3C[8];
    f32 unk_44;
    u8 pad_48[8];
    f32 unk_50, unk_54, unk_58;
    u8 pad_5C[0xC];
    s32 unk_68;
    u8 pad_6C[4];
    u16 unk_70, unk_72;
} unk_func_001F62F0_3;

typedef struct {
    s32 unk_00, unk_04, unk_08;
    unk_func_001F62F0_3 *unk_0C;
    u8 pad_10[0x65];
    u8 unk_75;
    u8 pad_76[2];
    unk_func_001F62F0_0 unk_78[8];
    u8 pad_D8[0x60];
    f32 unk_138[8];
} unk_func_001B5760_1;

typedef union {
    unk_func_001F62F0_0 unk_00;
    s32 unk_00_words[3];
} unk_func_001FF6A0_5;

typedef struct {
    unk_func_001F62F0_1 *unk_00;
    s32 unk_04;
    unk_func_001B5760_1 *unk_08;
    unk_func_001F62F0_3 *unk_0C;
    s32 unk_10, unk_14, unk_18, unk_1C;
    unk_func_001F62F0_0 unk_20, unk_2C;
    u8 pad_38[0x18];
    unk_func_001F62F0_0 unk_50;
    u8 pad_5C[0x24];
    s8 unk_80;
    u8 pad_81[3];
    unk_func_001FF6A0_5 unk_84;
    s8 unk_90;
    u8 pad_91[3];
    unk_func_001FF6A0_5 unk_94;
    unk_func_001F62F0_0 unk_A0;
    u8 pad_AC[0x18];
    f32 unk_C4, unk_C8, unk_CC;
} unk_func_001F62F0_4;

void func_001B5760(unk_func_001B5760_1 *, f32, unk_func_001F62F0_0 *);
s32 func_001FDAE0(unk_func_001F62F0_4 *, unk_func_001FF6A0_5 *);

#endif
