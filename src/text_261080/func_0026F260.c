/* profile: opt */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    u8 pad_0C[4];
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    u8 pad_1C[4];
    s32 unk_20;
    u32 unk_24;
    u8 pad_28[8];
} unk_func_0026F260_0;

typedef struct {
    u32 unk_00;
    u8 pad_04[0x68];
    f32 unk_6C;
    s32 unk_70;
    u32 unk_74;
} unk_func_0026F260_1;

void func_0011B418(char *);
f32 func_001E60E0(f32);
unk_func_0026F260_0 *func_00267EB0(s32);
s32 rand(void);
extern char D_0034EB50[];
extern f32 D_00360240;
extern f32 D_0076AE10[];
extern f32 D_0076AE14[];
extern f32 D_0076AE18[];
extern f32 D_0076AE20[];
extern f32 D_0076AE24[];
extern f32 D_0076AE28[];

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_0026F260_2;

static inline void func_0026F260_0(unk_func_0026F260_2 *arg0)
{
    f32 *y = &arg0->unk_04;
    f32 *z = &arg0->unk_08;
    f32 fy = *y;
    f32 fx = arg0->unk_00;
    f32 fz = *z;
    f32 yy = fy * fy;
    f32 xx = fx * fx;
    f32 temp = func_001E60E0(xx + yy + fz * fz);
    if (temp != 0.0f) {
        temp = 1.0f / temp;
        arg0->unk_00 = temp * arg0->unk_00;
        *y = temp * *y;
        *z = temp * *z;
    }
}

void func_0026F260(unk_func_0026F260_1 *arg0)
{
    unk_func_0026F260_0 *p;
    u32 i;
    f32 dt;
    f32 temp_00;

    if (arg0->unk_70 == 0) {
        arg0->unk_74 = 0;
        arg0->unk_00 |= 1;
        return;
    }
    p = func_00267EB0(arg0->unk_70);
    if (p == NULL) {
        func_0011B418(D_0034EB50);
        return;
    }
    dt = D_00360240;
    dt = (dt > 0.033333335f) ? 0.033333335f : dt;
    temp_00 = 9.81f * dt;
    for (i = 0; i < arg0->unk_74; p++, i++) {
        if (!(p->unk_24 & 1)) {
            unk_func_0026F260_2 v;
            f32 dot;
            p->unk_18 -= temp_00;
            p->unk_00 += p->unk_10 * dt;
            p->unk_04 += p->unk_14 * dt;
            p->unk_08 += p->unk_18 * dt;
            v.unk_00 = p->unk_00 - D_0076AE20[0];
            v.unk_04 = p->unk_04 - D_0076AE24[0];
            v.unk_08 = p->unk_08 - D_0076AE28[0];
            func_0026F260_0(&v);
            dot = v.unk_00 * D_0076AE10[0] + v.unk_04 * D_0076AE14[0] + v.unk_08 * D_0076AE18[0];
            if (p->unk_08 < arg0->unk_6C || dot < 0.85f) {
                f32 a, b, c, e, n, twice;
                a = 10.0f + ((90.0f * (f32)rand()) / 2147483648.0f);
                b = -a + (((a + a) * (f32)rand()) / 2147483648.0f);
                twice = a + a;
                n = -a;
                c = n + ((twice * (f32)rand()) / 2147483648.0f);
                e = n + ((twice * (f32)rand()) / 2147483648.0f);
                p->unk_00 = b + (D_0076AE20[0] + (a * D_0076AE10[0]));
                p->unk_04 = c + (D_0076AE24[0] + (a * D_0076AE14[0]));
                p->unk_08 = e + (D_0076AE28[0] + (a * D_0076AE18[0]));
                p->unk_20 = 0x42AA0000;
                p->unk_10 = 0.5f + ((30.0f * (f32)rand()) / 2147483648.0f);
                p->unk_14 = 0.5f + ((30.0f * (f32)rand()) / 2147483648.0f);
                p->unk_18 = -60.0f + ((30.0f * (f32)rand()) / 2147483648.0f);
            }
        }
    }
}
