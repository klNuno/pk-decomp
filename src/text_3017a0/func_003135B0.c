#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_003135B0_1;

typedef struct {
    u8 pad_00[8];
    u32 unk_08;
    u8 pad_0C[4];
    unk_func_003135B0_1 *unk_10;
    unk_func_003135B0_1 *unk_14;
} unk_func_003135B0_0;

void func_003135B0(unk_func_003135B0_0 *arg0, s32 arg1, s32 arg2, unk_func_003135B0_1 *arg3) {
    s32 j;
    u32 i;

    for (j = arg1 + arg2, i = 0; i < arg0->unk_08 - 1; j += arg2, i++) {
        arg3[j].unk_00 = arg0->unk_10[i].unk_00 + arg0->unk_14[i].unk_00;
        arg3[j].unk_04 = arg0->unk_10[i].unk_04 + arg0->unk_14[i].unk_04;
        arg3[j].unk_08 = arg0->unk_10[i].unk_08 + arg0->unk_14[i].unk_08;
    }
}
