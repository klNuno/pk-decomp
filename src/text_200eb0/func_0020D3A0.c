/* profile: o0_301_p */
#include "eval.h"

s32 func_0019D550(f32);
extern s32 D_00605360[];
extern s32 D_00605364[];

s32 *func_0020D3A0(s32 arg0, s32 *arg1, Result *result) {
    Result input;
    s32 value = 0;
    s32 delta;
    s32 op = arg1[-2];

    switch (op) {
    case 0x7D:
        value = D_00605360[0];
        break;
    case 0x7E:
        value = D_00605364[0];
        break;
    case 0x7F: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        if (input.type == 8) {
            amount = func_0019D550(input.value.f);
        } else {
            amount = input.value.i;
        }
        delta = amount;
        D_00605360[0] += delta;
        if (D_00605360[0] > D_00605364[0]) {
            D_00605360[0] = D_00605364[0];
        }
        value = D_00605360[0];
        break;
    }
    case 0x80: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        if (input.type == 8) {
            amount = func_0019D550(input.value.f);
        } else {
            amount = input.value.i;
        }
        delta = amount;
        D_00605364[0] += delta;
        value = D_00605364[0];
        break;
    }
    case 0x81: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        if (input.type == 8) {
            amount = func_0019D550(input.value.f);
        } else {
            amount = input.value.i;
        }
        delta = amount;
        D_00605360[0] -= delta;
        if (D_00605360[0] < 0) {
            D_00605360[0] = 0;
        }
        value = D_00605360[0];
        break;
    }
    case 0x82: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        if (input.type == 8) {
            amount = func_0019D550(input.value.f);
        } else {
            amount = input.value.i;
        }
        delta = amount;
        D_00605364[0] -= delta;
        if (D_00605364[0] < 0) {
            D_00605364[0] = 0;
        }
        value = D_00605364[0];
        break;
    }
    default:
        return arg1;
    }
    result->value.i = value;
    result->type = 6;
    return arg1;
}
