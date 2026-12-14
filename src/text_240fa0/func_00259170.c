#include "common.h"

typedef struct unk_func_00259170_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00259170_0;

f32 func_001E60E0(f32);

void func_00259170(unk_func_00259170_0 *arg0, unk_func_00259170_0 *arg1, unk_func_00259170_0 *arg2) {
    f32 x3;
    f32 best;
    f32 len;
    f32 len3;
    f32 inv;
    f32 bx, by, bz;

    bx = -arg0->unk_04;
    by = arg0->unk_00;
    bz = 0.0f;
    best = bx*bx + by*by + bz*bz;
    if (best < 0.01f) {
        x3 = -arg0->unk_08;
        len3 = x3*x3 + bz*bz + arg0->unk_00*arg0->unk_00;
        len = bz*bz + x3*x3 + arg0->unk_04*arg0->unk_04;
        bx = x3;
        if (len3 > len) {
            by = 0.0f;
            bz = arg0->unk_00;
            best = len3;
        } else {
            bx = 0.0f;
            by = x3;
            bz = arg0->unk_04;
            best = len;
        }
    }
    inv = 1.0f / func_001E60E0(best);
    bz *= inv;
    bx *= inv;
    by *= inv;
    arg1->unk_00 = arg0->unk_04 * bz - arg0->unk_08 * by;
    arg1->unk_04 = arg0->unk_08 * bx - arg0->unk_00 * bz;
    arg1->unk_08 = arg0->unk_00 * by - arg0->unk_04 * bx;
    arg2->unk_00 = bx;
    arg2->unk_04 = by;
    arg2->unk_08 = bz;
}
