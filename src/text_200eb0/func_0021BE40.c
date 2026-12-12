/* profile: o0_301_p */
#include "eval.h"

f32 func_00115110(f32);
f32 func_00114D70(f32);
f32 func_00151360(f32);
f32 func_001E60E0(f32);
f32 func_00133350(s32, f32, f32);
s32 *func_001EB830(s32 *);

s32 *func_0021BE40(s32 arg0, s32 *arg1, Result *result) {
    f32 value;
    s32 op = arg1[-2];

    arg1 = fn_p_stEvalTree(arg0, arg1, result);
    value = result->type == 8 ? result->value.f : (f32)result->value.i;
    switch (op) {
    case 24:
        value = func_00115110(0.017453292f * value);
        /* fall through */
    case 23:
        break;
    case 25:
        value = func_00114D70(0.017453292f * value);
        break;
    case 26:
        value = func_00151360(value);
        break;
    case 27:
        value = func_001E60E0(value);
        break;
    case 28: {
        f32 other;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        other = result->type == 8 ? result->value.f : (f32)result->value.i;
        value = func_00133350(0, value, other);
        break;
    }
    case 35:
        value = value < 0.0f ? -1.0f : (value > 0.0f ? 1.0f : 0.0f);
        break;
    case 36:
        value *= func_00151360(value);
        break;
    case 37: {
        f32 lower;
        f32 upper;
        f32 range;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        lower = result->type == 8 ? result->value.f : (f32)result->value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        upper = result->type == 8 ? result->value.f : (f32)result->value.i;
        range = upper - lower;
        while (value >= upper) {
            value -= range;
        }
        while (value < lower) {
            value += range;
        }
        break;
    }
    case 29: {
        f32 other;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        other = result->type == 8 ? result->value.f : (f32)result->value.i;
        value = value < other ? value : other;
        break;
    }
    case 30: {
        f32 other;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        other = result->type == 8 ? result->value.f : (f32)result->value.i;
        value = value > other ? value : other;
        break;
    }
    case 31:
        value = 0.017453292f * value;
        break;
    case 32:
        value = 57.29578f * value;
        break;
    case 34: {
        f32 lower;
        f32 upper;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        lower = result->type == 8 ? result->value.f : (f32)result->value.i;
        if (value < lower) {
            value = lower;
            arg1 = func_001EB830(arg1);
        } else {
            arg1 = fn_p_stEvalTree(arg0, arg1, result);
            upper = result->type == 8 ? result->value.f : (f32)result->value.i;
            if (value > upper) {
                value = upper;
            }
        }
        break;
    }
    default:
        result->value.f = value;
        result->type = 8;
        return arg1;
    }
    result->value.f = value;
    result->type = 8;
    return arg1;
}
