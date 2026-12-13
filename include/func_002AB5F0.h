#ifndef FUNC_002AB5F0_H
#define FUNC_002AB5F0_H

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

typedef struct {
    u8 unk_00_0 : 1;
    u8 unk_00_1 : 1;
    u8 unk_00_2 : 1;
    u8 unk_00_3 : 1;
    u8 unk_00_4 : 1;
    u8 unk_00_5 : 1;
    u8 unk_00_6 : 1;
    u8 unk_00_7 : 1;
    u8 unk_01_0 : 1;
    u8 unk_01_1 : 1;
    u8 unk_01_2 : 1;
    u8 unk_01_3 : 1;
    u8 unk_01_4 : 1;
    u8 unk_01_5 : 1;
    u8 unk_01_6 : 1;
    u8 unk_01_7 : 1;
    u8 unk_02_0 : 1;
    u8 unk_02_1 : 1;
    u8 unk_02_2 : 1;
    u8 unk_02_3 : 1;
    u8 unk_02_4 : 1;
    u8 unk_02_5 : 1;
    u8 unk_02_6 : 2;
    u8 pad_03;
} unk_func_002BFD60_2;

extern unk_func_002AB5F0_0 D_007B0970[];
extern unk_func_002BFD60_2 D_007B09D4[];
extern unk_func_002C1650_1 D_007B07E0[], D_007B0920[];
extern u8 D_00360460;
extern s32 D_00360464;
extern s64 D_00360468;
extern s32 D_00360470;

void func_002C4C50(u8, u8, u8, u8);
void func_002BFD60(void);

#endif
