#include "common.h"

f32 dptofp(s32);
void func_002AD610();

void func_002AD950(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 sp40[4];

    sp40[0] = dptofp(arg0);
    sp40[1] = dptofp(arg1);
    sp40[2] = dptofp(arg2);
    sp40[3] = dptofp(arg3);
    func_002AD610(sp40);
}
