/* profile: opt_noprop */
#include "common.h"

typedef struct {
    u8 pad_00[4];
    void *unk_04;
    void **unk_08;
} unk_func_0015CDE0_0;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} unk_func_0015CDE0_1;

unk_func_0015CDE0_1 *func_00157770(void *);
s16 func_001577E0(void *, s16);
s32 fptosi(f32);
extern u8 D_0035F9A8;

void func_0015CDE0(unk_func_0015CDE0_0 *arg0, f32 arg1, f32 arg2) {
    s16 j;
    s16 i;
    s32 offset;
    unk_func_0015CDE0_1 *src;
    s16 b;
    s32 t;
    void *p;

    if (arg0->unk_04 == NULL) return;
    p = arg0->unk_08[D_0035F9A8];
    if (p == NULL) return;
    src = func_00157770(p);
    i = func_001577E0(arg0->unk_04, 0);
    b = func_001577E0(arg0->unk_08[D_0035F9A8], 0);
    {
        s16 n;
        unk_func_0015CDE0_1 *dst;
        n = i <= b ? i : b;
        dst = func_00157770(arg0->unk_04);
        for (j = 0, offset = 0; j < n; j++, offset += 8) {
            unk_func_0015CDE0_1 *d;
            unk_func_0015CDE0_1 *s;
            s16 *d1;
            s16 *s1;
            s16 *d2;
            s16 *s2;
            s16 *d3;
            s16 *s3;
            d = (unk_func_0015CDE0_1 *)((u8 *)dst + offset);
            s = (unk_func_0015CDE0_1 *)((u8 *)src + offset);
            t = fptosi(arg2 * (f32)s->unk_00);
            d->unk_00 -= t;
            t = fptosi(arg1 * (f32)s->unk_00);
            d1 = &d->unk_02;
            s1 = &s->unk_02;
            d->unk_00 += t;
            t = fptosi(arg2 * (f32)s->unk_02);
            *d1 -= t;
            t = fptosi(arg1 * (f32)*s1);
            d2 = &d->unk_04;
            s2 = &s->unk_04;
            *d1 += t;
            t = fptosi(arg2 * (f32)s->unk_04);
            *d2 -= t;
            t = fptosi(arg1 * (f32)*s2);
            d3 = &d->unk_06;
            s3 = &s->unk_06;
            *d2 += t;
            t = fptosi(arg2 * (f32)s->unk_06);
            *d3 -= t;
            t = fptosi(arg1 * (f32)*s3);
            *d3 += t;
        }
    }
}
