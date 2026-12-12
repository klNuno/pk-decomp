#ifndef FUNC_001488E0_H
#define FUNC_001488E0_H

#include "func_00156310.h"

typedef struct unk_func_001488E0_5 {
    u8 pad_00[0x14];
    unk_func_00150580_0 unk_14;
} unk_func_001488E0_5;

typedef struct unk_func_001488E0_3 {
    u8 pad_00[4];
    s32 unk_04;
    u32 unk_08;
    u8 pad_0C[0x3C];
    unk_func_00150580_0 unk_48;
    u8 pad_54[0x2C];
    unk_func_00156310_1 unk_80;
    unk_func_00156310_1 unk_E0;
    u8 pad_140[0xC0];
    unk_func_001488E0_5 unk_200;
} unk_func_001488E0_3;

typedef struct unk_func_001488E0_4 {
    s32 unk_00;
    u8 pad_04[0x10];
    struct unk_func_001488E0_4 *unk_14;
    u8 pad_18[0xC];
    void *unk_24;
} unk_func_001488E0_4;

void func_001488E0(unk_func_001488E0_3 *, unk_func_001488E0_4 *, unk_func_00156310_1 *,
                   unk_func_00156310_1 *, unk_func_00156310_1 *);

#endif
