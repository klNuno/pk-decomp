#ifndef FUNC_0018EC30_H
#define FUNC_0018EC30_H

#include "common.h"

typedef struct {
    u8 pad_00[0x10];
    void *unk_10;
} unk_func_0018FBE0_1;

typedef struct {
    u8 pad_00[8];
    u32 unk_08;
    u32 unk_0C;
    u8 pad_10[8];
    unk_func_0018FBE0_1 **unk_18;
} unk_func_0018FBE0_0;

void func_0018EC30(unk_func_0018FBE0_0 *, unk_func_0018FBE0_1 *);
void func_0018FBE0(unk_func_0018FBE0_0 *);

#endif
