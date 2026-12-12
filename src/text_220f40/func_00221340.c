/* profile: o0_301_p */
#include "eval.h"

s32 *func_001EB830(s32 *);
u8 func_001F1C10(Result *, Result *);

s32 *func_00221340(s32 arg0, s32 *arg1, Result *result) {
    Result rhs;
    u8 floating;
    s32 op = arg1[-2];

    if (op == 4) {
        result->value.i = 0;
        result->type = 6;
    } else {
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        if (op == 2 || op == 3) {
            if ((result->type == 8 ? result->value.f : (f32)result->value.i) == 0.0f) {
                return func_001EB830(arg1);
            }
        }
    }
    arg1 = fn_p_stEvalTree(arg0, arg1, &rhs);
    floating = func_001F1C10(result, &rhs);
    switch (op) {
    case 5:
        result->value.i = result->value.i % rhs.value.i;
        result->type = 6;
        return arg1;
    case 0:
        if (floating) {
            result->value.f = result->value.f + rhs.value.f;
            result->type = 8;
        } else {
            result->value.i = result->value.i + rhs.value.i;
            result->type = 6;
        }
        return arg1;
    case 1:
    case 4:
        if (floating) {
            result->value.f = result->value.f - rhs.value.f;
            result->type = 8;
        } else {
            result->value.i = result->value.i - rhs.value.i;
            result->type = 6;
        }
        return arg1;
    case 2:
        if (floating) {
            result->value.f = result->value.f * rhs.value.f;
            result->type = 8;
        } else {
            result->value.i = result->value.i * rhs.value.i;
            result->type = 6;
        }
        return arg1;
    case 3:
        if ((floating && (rhs.value.f > 0.0f ? rhs.value.f : -rhs.value.f) > 1.175495e-38f) ||
            (!floating && rhs.value.i != 0)) {
            if (floating) {
                result->value.f = result->value.f / rhs.value.f;
                result->type = 8;
            } else {
                result->value.i = result->value.i / rhs.value.i;
                result->type = 6;
            }
        } else {
            result->value.i = 0;
            result->type = 6;
        }
        return arg1;
    default:
        result->value.i = 0;
        result->type = 6;
        return arg1;
    }
}
