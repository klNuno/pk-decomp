/* profile: opt_300 */
#include "common.h"

typedef union unk_func_00146F80_0 {
    f32 unk_00[3];
    u32 unk_00_words[3];
} unk_func_00146F80_0;

typedef struct unk_func_00146F80_1 {
    u8 pad_00[8];
    u32 unk_08;
    u32 unk_0C;
    u8 pad_10[0x14];
    unk_func_00146F80_0 unk_24;
    unk_func_00146F80_0 unk_30;
    u8 pad_3C[0x44];
    u8 unk_80[0x60];
    u8 unk_E0[0x60];
} unk_func_00146F80_1;

typedef struct unk_func_00146F80_2 {
    u8 pad_00[0x3C];
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
} unk_func_00146F80_2;

unk_func_00146F80_2 *func_00138800(unk_func_00146F80_1 *);
void func_0014ABD0(unk_func_00146F80_1 *, f32 *);
void func_00154B00(void *, void *);
void func_001553C0(f32 *, void *, f32 *);
void func_00155DA0(void *, f32 *, f32 *);
f32 *func_00155EE0(void *);

static inline u32 updateFlags(u32 *flags) {
    return *flags &= ~0x800;
}

void func_00146F80(unk_func_00146F80_1 *arg0, void *arg1, void *arg2)
{
    unk_func_00146F80_0 temp;
    u32 *p1;
    u32 *p2;
    u32 *q1;
    u32 *q2;
    u32 *r1;
    u32 *r2;
    u32 *q;
    u32 *r;
    u32 *p;
    u32 *temp0;
    u32 *temp1;
    u32 *temp2;
    void *b = arg0->unk_80;
    void *a = arg0->unk_E0;
    f32 *x;
    f32 *y;
    u32 flags;

    if (((arg0->unk_0C & 0x800) ? 1 : 0) != 0) {
        func_00154B00(arg2, arg1);
        /* The original stores the cleared flags twice. */
        flags = updateFlags(&arg0->unk_0C);
        arg0->unk_0C = flags;
    }

    x = func_00155EE0(b);
    y = func_00155EE0(a);
    temp.unk_00[0] = y[0] - x[0];
    temp.unk_00[1] = y[1] - x[1];
    temp.unk_00[2] = y[2] - x[2];
    func_001553C0(temp.unk_00, arg2, temp.unk_00);
    func_0014ABD0(arg0, temp.unk_00);
    func_001553C0(temp.unk_00, arg1, temp.unk_00);
    func_00155DA0(a, x, temp.unk_00);

    q = arg0->unk_24.unk_00_words;
    q1 = q + 1;
    q2 = q + 2;
    p = (u32 *)&temp;
    p1 = p + 1;
    p2 = p + 2;
    p[0] = arg0->unk_24.unk_00_words[0];
    p[1] = arg0->unk_24.unk_00_words[1];
    p[2] = arg0->unk_24.unk_00_words[2];
    if (((arg0->unk_08 & 0x4000) ? 0 : 1) == 0) {
        func_001553C0(temp.unk_00, arg2, temp.unk_00);
    }
    func_0014ABD0(arg0, temp.unk_00);
    if (((arg0->unk_08 & 0x4000) ? 0 : 1) == 0) {
        func_001553C0(temp.unk_00, arg1, temp.unk_00);
    }
    temp0 = (u32 *)&temp;

    r = arg0->unk_30.unk_00_words;
    r1 = r + 1;
    r2 = r + 2;
    arg0->unk_24.unk_00_words[0] = temp0[0];
    *q1 = *p1;
    *q2 = *p2;
    temp0[0] = arg0->unk_30.unk_00_words[0];
    *p1 = arg0->unk_30.unk_00_words[1];
    *p2 = arg0->unk_30.unk_00_words[2];
    if (((arg0->unk_08 & 0x8000) ? 0 : 1) == 0) {
        func_001553C0(temp.unk_00, arg2, temp.unk_00);
    }
    func_0014ABD0(arg0, temp.unk_00);
    if (((arg0->unk_08 & 0x4000) ? 0 : 1) == 0) {
        func_001553C0(temp.unk_00, arg1, temp.unk_00);
    }
    temp1 = (u32 *)&temp;

    arg0->unk_30.unk_00_words[0] = temp1[0];
    *r1 = *p1;
    *r2 = *p2;
    {
        u32 value = func_00138800(arg0)->unk_3C;
        u32 *other = (u32 *)&temp;
        *other = value;
    }
    *p1 = func_00138800(arg0)->unk_40;
    *p2 = func_00138800(arg0)->unk_44;
    if (((arg0->unk_08 & 0x10000) ? 0 : 1) == 0) {
        func_001553C0(temp.unk_00, arg2, temp.unk_00);
    }
    func_0014ABD0(arg0, temp.unk_00);
    if (((arg0->unk_08 & 0x4000) ? 0 : 1) == 0) {
        func_001553C0(temp.unk_00, arg1, temp.unk_00);
    }
    temp2 = (u32 *)&temp;
    func_00138800(arg0)->unk_3C = temp2[0];
    func_00138800(arg0)->unk_40 = *p1;
    func_00138800(arg0)->unk_44 = *p2;
}
