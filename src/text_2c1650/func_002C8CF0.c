#include "common.h"

f32 dptofp(s32);
extern f32 *D_007B83E4[];
extern u8 D_007B7B8C[];

void func_002C8CF0(s32 arg0, s32 arg1, s32 arg2) {
    f32 *m;

    m = D_007B83E4[0];
    m[12] += m[0] * dptofp(arg0) + m[4] * dptofp(arg1) + m[8] * dptofp(arg2);
    m[13] += m[1] * dptofp(arg0) + m[5] * dptofp(arg1) + m[9] * dptofp(arg2);
    m[14] += m[2] * dptofp(arg0) + m[6] * dptofp(arg1) + m[10] * dptofp(arg2);
    m[15] += m[3] * dptofp(arg0) + m[7] * dptofp(arg1) + m[11] * dptofp(arg2);
    D_007B7B8C[0] = 1;
}
