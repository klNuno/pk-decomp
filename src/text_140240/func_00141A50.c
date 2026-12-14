#include "common.h"

typedef struct unk_func_00141A50_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00141A50_0;

extern s32 D_0035F93C;
f32 func_001E60E0(f32);
void func_00152DF0(void *, unk_func_00141A50_0 *);

#define ABS(x) ((x) > 0.0f ? (x) : -(x))
#define NORM2(x, y, z) ((x) * (x) + (y) * (y) + (z) * (z))
#define CLEAR(p) ((p)->unk_00 = 0.0f, (p)->unk_04 = 0.0f, (p)->unk_08 = 0.0f)

static inline f32 vlen(unk_func_00141A50_0 *v) {
    f32 y = v->unk_04;
    f32 x = v->unk_00;
    f32 z = v->unk_08;
    return func_001E60E0(x * x + y * y + z * z);
}

void func_00141A50(unk_func_00141A50_0 *arg0, void *arg1, unk_func_00141A50_0 *arg2,
                   unk_func_00141A50_0 *arg3, unk_func_00141A50_0 *arg4, s32 arg5) {
    unk_func_00141A50_0 spA0;
    unk_func_00141A50_0 spB0;
    f32 *temp0;
    f32 *temp1;
    void *temp2;
    f32 temp15, temp16, temp18, temp14, temp17, temp19;
    f32 temp11;
    f32 temp20;
    f32 temp5;
    f32 temp3;
    f32 temp4;
    f32 temp6;
    f32 temp8;
    f32 temp7;
    f32 temp9;
    f32 temp10;
    f32 temp21;
    f32 temp12;
    u8 temp13;

    temp13 = (ABS(arg2->unk_00) < 0.001f && ABS(arg2->unk_04) < 0.001f) && ABS(arg2->unk_08) < 0.001f;
    if (temp13) {
        CLEAR(arg0);
        return;
    }

    temp2 = (u8 *)arg1 + 0xE0;
    temp0 = &spA0.unk_04;
    temp1 = &spA0.unk_08;
    temp14 = arg3->unk_04;
    temp15 = arg4->unk_08;
    temp16 = arg3->unk_08;
    temp17 = arg4->unk_04;
    spA0.unk_00 = temp14 * temp15 - temp16 * temp17;
    temp18 = arg4->unk_00;
    temp19 = arg3->unk_00;
    *temp0 = temp16 * temp18 - temp19 * temp15;
    *temp1 = temp19 * temp17 - temp14 * temp18;
    temp3 = spA0.unk_00;
    temp13 = (ABS(temp3) < 0.001f && ABS(*temp0) < 0.001f) && ABS(*temp1) < 0.001f;
    if (temp13) {
        CLEAR(arg0);
        return;
    }

    temp14 = *temp0;
    temp15 = *temp1;
    temp4 = func_001E60E0(NORM2(temp3, temp14, temp15));
    if (temp4 != 0.0f) {
        temp5 = 1.0f / temp4;
        spA0.unk_00 = temp5 * spA0.unk_00;
        *temp0 = temp5 * *temp0;
        *temp1 = temp5 * *temp1;
    }

    temp6 = *temp0;
    temp7 = arg2->unk_04;
    temp8 = arg2->unk_00;
    temp21 = spA0.unk_00;
    temp9 = *temp1;
    temp10 = arg2->unk_08;
    temp14 = temp6 * temp7;
    temp15 = temp21 * temp8;
    temp11 = (temp15 + temp14) + temp9 * temp10;
    if (arg5 != 0 && D_0035F93C == 1) {
        temp13 = (ABS(temp8) < 0.001f && ABS(temp7) < 0.001f) && ABS(temp10) < 0.001f;
        if (temp13 == 0) {
            temp4 = func_001E60E0(NORM2(temp8, temp7, temp10));
            if (temp4 != 0.0f) {
                temp5 = 1.0f / temp4;
                spB0.unk_00 = temp5 * arg2->unk_00;
                spB0.unk_04 = temp5 * arg2->unk_04;
                spB0.unk_08 = temp5 * arg2->unk_08;
            } else {
                spB0 = *arg2;
            }
        } else {
            CLEAR(&spB0);
        }

        temp12 = -(spB0.unk_00 * arg4->unk_00 + spB0.unk_04 * arg4->unk_04 + spB0.unk_08 * arg4->unk_08);
        if (temp11 > 0.0f) {
            temp20 = 1.0f;
        } else {
            temp20 = (temp11 < 0.0f) ? -1.0f : 0.0f;
        }
        temp7 = arg2->unk_04;
        temp8 = arg2->unk_00;
        temp10 = arg2->unk_08;
        temp4 = func_001E60E0(NORM2(temp8, temp7, temp10));
        temp11 = temp4 * temp20;
        if (!(temp12 <= 0.92718f)) {
            temp11 *= (1.0f - temp12) / 0.07282001f;
        } else {
            temp11 = temp11;
        }
    }

    arg0->unk_00 = temp11 * spA0.unk_00;
    arg0->unk_04 = temp11 * temp6;
    arg0->unk_08 = temp11 * temp9;
    temp3 = arg4->unk_00 * (0.01f * vlen(arg0));
    temp4 = arg4->unk_04 * (0.01f * vlen(arg0));
    temp5 = arg4->unk_08 * (0.01f * vlen(arg0));
    arg0->unk_00 += temp3;
    arg0->unk_04 += temp4;
    arg0->unk_08 += temp5;
    func_00152DF0(temp2, arg0);
}
