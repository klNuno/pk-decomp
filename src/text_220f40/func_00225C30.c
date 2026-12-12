/* profile: o0_301_p */
#include "eval.h"

s32 func_0019D550(f32);
void func_001F1D60(const u8 *, f32 *);
void *memcpy(void *, const void *, u32);
extern s8 D_0035FA88;
extern u8 D_0035FAA0;
extern s8 D_003601BC;
extern f32 D_00369BA0[4];
extern f32 D_00369BC4[4];
extern f32 D_0035FA9C;
extern f32 D_00369BB0[];
extern f32 D_0035FA98;
extern f32 D_00369BB4[];
extern f32 D_0035FA94;
extern f32 D_00369BB8[];
extern f32 D_0035FA90;
extern f32 D_00369BBC[];
extern f32 D_0035FA8C;
extern f32 D_00369BC0[];

s32 *func_00225C30(s32 arg0, s32 *arg1) {
    Result input;
    f32 color[4];
    s32 op = arg1[-2];

    switch (op) {
    case 44: {
        s32 value;
        u8 enabled;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        if (input.type == 8) {
            value = func_0019D550(input.value.f);
        } else {
            value = input.value.i;
        }
        enabled = value;
        if (enabled) {
            D_0035FA88 = 1;
        } else {
            D_0035FA88 = 0;
        }
        return arg1;
    }
    case 45:
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        func_001F1D60((const u8 *)&input, color);
        memcpy(D_00369BA0, color, sizeof(color));
        return arg1;
    case 46: {
        f32 value;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.type == 8 ? input.value.f : (f32)input.value.i;
        D_0035FA9C = value;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.type == 8 ? input.value.f : (f32)input.value.i;
        D_0035FA98 = value;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.type == 8 ? input.value.f : (f32)input.value.i;
        D_0035FA94 = value;
        return arg1;
    }
    case 47: {
        f32 value;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.type == 8 ? input.value.f : (f32)input.value.i;
        D_0035FA90 = value;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.type == 8 ? input.value.f : (f32)input.value.i;
        D_0035FA8C = value;
        return arg1;
    }
    case 48:
        if (D_0035FAA0) {
            memcpy(D_00369BA0, D_00369BC4, sizeof(color));
            D_0035FA9C = D_00369BB0[0];
            D_0035FA98 = D_00369BB4[0];
            D_0035FA94 = D_00369BB8[0];
            D_0035FA90 = D_00369BBC[0];
            D_0035FA8C = D_00369BC0[0];
            D_0035FAA0 = 0;
            D_0035FA88 = D_003601BC;
        }
        return arg1;
    case 49:
        if (!D_0035FAA0) {
            memcpy(D_00369BC4, D_00369BA0, sizeof(color));
            D_00369BB0[0] = D_0035FA9C;
            D_00369BB4[0] = D_0035FA98;
            D_00369BB8[0] = D_0035FA94;
            D_00369BBC[0] = D_0035FA90;
            D_00369BC0[0] = D_0035FA8C;
            D_0035FAA0 = 1;
            D_003601BC = D_0035FA88;
        }
        return arg1;
    default:
        return arg1;
    }
}
