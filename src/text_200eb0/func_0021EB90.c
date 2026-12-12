/* profile: o0_301_p */
#include "eval.h"

s32 *func_0021E9F0(s32, s32 *, Result *);
s32 *func_0021E960(s32, s32 *, Result *);
s32 func_0021EA50(s32, s32);
s32 func_0019D550(f32);

s32 *func_0021EB90(s32 arg0, s32 *arg1, Result *result) {
    union {
        s32 packed;
        u8 channel[4];
    } color;
    s32 first;
    s32 second;
    s32 value;
    s32 op;

    op = arg1[-2];
    value = 0;
    first = 0;
    second = 0;
    color.packed = 0;
    switch (op) {
    case 0x53:
        result->value.i = 0;
        return func_0021E9F0(arg0, arg1, result);
    case 0x54:
        result->value.i = 0;
        return func_0021E960(arg0, arg1, result);
    case 0x4E:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        first = result->value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        second = result->value.i;
        result->value.i = func_0021EA50(first, second);
        result->type = 0x28;
        return arg1;
    case 0x4F: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        first = result->value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        if (result->type == 8) {
            amount = func_0019D550(result->value.f);
        } else {
            amount = result->value.i;
        }
        color.channel[0] = amount;
        second = color.packed;
        result->value.i = func_0021EA50(first, second);
        result->type = 0x28;
        return arg1;
    }
    case 0x50: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        first = result->value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        if (result->type == 8) {
            amount = func_0019D550(result->value.f);
        } else {
            amount = result->value.i;
        }
        color.channel[1] = amount;
        second = color.packed;
        result->value.i = func_0021EA50(first, second);
        result->type = 0x28;
        return arg1;
    }
    case 0x51: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        first = result->value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        if (result->type == 8) {
            amount = func_0019D550(result->value.f);
        } else {
            amount = result->value.i;
        }
        color.channel[2] = amount;
        second = color.packed;
        result->value.i = func_0021EA50(first, second);
        result->type = 0x28;
        return arg1;
    }
    case 0x52: {
        s32 amount;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        first = result->value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        if (result->type == 8) {
            amount = func_0019D550(result->value.f);
        } else {
            amount = result->value.i;
        }
        color.channel[3] = amount;
        second = color.packed;
        result->value.i = func_0021EA50(first, second);
        result->type = 0x28;
        return arg1;
    }
    case 0x55:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        value = ((u8 *)&result->value.i)[0];
        break;
    case 0x56:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        value = ((u8 *)&result->value.i)[1];
        break;
    case 0x57:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        value = ((u8 *)&result->value.i)[2];
        break;
    case 0x58:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        value = ((u8 *)&result->value.i)[3];
    }
    if (value < 0) {
        value = 0;
    } else if (value > 100) {
        value = 100;
    }
    result->value.i = value;
    result->type = 6;
    return arg1;
}
