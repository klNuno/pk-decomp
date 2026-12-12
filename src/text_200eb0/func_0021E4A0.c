/* profile: o0_301_p */
#include "eval.h"

typedef struct {
    f32 r, g, b, a;
} Color;

void func_00166BD0(void *, Color *);
void func_00166AC0(void *, s32 *, Color *);
void func_00166B50(void *, Color *);
void func_00166C50(void *, Color *);
void func_001669B0(void *, s32, s32 *, f32 *, f32 *);
s32 func_00166900(void *);
s32 func_00166950(void *);
void func_001F20C0(Color *, Result *);

s32 *func_0021E4A0(s32 arg0, s32 *arg1, Result *result) {
    s32 op = arg1[-2];
    void *object = NULL;
    f32 value = 0.0f;
    s32 code;
    f32 first;
    f32 second;
    Color color;

    arg1 = fn_p_stEvalTree(arg0, arg1, result);
    object = result->value.object;
    if (object != NULL) {
        switch (op) {
        case 0x59:
            func_00166BD0(object, &color);
            func_001F20C0(&color, result);
            return arg1;
        case 0x5A:
            func_00166AC0(object, &code, &color);
            func_001F20C0(&color, result);
            return arg1;
        case 0x5B:
            func_00166AC0(object, &code, &color);
            result->value.i = code;
            result->type = 6;
            return arg1;
        case 0x5C:
            func_00166B50(object, &color);
            func_001F20C0(&color, result);
            return arg1;
        case 0x5D:
            func_00166C50(object, &color);
            func_001F20C0(&color, result);
            return arg1;
        case 0x5E:
            func_001669B0(object, 0, &code, &first, &second);
            value = first;
            result->value.f = value;
            result->type = 8;
            return arg1;
        case 0x5F:
            func_001669B0(object, 0, &code, &first, &second);
            value = second;
            result->value.f = value;
            result->type = 8;
            return arg1;
        case 0x60:
            result->value.i = func_00166900(object);
            result->type = 6;
            return arg1;
        case 0x61:
            result->value.i = func_00166950(object);
            result->type = 6;
            return arg1;
        }
    }
    result->value.i = 0;
    result->type = 6;
    return arg1;
}
