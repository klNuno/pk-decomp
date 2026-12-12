/* profile: o0_301_p */
#include "common.h"

s32 *fn_p_stEvalTree(s32, s32 *, f32 *);
extern f32 D_00605368[];
extern f32 D_0060536C[];

s32 *func_002366A0(s32 arg0, s32 *arg1) {
    s32 type;
    f32 temp[4];
    f32 value;
    f32 sign;

    type = arg1[-2];
    sign = 1.0f;
    arg1 = fn_p_stEvalTree(arg0, arg1, temp);
    value = temp[0];
    switch (type) {
    case 0x1A7:
    case 0x1A9:
        D_00605368[0] = value;
        return arg1;
    case 0x1A8:
    case 0x1AA:
        D_0060536C[0] = value;
        return arg1;
    case 0x1AD:
        sign = -1.0f;
        /* fall through */
    case 0x1AB:
        D_00605368[0] += sign * value;
        if (D_00605368[0] > D_0060536C[0]) {
            D_00605368[0] = D_0060536C[0];
        } else if (D_00605368[0] < 0.0f) {
            D_00605368[0] = 0.0f;
        }
        return arg1;
    case 0x1AE:
        sign = -1.0f;
        /* fall through */
    case 0x1AC:
        D_0060536C[0] += sign * value;
        if (D_0060536C[0] < 0.0f) {
            D_0060536C[0] = 0.0f;
        }
        if (D_00605368[0] > D_0060536C[0]) {
            D_00605368[0] = D_0060536C[0];
        }
        return arg1;
    }
    return arg1;
}
