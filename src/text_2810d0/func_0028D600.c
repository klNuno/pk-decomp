#include "common.h"

f32 dptofp();
extern f32 D_007B8460[][4];

void func_0028D600(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    D_007B8460[arg0][0] = dptofp(arg1);
    D_007B8460[arg0][1] = dptofp(arg2);
    D_007B8460[arg0][2] = dptofp(arg3);
    D_007B8460[arg0][3] = dptofp(arg4);
}
