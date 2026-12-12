#ifndef FUNC_00168120_H
#define FUNC_00168120_H

#include "common.h"

typedef struct {
    u8 pad_00[0x18];
    u16 unk_18;
    u16 unk_1A;
    u16 unk_1C;
    u16 unk_1E;
    u8 pad_20[0x14];
    s32 unk_34;
    s32 unk_38;
} unk_func_00168120_0;

extern u32 *D_0035FB24;
extern unk_func_00168120_0 **D_0035FB28;

void func_00168120(unk_func_00168120_0 *);
void func_00168310(void);

#endif
