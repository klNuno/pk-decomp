#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[0x1C];
} unk_func_00160B40_0;

typedef struct {
    unk_func_00160B40_0 unk_00[3];
    unk_func_00160B40_0 unk_6C[20];
} unk_func_00160B40_1;

typedef struct {
    u8 pad_00[0x2];
    s16 unk_02;
} unk_func_00160B40_2;

extern s32 D_0035F9F0[2];
extern unk_func_00160B40_1 D_00369280[];

void func_00160B40(s32 arg0, unk_func_00160B40_2 *arg1, s8 arg2) {
    unk_func_00160B40_0 *temp;

    if (arg1 == NULL || D_0035F9F0[arg1->unk_02] == 0) return;
    if (arg2 == -1 || arg2 >= 0x14) return;
    temp = &D_00369280[arg1->unk_02].unk_6C[arg2];
    temp->unk_04 = arg0;
}
