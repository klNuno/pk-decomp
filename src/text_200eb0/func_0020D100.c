/* profile: o0_301_p */
#include "eval.h"

extern f32 D_00605368[];
extern f32 D_0060536C[];

s32 *func_0020D100(s32 arg0, s32 *arg1, Result *result) {
    Result input;
    f32 value = 0.0f;
    f32 delta;
    f32 sign = 1.0f;
    s32 op = arg1[-2];

    switch (op) {
    case 0x83:
        value = D_00605368[0];
        break;
    case 0x84:
        value = D_0060536C[0];
        break;
    case 0x87:
        sign = -1.0f;
        /* fall through */
    case 0x85: {
        f32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        if (input.type == 8) {
            amount = input.value.f;
        } else {
            amount = (f32)input.value.i;
        }
        delta = sign * amount;
        value = D_00605368[0] + delta;
        if (value > D_0060536C[0]) {
            value = D_0060536C[0];
        } else if (value < 0.0f) {
            value = 0.0f;
        }
        D_00605368[0] = value;
        break;
    }
    case 0x88:
        sign = -1.0f;
        /* fall through */
    case 0x86: {
        f32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        if (input.type == 8) {
            amount = input.value.f;
        } else {
            amount = (f32)input.value.i;
        }
        delta = sign * amount;
        value = D_0060536C[0] + delta;
        if (value < 0.0f) {
            value = 0.0f;
        }
        if (value < D_00605368[0]) {
            D_00605368[0] = value;
        }
        D_0060536C[0] = value;
        break;
    }
    default:
        return arg1;
    }
    result->value.f = value;
    result->type = 8;
    return arg1;
}
