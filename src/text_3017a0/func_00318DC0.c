/* profile: opt_300_dpu_noprop */
#include "common.h"

typedef struct unk_func_00318DC0_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00318DC0_0;

typedef struct unk_func_00318DC0_1 {
    u8 unk_00;
    u8 pad_01[7];
    s32 unk_08;
    s32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
} unk_func_00318DC0_1;

typedef struct unk_func_00318DC0_2 {
    u8 pad_00[4];
    unk_func_00318DC0_0 *unk_04;
} unk_func_00318DC0_2;

s32 func_00100130(f64, f64);
f64 func_001258B0(f64, f64);
f64 func_00125908(u64, f64);
f64 func_00125C18(f64, f64);
f32 func_001E60E0(f32);
f32 func_00310970(f32);
f32 int2dB__Fi(f64);

void func_00318DC0(unk_func_00318DC0_1 *arg0, void *arg1, void *arg2, unk_func_00318DC0_2 *arg3,
                   unk_func_00318DC0_2 *arg4, unk_func_00318DC0_2 *arg5) {
    f32 temp;
    f32 temp2;
    f32 temp3;
    f32 temp4;
    f32 temp5;
    f32 temp6;
    f32 temp7;
    f32 temp8;
    f32 temp9;
    unk_func_00318DC0_0 *temp12;
    f32 *py;
    f32 *pz;
    s32 temp10;
    s32 temp11;
    s32 o10;
    s32 o11;

    if (arg0->unk_00 != 0) {
        temp = arg3->unk_04[arg0->unk_0C].unk_00 - arg3->unk_04[arg0->unk_08].unk_00;
        temp2 = arg3->unk_04[arg0->unk_0C].unk_04 - arg3->unk_04[arg0->unk_08].unk_04;
        temp3 = arg3->unk_04[arg0->unk_0C].unk_08 - arg3->unk_04[arg0->unk_08].unk_08;
        temp4 = func_001E60E0(func_00310970(temp3) + (func_00310970(temp) + func_00310970(temp2)));
        temp5 = 1.0f / temp4;
        temp10 = arg0->unk_08;
        temp11 = arg0->unk_0C;
        temp12 = arg4->unk_04;
        py = &temp12->unk_04;
        pz = &temp12->unk_08;
        o10 = temp10 * 12;
        o11 = temp11 * 12;
        temp6 = -(temp * *(f32 *)((u8 *)temp12 + o10) + temp2 * *(f32 *)((u8 *)py + o10) + temp3 * *(f32 *)((u8 *)pz + o10));
        temp7 = temp * *(f32 *)((u8 *)temp12 + o11) + temp2 * *(f32 *)((u8 *)py + o11) + temp3 * *(f32 *)((u8 *)pz + o11);
        temp8 = temp5 * (temp6 + temp7);
        temp9 = temp5 * (-arg0->unk_10 * (temp4 - arg0->unk_18) - arg0->unk_14 * temp8);
        temp2 = temp2 * temp9;
        temp3 = temp3 * temp9;
        temp6 = temp * temp9;

        if (temp10 == 0 && temp11 == 4) {
            temp = -temp;
            if ((f64)temp < 0.9 && func_00100130((f64)temp6, 0.0)) {
                u64 temp21 = 0x3FECCCCCCCCCCCCDUL;
                temp6 = -temp6;
                temp6 *= int2dB__Fi(func_001258B0(1.0, func_00125C18(func_00125908(temp21, (f64)temp), 3.0)));
            }
        }

        (*(f32 *)((u8 *)arg5->unk_04 + o10)) -= temp6;
        arg5->unk_04[arg0->unk_08].unk_04 -= temp2;
        arg5->unk_04[arg0->unk_08].unk_08 -= temp3;
        arg5->unk_04[arg0->unk_0C].unk_00 = temp6 + arg5->unk_04[arg0->unk_0C].unk_00;
        arg5->unk_04[arg0->unk_0C].unk_04 = temp2 + arg5->unk_04[arg0->unk_0C].unk_04;
        arg5->unk_04[arg0->unk_0C].unk_08 = temp3 + arg5->unk_04[arg0->unk_0C].unk_08;
    }
}
