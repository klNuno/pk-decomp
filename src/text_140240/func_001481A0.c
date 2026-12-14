/* profile: opt */
#include "common.h"

typedef struct unk_func_001481A0_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_001481A0_0;

typedef struct unk_func_001481A0_1 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_001481A0_1;

typedef struct unk_func_001481A0_2 {
    u8 pad_00[0x3C];
    f32 unk_3C;
    f32 unk_40;
    f32 unk_44;
    u8 pad_48[0x38];
    u8 unk_80[0x60];
    u8 unk_E0[0x10];
} unk_func_001481A0_2;

typedef struct unk_func_001481A0_3 {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
} unk_func_001481A0_3;

unk_func_001481A0_1 *func_001387B0(unk_func_001481A0_2 *);
void func_0014FDE0(void *, unk_func_001481A0_0 *);
void func_0014FEA0(void *, unk_func_001481A0_0 *);
void func_0014FFA0(void *, unk_func_001481A0_0 *);
void func_001508D0(void *, unk_func_001481A0_0 *, f32);
void func_00155DA0(void *, unk_func_001481A0_0 *, unk_func_001481A0_0 *);
void func_00155E80(void *, unk_func_001481A0_0 *);
unk_func_001481A0_0 *func_00155EE0(void *);
f32 func_001E60E0(f32);

static inline f32 vsq(unk_func_001481A0_0 *v) {
    f32 y = v->unk_04;
    f32 x = v->unk_00;
    f32 z = v->unk_08;
    return x * x + y * y + z * z;
}

void func_001481A0(unk_func_001481A0_2 *arg0) {
    unk_func_001481A0_0 sp90;
    unk_func_001481A0_0 spA0;
    unk_func_001481A0_0 spB0;
    unk_func_001481A0_3 spC0;
    unk_func_001481A0_0 spD0;
    unk_func_001481A0_0 spE0;
    unk_func_001481A0_0 *s1;
    void *s2;
    void *s3;
    f32 f20;
    f32 f21;
    f32 f22;
    f32 old;

    s2 = arg0->unk_E0;
    s3 = arg0->unk_80;
    f20 = func_001387B0(arg0)->unk_04;
    func_0014FFA0(s3, &sp90);
    func_0014FEA0(s2, &spA0);
    func_0014FDE0(s2, &spB0);
    f22 = sp90.unk_00 * spA0.unk_00 + sp90.unk_04 * spA0.unk_04 + sp90.unk_08 * spA0.unk_08;
    f21 = func_001E60E0(vsq((unk_func_001481A0_0 *)&arg0->unk_3C));
    {
        f32 t = f22 * func_001387B0(arg0)->unk_00;
        f21 = t * f21;
    }
    f21 = f21 / 10.0f;
    old = func_001387B0(arg0)->unk_0C;
    f21 = f21 * (1.0f - f20) + old * f20;
    f20 = f21 - old;
    if (f20 != 0.0f) {
        func_001387B0(arg0)->unk_0C = f21;
        spD0.unk_00 = 0.0f;
        spD0.unk_04 = 1.0f;
        spD0.unk_08 = 0.0f;
        spE0.unk_00 = spB0.unk_00 * func_001387B0(arg0)->unk_08;
        spE0.unk_04 = spB0.unk_04 * func_001387B0(arg0)->unk_08;
        spE0.unk_08 = spB0.unk_08 * func_001387B0(arg0)->unk_08;
        s1 = func_00155EE0(s2);
        func_00155EE0(s3);
        {
            unk_func_001481A0_3 *dst = (unk_func_001481A0_3 *)(s32)&spC0;
            dst->unk_00 = ((const unk_func_001481A0_3 *)s1)->unk_00;
            dst->unk_04 = ((const unk_func_001481A0_3 *)s1)->unk_04;
            dst->unk_08 = ((const unk_func_001481A0_3 *)s1)->unk_08;
        }
        func_00155E80(s2, &spE0);
        func_001508D0(s2, &spD0, f20);
        spD0.unk_00 = s1->unk_00 - spE0.unk_00;
        spD0.unk_04 = s1->unk_04 - spE0.unk_04;
        spD0.unk_08 = s1->unk_08 - spE0.unk_08;
        func_00155DA0(s2, (unk_func_001481A0_0 *)&spC0, &spD0);
    }
}
