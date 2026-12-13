#ifndef FUNC_001EEEC0_H
#define FUNC_001EEEC0_H

#include "common.h"

typedef struct unk_func_001EEEC0_0 {
    struct unk_func_001EEEC0_0 *unk_00;
    u8 pad_04[0xC];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
} unk_func_001EEEC0_0;

typedef struct unk_func_001EEEC0_1 {
    struct unk_func_001EEEC0_1 *unk_00;
    u8 pad_04[0xC];
    s32 unk_10;
    s32 unk_14;
    unk_func_001EEEC0_0 **unk_18;
} unk_func_001EEEC0_1;

#ifdef __UINTPTR_TYPE__
typedef __UINTPTR_TYPE__ ListAddress;
#else
typedef u32 ListAddress;
#endif

void func_001EEEC0(unk_func_001EEEC0_1 **);

#endif
