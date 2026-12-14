/* profile: opt_300 */
#include "common.h"

s32 func_001E2CD0(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 arg4, s8 arg5) {
    s32 i = 0;
    s32 j = 0;
    f32 d;
    f32 p;

    switch (arg5) {
    case 'X':
        i = 1;
        j = 2;
        break;
    case 'Y':
        j = 2;
        break;
    case 'Z':
        j = 1;
        break;
    }
    d = arg1[i];
    p = arg4 * d + arg0[i];
    if (!(d <= 0.0f)) {
        if (!(p <= arg3[i])) {
            return 0;
        }
        if (!(p < arg2[i])) {
            d = arg1[j];
            p = arg4 * d + arg0[j];
            if (!(d <= 0.0f)) {
                if (!(p <= arg3[j])) {
                    return 0;
                }
                if (!(p < arg2[j])) {
                    return 1;
                }
            } else {
                if (p < arg2[j]) {
                    return 0;
                }
                if (p <= arg3[j]) {
                    return 1;
                }
            }
        }
    } else {
        if (p < arg2[i]) {
            return 0;
        }
        if (p <= arg3[i]) {
            d = arg1[j];
            p = arg4 * d + arg0[j];
            if (!(d <= 0.0f)) {
                if (!(p <= arg3[j])) {
                    return 0;
                }
                if (!(p < arg2[j])) {
                    return 1;
                }
            } else {
                if (p < arg2[j]) {
                    return 0;
                }
                if (p <= arg3[j]) {
                    return 1;
                }
            }
        }
    }
    return 2;
}
