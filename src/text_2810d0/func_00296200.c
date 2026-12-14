#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_00296200_0;

f32 dptofp(s32);
extern unk_func_00296200_0 D_007B8420[];

void func_00296200(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_007B8420[arg0].unk_00 = dptofp(arg1);
    D_007B8420[arg0].unk_04 = dptofp(arg2);
    D_007B8420[arg0].unk_08 = dptofp(arg3);
    D_007B8420[arg0].unk_0C = 1.0f;
}
