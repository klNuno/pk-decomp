/* profile: o0_301_p */
#include "eval.h"

f32 func_00151360(f32);
f32 func_001E60E0(f32);

f32 func_001F14B0(Vec *arg0, u8 arg1) {
    f32 x = arg0->x;
    f32 y = arg0->y;
    f32 z = arg0->z;

    switch (arg1) {
    case 1:
        return x;
    case 2:
        return y;
    case 4:
        return z;
    case 3:
        return func_001E60E0(func_00151360(x) + func_00151360(y));
    case 5:
        return func_001E60E0(func_00151360(x) + func_00151360(z));
    case 6:
        return func_001E60E0(func_00151360(y) + func_00151360(z));
    case 0:
    default:
        return 0.0f;
    case 7:
        return func_001E60E0(func_00151360(arg0->x) + func_00151360(arg0->y) + func_00151360(arg0->z));
    }
}
