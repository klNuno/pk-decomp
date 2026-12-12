/* profile: o0_p */
#include "eval.h"

f32 func_001149C0(f32);

f32 func_001F1770(Vec *arg0) {
    f32 x;
    f32 y;
    f32 a;

    x = arg0->x;
    y = arg0->y;
    if (x) {
        a = func_001149C0(y / x);
    } else if (y < 0.0f) {
        a = -1.5707964f;
    } else {
        a = 1.5707964f;
    }
    if (x < 0.0f) {
        a = 3.1415927f + a;
    }
    if (a < 0.0f) {
        a = 6.2831855f + a;
    }
    a = 1.5707964f + a;
    if (a > 6.2831855f) {
        a -= 6.2831855f;
    }
    return a;
}
