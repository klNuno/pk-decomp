/* profile: opt_300 */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_001DF500_0;

typedef struct {
    f32 unk_00;
    s32 unk_04;
    s16 unk_08;
} unk_func_001DF500_1;

typedef struct {
    u8 pad_00[8];
    unk_func_001DF500_0 *unk_08;
} unk_func_001DF500_2;

typedef struct {
    u8 pad_00[0x14];
    unk_func_001DF500_0 unk_14;
    f32 unk_20;
    void *unk_24;
    unk_func_001DF500_0 unk_28;
    unk_func_001DF500_0 unk_34;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s16 unk_4C;
    u8 pad_4E[2];
    unk_func_001DF500_2 *unk_50;
    u8 pad_54[0xC];
    unk_func_001DF500_1 *unk_60;
    u8 pad_64[0x20C];
    unk_func_001DF500_1 *unk_270;
    unk_func_001DF500_0 unk_274;
    u8 pad_280[4];
    unk_func_001DF500_0 *unk_284;
    f32 unk_288;
    u8 unk_28C;
} unk_func_001DF500_3;

void func_001553C0(unk_func_001DF500_0 *, void *, unk_func_001DF500_0 *);
void func_00155810(unk_func_001DF500_0 *, void *, unk_func_001DF500_0 *);
void func_001559E0(unk_func_001DF500_0 *, void *, unk_func_001DF500_0 *);
void func_001DC2A0(unk_func_001DF500_0 *, unk_func_001DF500_0 *, unk_func_001DF500_0 *,
                  s32, f32, f32, s32, s32, s32, s32, s16,
                  unk_func_001DF500_0 *, unk_func_001DF500_0 *);
s32 func_001E16E0(unk_func_001DF500_0 *, unk_func_001DF500_0 *, unk_func_001DF500_0 *,
                 f32 *, f32, unk_func_001DF500_0 *, unk_func_001DF500_0 *);
s32 func_001E1BA0(unk_func_001DF500_0 *, unk_func_001DF500_0 *, f32);
f32 func_001E60E0(f32);

static inline void func_001DF500_copy(unk_func_001DF500_0 *out, unk_func_001DF500_0 *in) {
    s32 i;
    for (i = 0; i < 3; i++) {
        ((s32 *)out)[i] = ((s32 *)in)[i];
    }
}

static inline f32 func_001DF500_sq(f32 x) {
    return x * x;
}

