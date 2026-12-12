#ifndef FUNC_00134060_H
#define FUNC_00134060_H

#include "common.h"

typedef struct unk_func_0016CF70_0 unk_func_0016CF70_0;

typedef struct {
    u8 pad_00[0x1C];
    s32 unk_1C;
    s32 unk_20;
    u8 pad_24[8];
    unk_func_0016CF70_0 *unk_2C;
    void *unk_30;
    u8 pad_34[0x44];
} unk_func_00134060_0;

typedef struct {
    void *unk_00;
    s32 unk_04;
    s32 unk_08;
    s16 *unk_0C;
    void **unk_10;
    void *unk_14;
    s32 unk_18;
    s32 unk_1C;
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    s16 unk_26;
    f32 unk_28;
    struct {
        f32 x, y, z;
    } unk_2C;
    s32 unk_38;
    s16 unk_3C;
    u8 pad_3E[2];
    char unk_40[0x34];
    s32 unk_74;
    s32 unk_78;
    s32 unk_7C;
    s32 unk_80;
    s32 unk_84;
} unk_func_00134060_1;

void *HMU_fn_p_vMalloc(s32, s32);
s32 func_00176AB0(unk_func_00134060_1 *, s32, s32);
void func_001942F0(unk_func_00134060_1 *, s16, s16);
void func_00196CC0(unk_func_00134060_1 **, s16, s16, s16);
void func_00196DD0(unk_func_00134060_1 **, s16, s16);

#endif
