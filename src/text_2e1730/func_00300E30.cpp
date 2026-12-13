#include "func_003014B0.h"

extern "C" {
void __ct__Q24usnd14CObjectVarTypeFPCc(void *, void *);
void func_002CDC10(void *, const void *);
void *c4sdk_malloc(void *, s16);
void *func_002CD2A0(void *, s16);
extern u8 D_0035EC70[];
extern u8 D_0035EC90[];

void *func_00300E30(void *arg0, s32 *arg1) {
    unk_func_00301640_2 a;
    unk_func_00301640_3 b;
    unk_func_00301640_3 *volatile p;
    unk_func_00301640_2 *volatile q;
    unk_func_00301640_2 *r;
    unk_func_00301640_4 *ret;

    __ct__Q24usnd14CObjectVarTypeFPCc(&a, arg1);
    p = &b;
    func_002CDC10(&p->unk_00, arg1);
    q = &p->unk_04;
    r = q;
    r->unk_00.unk_00 = D_0035EC90;
    r->unk_00.unk_04 = a.unk_00.unk_04;
    func_002CDC10(&r->unk_00.unk_08, &a.unk_00.unk_08);
    q->unk_00.unk_00 = D_0035EC70;
    func_002CDC10(&q->unk_0C, &a.unk_0C);
    unk_func_003014B0_0 res = func_003014B0(static_cast<unk_func_00301640_5 *>(arg0), b);
    ret = res.unk_00;
    r = &b.unk_04;
    if (r != 0) {
        r->unk_00.unk_00 = D_0035EC70;
        if (&r->unk_0C != 0) {
            c4sdk_malloc(&r->unk_0C, 0);
        }
        if (r != 0) {
            r->unk_00.unk_00 = D_0035EC90;
            func_002CD2A0(&b.unk_04.unk_00.unk_08, -1);
        }
    }
    c4sdk_malloc(&b.unk_00, 0);
    a.unk_00.unk_00 = D_0035EC70;
    if (&a.unk_0C != 0) {
        c4sdk_malloc(&a.unk_0C, 0);
    }
    a.unk_00.unk_00 = D_0035EC90;
    if (&a.unk_00.unk_08 != 0) {
        c4sdk_malloc(&a.unk_00.unk_08, 0);
    }
    return &ret->unk_0C.unk_04;
}
}
