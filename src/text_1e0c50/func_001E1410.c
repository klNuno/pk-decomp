#include "common.h"

s32 func_001E1410(const f32 *arg0, const f32 *arg1, const f32 *arg2, f32 arg3)
{
    f32 nr = -arg3;
    f32 r2 = arg3 * arg3;
    f32 d0 = arg0[0] - arg2[0];
    f32 d1 = arg0[1] - arg2[1];
    f32 d2 = arg0[2] - arg2[2];
    f32 e0 = d0 + arg1[0];
    f32 e1 = d1 + arg1[1];
    f32 e2 = d2 + arg1[2];
    f32 dot;
    f32 vv;
    f32 c;
    f32 sum;

    if (e0 * e0 + e1 * e1 + e2 * e2 <= r2)
        return 1;
    if (d0 * d0 + d1 * d1 + d2 * d2 <= r2)
        return 1;

    if (!(arg1[0] <= 0.0f)) {
        if (!(d0 <= arg3))
            return 0;
        if (e0 < nr)
            return 0;
    } else {
        if (d0 < nr)
            return 0;
        if (!(e0 <= arg3))
            return 0;
    }
    if (!(arg1[1] <= 0.0f)) {
        if (!(d1 <= arg3))
            return 0;
        if (e1 < nr)
            return 0;
    } else {
        if (d1 < nr)
            return 0;
        if (!(e1 <= arg3))
            return 0;
    }
    if (!(arg1[2] <= 0.0f)) {
        if (!(d2 <= arg3))
            return 0;
        if (e2 < nr)
            return 0;
    } else {
        if (d2 < nr)
            return 0;
        if (!(e2 <= arg3))
            return 0;
    }

    dot = d0 * arg1[0] + d1 * arg1[1] + d2 * arg1[2];
    if (!(dot <= 0.0f))
        return 0;
    vv = arg1[0] * arg1[0] + arg1[1] * arg1[1] + arg1[2] * arg1[2];
    if (!(-dot <= vv))
        return 0;

    r2 *= vv;
    c = d0 * arg1[1] - d1 * arg1[0];
    sum = c * c;
    if (!(sum < r2))
        return 0;
    c = d0 * arg1[2] - d2 * arg1[0];
    sum += c * c;
    if (!(sum < r2))
        return 0;
    c = d1 * arg1[2] - d2 * arg1[1];
    sum += c * c;
    {
        s32 temp = 1;
        if (sum < r2)
            temp = 0;
        return temp ^ 1;
    }
}
