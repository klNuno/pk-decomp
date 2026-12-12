#ifndef FUNC_0023BB00_H
#define FUNC_0023BB00_H

#include "common.h"

typedef struct unk_func_0023BB00_0 {
    void *unk_00;
    u8 pad_04[0xC];
    u8 unk_10[0x50];
} unk_func_0023BB00_0;

typedef union {
    f32 f[3];
    u32 bits[3];
} unk_func_0023BB00_1;

typedef union {
    s32 words[4];
    void *handle;
    unk_func_0023BB00_0 *object;
    unk_func_0023BB00_1 vector;
} unk_func_0023BB00_2;

unk_func_0023BB00_0 *func_001D0DB0(void *);
void func_0023BB00(unk_func_0023BB00_0 *, unk_func_0023BB00_1 *, s32);

#endif
