#ifndef FUNC_00160510_H
#define FUNC_00160510_H

#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
    u8 pad_09[0x3];
    s32 unk_0C;
    u8 unk_10;
    u8 pad_11[0x3];
    s32 unk_14;
    u8 unk_18;
    u8 pad_19[0x3];
    s32 unk_1C;
    u8 pad_20[0x4];
} unk_func_00160510_0;

typedef struct {
    unk_func_00160510_0 unk_00[3];
    unk_func_00160510_0 unk_6C[20];
} unk_func_00160510_1;

typedef struct {
    u8 pad_00[2];
    s16 unk_02;
} unk_func_00160510_2;

typedef struct {
    unk_func_00160510_2 *unk_00;
    u8 pad_04[0x100];
} unk_func_0015B350_0;

extern unk_func_0015B350_0 D_00367AC0[];

extern s32 D_0035F9F0[2];
extern unk_func_00160510_1 D_00369280[];

void func_00160510(s32);
void func_001605B0(s32, unk_func_00160510_2 *);
void func_00160C90(void);
void func_00160D30(unk_func_00160510_2 *);

#endif
