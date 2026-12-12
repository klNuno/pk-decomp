#include "func_00156310.h"

s32 func_00155FF0(s32 *);
s32 func_001515B0(unk_func_00156310_1 *, unk_func_00156310_1 *, f32);
s32 func_00151CC0(unk_func_00156310_1 *, unk_func_00156310_1 *);

s32 func_0014F600(unk_func_00156310_1 *left, unk_func_00156310_1 *right) {
    unk_func_00156310_1 first, second;
    unk_func_00156310_1 *a, *b;
    u8 changed = 0;

    if (func_00155FF0(&left->type)) {
        a = &first;
        func_00156310(a, left);
        changed = 1;
    } else {
        a = left;
    }
    if (func_00155FF0(&right->type)) {
        b = &second;
        func_00156310(b, right);
        changed = 1;
    } else {
        b = right;
    }
    if (changed) {
        return func_001515B0(a, b, 0.0001f);
    }
    return func_00151CC0(a, b);
}
