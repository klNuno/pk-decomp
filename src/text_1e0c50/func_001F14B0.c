/* profile: o0_301_p */
#include "common.h"

f32 func_00151360(f32);
f32 func_001E60E0(f32);

f32 func_001F14B0(f32 *arg0, u8 arg1) {
    f32 x = arg0[0];
    f32 y = arg0[1];
    f32 z = arg0[2];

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
        return func_001E60E0(func_00151360(arg0[0]) + func_00151360(arg0[1]) + func_00151360(arg0[2]));
    }
}
