/* profile: o0_301_p */
#include "eval.h"
#include "func_001A4190.h"

s32 func_0019D550(f32);

s32 *func_0021D600(s32 arg0, s32 *arg1, Result *result) {
    unk_func_001A4190_0 *object;
    s32 value;
    s32 op;

    op = arg1[-2];
    value = 0;
    arg1 = fn_p_stEvalTree(arg0, arg1, result);
    object = result->value.object;
    switch (op) {
    case 45:
        value = func_001A4190(object);
        break;
    case 46: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        if (result->type == 8) {
            amount = func_0019D550(result->value.f);
        } else {
            amount = result->value.i;
        }
        func_001A4330(object, (u8)amount);
        value = func_001A4190(object);
        break;
    }
    case 47: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        if (result->type == 8) {
            amount = func_0019D550(result->value.f);
        } else {
            amount = result->value.i;
        }
        value = func_001A4400(object, (u8)amount);
        break;
    }
    case 48:
        value = func_001A44B0(object);
        break;
    case 49: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        if (result->type == 8) {
            amount = func_0019D550(result->value.f);
        } else {
            amount = result->value.i;
        }
        func_001A45C0(object, (u8)amount);
        value = func_001A44B0(object);
        break;
    }
    case 50: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        if (result->type == 8) {
            amount = func_0019D550(result->value.f);
        } else {
            amount = result->value.i;
        }
        value = func_001A4690(object, (u8)amount);
        break;
    }
    default:
        value = 0;
        break;
    }
    result->value.i = value;
    result->type = 6;
    return arg1;
}
