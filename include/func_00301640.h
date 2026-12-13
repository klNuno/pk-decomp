#ifndef FUNC_00301640_H
#define FUNC_00301640_H

#include "func_003017A0.h"

struct unk_func_00301640_2 {
    unk_func_003017A0_1 unk_00;
    s32 unk_0C;
};

struct unk_func_00301640_3 {
    s32 unk_00;
    unk_func_00301640_2 unk_04;
};

typedef struct unk_func_00301640_4 {
    struct unk_func_00301640_4 *unk_00;
    struct unk_func_00301640_4 *unk_04;
    u32 unk_08;
    unk_func_00301640_3 unk_0C;
} unk_func_00301640_4;

typedef struct unk_func_00301640_5 {
    s32 unk_00;
    unk_func_00301640_4 *unk_04;
    u8 pad_08[4];
    unk_func_00301640_4 *unk_0C;
} unk_func_00301640_5;

extern "C" unk_func_00301640_4 *func_00301640(unk_func_00301640_5 *, unk_func_00301640_4 *,
                                              bool, bool, const unk_func_00301640_3 *);

#endif
