#include "common.h"

typedef struct unk_func_002592B0_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_002592B0_0;

f32 func_001E60E0(f32);

void func_002592B0(unk_func_002592B0_0 *arg0, unk_func_002592B0_0 *arg1, unk_func_002592B0_0 *arg2) {
    f32 len3;
    f32 len;
    f32 bx, by, bz;
    f32 x0;
    f32 x3;
    f32 inv;
    f32 best;

    bx = -arg0->unk_04;
    x0 = arg0->unk_00;
    by = x0;
    bz = 0.0f;
    best = bx*bx + by*by + bz*bz;
    x3 = -arg0->unk_08;
    len3 = x3*x3 + bz*bz + x0*x0;
    len = bz*bz + x3*x3 + arg0->unk_04*arg0->unk_04;
    if (len > best) {
        bx = 0.0f;
        by = x3;
        bz = arg0->unk_04;
        best = len;
    }
    if (len3 > best) {
        bx = x3;
        by = 0.0f;
        bz = x0;
        best = len3;
    }
    inv = 1.0f / func_001E60E0(best);
    bz *= inv;
    bx *= inv;
    by *= inv;
    arg2->unk_00 = arg0->unk_04 * bz - arg0->unk_08 * by;
    arg2->unk_04 = arg0->unk_08 * bx - arg0->unk_00 * bz;
    arg2->unk_08 = arg0->unk_00 * by - arg0->unk_04 * bx;
    arg1->unk_00 = bx;
    arg1->unk_04 = by;
    arg1->unk_08 = bz;
}
