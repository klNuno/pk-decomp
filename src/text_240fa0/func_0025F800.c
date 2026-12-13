/* profile: opt_noprop */
#include "func_00266D90.h"

extern s8 D_00360218;
extern f32 D_00633308[];
extern f32 D_0063330C[];

void func_0025F800(unk_func_00266E40_0 *arg0, unk_func_00266E40_0 *arg1, s32 arg2, f32 arg3) {
    unk_func_00266E40_0 a;
    unk_func_00266E40_0 b;
    unk_func_00266E40_0 *pa;
    unk_func_00266E40_1 *p;
    f32 z;
    f32 saved;
    f32 scale;

    if (D_00360218 == 0) {
        D_00633308[0] = 1.0f;
        D_0063330C[0] = arg1->unk_08;
    }
    pa = &a;
    pa->unk_00 = arg0->unk_00;
    pa->unk_04 = arg0->unk_04;
    pa->unk_08 = arg0->unk_08;
    b.unk_00 = arg1->unk_00;
    b.unk_04 = arg1->unk_04;
    b.unk_08 = 0.0f;
    z = arg1->unk_08;
    saved = D_0063330C[0];
    p = func_00266E40(0x3000C703, pa, &b, arg2, arg3, 0.01f, 0.01f);
    if (p != NULL) {
        p->unk_60 = z;
        p->unk_64 = saved;
        scale = 255.0f / D_00633308[0];
        p->unk_68 = scale;
        p->unk_74 = 255.0f + arg3 * scale;
    }
}
