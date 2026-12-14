#include "common.h"

extern f32 D_007B8460[];
extern f32 D_007B8464[];
extern f32 D_007B8468[];
f32 dptofp(s32);

void func_0028E460(s32 arg0, s32 arg1, s32 arg2) {
    D_007B8460[0] = dptofp(arg0);
    D_007B8464[0] = dptofp(arg1);
    D_007B8468[0] = dptofp(arg2);
}
