/* profile: opt_noprop */
#include "func_00266D90.h"

s32 rand(void);

void func_00261080(unk_func_00266E40_0 *arg0, unk_func_00266E40_0 *arg1, s32 arg2, f32 arg3) {
    unk_func_00266E40_0 a;
    unk_func_00266E40_0 b;
    unk_func_00266E40_0 *pa = &a;
    unk_func_00266E40_0 *pb = &b;
    f32 t;

    pa->unk_00 = arg0->unk_00;
    pa->unk_04 = arg0->unk_04;
    pa->unk_08 = arg0->unk_08;
    pb->unk_00 = arg1->unk_00;
    pb->unk_04 = arg1->unk_04;
    pb->unk_08 = arg1->unk_08;

    b.unk_04 = 1.0f;
    b.unk_00 = 0.0f;
    b.unk_08 = 0.0f;
    t = 0.1f + (0.050000004f * (f32)rand()) / 2147483648.0f;
    func_00266E40(0xC, &a, &b, arg2, 3.0f * arg3, t, t);
}
