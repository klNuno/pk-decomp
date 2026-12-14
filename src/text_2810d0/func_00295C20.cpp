#include "common.h"

typedef struct unk_func_00295C20_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_00295C20_0;

extern "C" f32 dptofp(s32);

extern "C" {
extern unk_func_00295C20_0 D_007B8420[];

void func_00295C20(s32 arg0, int arg1, int arg2, int arg3, int arg4) {
    D_007B8420[arg0].unk_00 = dptofp(arg1);
    D_007B8420[arg0].unk_04 = dptofp(arg2);
    D_007B8420[arg0].unk_08 = dptofp(arg3);
    D_007B8420[arg0].unk_0C = dptofp(arg4);
}
}
