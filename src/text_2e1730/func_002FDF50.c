/* profile: opt */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_002FDF50_0;

typedef struct {
    u8 pad_00[0xC];
    unk_func_002FDF50_0 *unk_0C;
} unk_func_002FDF50_1;

typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    u8 pad_10[4];
    u32 unk_14;
} unk_func_002FDF50_2;

f32 func_002CD150(f32);
void func_002CFEF0(unk_func_002FDF50_1 **);
f32 func_002FD220(unk_func_002FDF50_0 *, unk_func_002FDF50_0 *);
f32 func_002FD2F0(unk_func_002FDF50_0 *, unk_func_002FDF50_0 *);
void func_002FD510(unk_func_002FDF50_1 **, unk_func_002FDF50_1 *);
unk_func_002FDF50_1 *func_002FD520(void *);
unk_func_002FDF50_1 **func_002FD7A0(void *);
unk_func_002FDF50_1 **func_002FDF30(void *);
f32 func_002FEC00(void *, f32);

void func_002FDF50(unk_func_002FDF50_2 *arg0, unk_func_002FDF50_0 *arg1, unk_func_002FDF50_0 *arg2, void *arg3) {
    unk_func_002FDF50_1 *sp84;
    unk_func_002FDF50_1 *sp88;
    unk_func_002FDF50_1 *sp8C;
    f32 temp26;
    f32 temp0;
    f32 temp1;
    f32 temp2;
    f32 temp3;
    f32 temp4;
    f32 temp5;
    f32 temp6;
    f32 temp17;
    f32 temp7;
    f32 temp8;
    f32 temp9;
    f32 temp12;
    unk_func_002FDF50_0 *temp14;
    unk_func_002FDF50_0 *temp15;
    s32 temp16;

    temp16 = arg0->unk_0C;
    if (temp16 == 0) {
        arg1->unk_00 = 0.5f;
        arg1->unk_08 = 0.0f;
        arg1->unk_04 = 1.0f;
        arg1->unk_0C = 0.5f;
        return;
    }
    if (temp16 == 1) {
        temp14 = (*func_002FDF30(&arg0->unk_14))->unk_0C;
        {
            f32 x, y, z;
            x = arg2->unk_00;
            y = arg2->unk_04;
            z = arg2->unk_08;
            x -= temp14->unk_00;
            y -= temp14->unk_04;
            z -= temp14->unk_08;
            temp6 = func_002FEC00(arg3, func_002CD150(x * x + y * y + z * z));
        }
        temp5 = func_002FD2F0(temp14, arg2);
        temp8 = func_002FD220(temp14, arg2);
        arg1->unk_00 = temp5;
        arg1->unk_08 = temp6;
        arg1->unk_04 = 1.0f;
        arg1->unk_0C = temp8;
        return;
    }
    temp3 = 0.0f;
    temp4 = -100.0f;
    temp0 = 0.0f;
    temp1 = 0.0f;
    temp2 = 0.0f;
    func_002FD510(&sp88, *func_002FD7A0(&arg0->unk_0C));
    sp84 = sp88;
    while (func_002FD510(&sp8C, func_002FD520(&arg0->unk_0C)), sp84 != sp8C) {
        temp15 = sp84->unk_0C;
        {
            f32 x, y, z;
            x = arg2->unk_00;
            y = arg2->unk_04;
            z = arg2->unk_08;
            x -= temp15->unk_00;
            y -= temp15->unk_04;
            z -= temp15->unk_08;
            temp7 = func_002FEC00(arg3, func_002CD150(x * x + y * y + z * z));
        }
        temp17 = func_002FD2F0(temp15, arg2);
        temp8 = func_002FD220(temp15, arg2);
        arg1->unk_00 = temp17;
        arg1->unk_08 = temp7;
        arg1->unk_04 = 1.0f;
        arg1->unk_0C = temp8;
        temp7 = arg1->unk_08;
        if (temp4 < temp7) {
            temp4 = temp7;
        }
        temp26 = 0.0625f * temp7;
        temp9 = temp26 * temp26;
        temp12 = 1.0f + (0.01125f * temp9 + 0.0005625f * (temp9 * temp26) + 0.15f * temp26);
        temp12 *= temp12;
        temp12 *= temp12;
        temp12 *= temp12;
        temp12 *= temp12;
        temp3 += temp12;
        temp0 += temp12 * arg1->unk_00;
        temp1 += temp12 * arg1->unk_0C;
        temp2 += arg1->unk_04 * temp12;
        func_002CFEF0(&sp84);
    }
    if (0.0f != temp3) {
        arg1->unk_00 = temp0 / temp3;
        arg1->unk_0C = temp1 / temp3;
        arg1->unk_04 = temp2 / temp3;
    } else {
        arg1->unk_00 = 0.5f;
        arg1->unk_08 = -100.0f;
        arg1->unk_04 = 1.0f;
        arg1->unk_0C = 0.5f;
    }
    arg1->unk_08 = temp4;
}
