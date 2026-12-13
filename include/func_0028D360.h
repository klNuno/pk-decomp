#ifndef FUNC_0028D360_H
#define FUNC_0028D360_H

#include "common.h"

typedef struct {
    s32 unk_00[4];
} __attribute__((aligned(16))) unk_func_0028D360_0;

typedef struct {
    u8 pad_00[0x6010];
    unk_func_0028D360_0 unk_6010[];
} unk_func_0028D360_1;

extern unk_func_0028D360_1 D_007B2370;
extern s32 D_007B8370[];

void func_0028D310(u32, unk_func_0028D360_0 *);
void func_0028D360(u32, unk_func_0028D360_0 *);

#endif
