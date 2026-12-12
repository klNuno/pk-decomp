#ifndef FUNC_0014BE80_H
#define FUNC_0014BE80_H

#include "common.h"

typedef union {
    struct {
        f32 unk_00, unk_04, unk_08;
    };
    u32 bits[3];
} unk_func_0014BE80_0;

typedef struct {
    u8 pad_00[0x24];
    void *unk_24;
} unk_func_0014BE80_1;

void func_0014BE80(void *, unk_func_0014BE80_1 *, unk_func_0014BE80_0 *, unk_func_0014BE80_0 *,
                   unk_func_0014BE80_0 *, unk_func_0014BE80_0 *, unk_func_0014BE80_0 *);
void func_001FD930(unk_func_0014BE80_1 *, unk_func_0014BE80_0 *, unk_func_0014BE80_0 *);

#endif
