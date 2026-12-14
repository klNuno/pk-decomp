/* profile: opt_300_dpu */
#include "common.h"

extern f32 D_00341DD0[];

f32 func_002FEC00(f32 *arg0, f32 arg1) {
    f32 hi;
    s32 i;
    f32 t;
    s32 idx;
    f32 lo;
    f32 v;

    lo = arg0[1];
    if (arg1 <= lo) {
        return 0.0f;
    }
    hi = arg0[0];
    if (!(arg1 < hi)) {
        return arg0[2];
    }
    idx = 0x7F;
    v = arg0[2];
    t = (hi - arg1) / (hi - lo);
    for (i = 0; i < 0x7F; i++) {
        if (v < D_00341DD0[i + 1]) {
            idx = i;
            break;
        }
    }
    return D_00341DD0[(s32)(idx + (0x7F - idx) * t)];
}