void func_001DF500(unk_func_001DF500_3 *arg0)
{
    unk_func_001DF500_0 temp0;
    unk_func_001DF500_0 temp1;
    unk_func_001DF500_0 temp2;
    unk_func_001DF500_0 temp3;
    unk_func_001DF500_0 temp4;
    unk_func_001DF500_0 temp5;
    unk_func_001DF500_0 temp6;
    unk_func_001DF500_0 temp7;
    unk_func_001DF500_0 temp8;
    unk_func_001DF500_0 temp9;
    unk_func_001DF500_0 temp11;
    unk_func_001DF500_0 temp12;
    unk_func_001DF500_0 temp13;
    f32 temp14;
    f32 temp15;
    f32 temp16;
    f32 temp17;

    arg0->unk_284 = &arg0->unk_50->unk_08[arg0->unk_270->unk_08];
    if (func_001E1BA0(&arg0->unk_14, arg0->unk_284, arg0->unk_20 + arg0->unk_270->unk_00)) {
        temp0.unk_00 = -arg0->unk_34.unk_00;
        temp0.unk_04 = -arg0->unk_34.unk_04;
        temp0.unk_08 = -arg0->unk_34.unk_08;
        if (arg0->unk_28C) {
            temp15 = arg0->unk_20;
            arg0->unk_20 = arg0->unk_288;
            arg0->unk_288 = temp15;
            func_001DF500_copy(&temp13, &arg0->unk_14);
            func_001DF500_copy(&arg0->unk_14, &arg0->unk_274);
            func_001DF500_copy(&arg0->unk_274, &temp13);
            arg0->unk_28C = 0;
        }
        temp16 = arg0->unk_20 + arg0->unk_270->unk_00;
        if (func_001E1BA0(&arg0->unk_28, arg0->unk_284, temp16)) {
            f32 *y1 = &temp1.unk_04;
            f32 *z1 = &temp1.unk_08;
            temp1.unk_00 = arg0->unk_14.unk_00 - arg0->unk_284->unk_00;
            *y1 = arg0->unk_14.unk_04 - arg0->unk_284->unk_04;
            *z1 = arg0->unk_14.unk_08 - arg0->unk_284->unk_08;
            func_00155810(&temp1, arg0->unk_24, &temp1);
            temp17 = func_001E60E0(func_001DF500_sq(*z1) + (func_001DF500_sq(temp1.unk_00) + *y1 * *y1));
            if (temp17 != 0.0f) {
                temp17 = 1.0f / temp17;
                temp2.unk_00 = temp17 * temp1.unk_00;
                temp2.unk_04 = temp17 * *y1;
                temp2.unk_08 = temp17 * *z1;
            } else {
                temp2 = temp1;
            }
            func_001559E0(&temp3, arg0->unk_24, arg0->unk_284);
            temp3.unk_00 += arg0->unk_270->unk_00 * temp2.unk_00;
            temp3.unk_04 = temp3.unk_04 + arg0->unk_270->unk_00 * temp2.unk_04;
            (void)temp3.unk_04;
            temp3.unk_08 = temp3.unk_08 + arg0->unk_270->unk_00 * temp2.unk_08;
            (void)temp3.unk_08;
            temp4.unk_00 = (0.001f + temp16) * temp2.unk_00;
            temp4.unk_04 = (0.001f + temp16) * temp2.unk_04;
            temp4.unk_08 = (0.001f + temp16) * temp2.unk_08;
            temp4.unk_00 -= temp1.unk_00;
            temp4.unk_04 -= temp1.unk_04;
            temp4.unk_08 -= temp1.unk_08;
            func_00155810(&temp0, arg0->unk_24, &temp0);
            func_001559E0(&temp5, arg0->unk_24, &arg0->unk_14);
            func_001DC2A0(&temp4, &temp3, &temp2, arg0->unk_40, -1.0f, arg0->unk_60->unk_00,
                          arg0->unk_44, 3, 3, arg0->unk_48, arg0->unk_4C, &temp0, &temp5);
            return;
        }
        func_001559E0(&temp12, arg0->unk_24, &arg0->unk_14);
        if (func_001E16E0(&arg0->unk_28, &temp0, arg0->unk_284, &temp14, temp16, &temp6, &temp7)) {
            temp6.unk_00 = temp6.unk_00 + (arg0->unk_20 / temp16) * (arg0->unk_284->unk_00 - temp6.unk_00);
            temp6.unk_04 = temp6.unk_04 + (arg0->unk_20 / temp16) * (arg0->unk_284->unk_04 - temp6.unk_04);
            temp6.unk_08 = temp6.unk_08 + (arg0->unk_20 / temp16) * (arg0->unk_284->unk_08 - temp6.unk_08);
            func_001559E0(&temp8, arg0->unk_24, &temp6);
            func_001553C0(&temp9, arg0->unk_24, &temp7);
            temp11.unk_00 = 0.0f;
            temp11.unk_04 = 0.0f;
            temp11.unk_08 = 0.0f;
            func_00155810(&temp0, arg0->unk_24, &temp0);
            func_001DC2A0(&temp11, &temp8, &temp9, arg0->unk_40, temp14, arg0->unk_60->unk_00,
                          arg0->unk_44, 3, 3, arg0->unk_48, arg0->unk_4C, &temp0, &temp12);
        }
    }
}
