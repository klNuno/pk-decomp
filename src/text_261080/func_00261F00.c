/* profile: opt_noprop */
#include "func_00266D90.h"

extern f32 D_006332F8[];
extern f32 D_006332FC[];
extern f32 D_00633308[];
extern f32 D_0063330C[];

void func_00261F00(unk_func_00266E40_0 *arg0, unk_func_00266E40_0 *arg1, s32 arg2, f32 arg3) {
    unk_func_00266E40_0 a;
    unk_func_00266E40_0 b;
    unk_func_00266E40_0 *pa;
    unk_func_00266E40_0 *pb;
    unk_func_00266E40_1 *p;
    f32 t;

    t = D_00633308[0];
    pb = &b;
    pb->unk_00 = arg1->unk_00;
    pb->unk_04 = arg1->unk_04;
    pb->unk_08 = arg1->unk_08;
    pa = &a;
    pa->unk_00 = arg0->unk_00;
    pa->unk_04 = arg0->unk_04;
    pa->unk_08 = arg0->unk_08;
    p = func_00266E40(0x2201C700, pa, pb, arg2, arg3, t, t);
    if (p != NULL) {
        p->unk_60 = p->unk_64 = (D_0063330C[0] - D_00633308[0]) / arg3;
        p->unk_74 = D_006332F8[0];
        p->unk_68 = -(D_006332FC[0] - D_006332F8[0]) / arg3;
    }
}
