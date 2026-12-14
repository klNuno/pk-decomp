/* profile: opt_nodf */
#include "common.h"

void func_002C82A0(f32 (*arg0)[4], f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 temp0 = 1.0f / (arg2 - arg1);
    f32 temp1 = 1.0f / (arg4 - arg3);
    f32 temp2 = 1.0f / (arg5 - arg6);

    arg0[0][0] = temp0 + temp0;
    arg0[1][0] = 0.0f;
    arg0[2][0] = 0.0f;
    arg0[3][0] = temp0 * -(arg2 + arg1);
    arg0[0][1] = 0.0f;
    arg0[1][1] = temp1 + temp1;
    arg0[2][1] = 0.0f;
    arg0[3][1] = temp1 * -(arg4 + arg3);
    arg0[0][2] = 0.0f;
    arg0[1][2] = 0.0f;
    arg0[2][2] = temp2 + temp2;
    arg0[3][2] = temp2 * (arg6 + arg5);
    arg0[0][3] = 0.0f;
    arg0[1][3] = 0.0f;
    arg0[2][3] = 0.0f;
    arg0[3][3] = 1.0f;
}
