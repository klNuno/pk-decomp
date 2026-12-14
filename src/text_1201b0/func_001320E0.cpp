/* profile: opt_300 */
#include "common.h"

struct unk_func_001320E0_0 {
    f32 unk_00, unk_04, unk_08;
};

struct unk_func_001320E0_3 {
    u32 unk_00, unk_04, unk_08;
};

union unk_func_001320E0_4 {
    unk_func_001320E0_0 unk_00;
    unk_func_001320E0_3 unk_00w;
};

struct unk_func_001320E0_2;

struct unk_func_001320E0_1 {
    u8 pad_00[0x28];
    unk_func_001320E0_2 **unk_28;
    s32 unk_2C;
    u8 pad_30[0x18];
    unk_func_001320E0_3 unk_48, unk_54;
    u8 pad_60[4];
    u8 unk_64;
    u8 pad_65[2];
    s8 unk_67;
};

struct unk_func_001320E0_2 {
    u8 pad_00[4];
    unk_func_001320E0_1 *unk_04;
    u8 pad_08[0x14];
    void *unk_1C;
};

extern "C" unk_func_001320E0_2 *func_00132470(void *, const unk_func_001320E0_0 *);

static inline s32 func_001320E0_0(const unk_func_001320E0_1 *arg0, const unk_func_001320E0_0 *arg1)
{
    unk_func_001320E0_4 temp0, temp1;

    ((volatile unk_func_001320E0_3 *)&temp0)->unk_00 = arg0->unk_48.unk_00;
    ((volatile unk_func_001320E0_3 *)&temp0)->unk_04 = arg0->unk_48.unk_04;
    ((volatile unk_func_001320E0_3 *)&temp0)->unk_08 = arg0->unk_48.unk_08;
    ((volatile unk_func_001320E0_3 *)&temp1)->unk_00 = arg0->unk_54.unk_00;
    ((volatile unk_func_001320E0_3 *)&temp1)->unk_04 = arg0->unk_54.unk_04;
    ((volatile unk_func_001320E0_3 *)&temp1)->unk_08 = arg0->unk_54.unk_08;

    if (arg1->unk_00 < temp0.unk_00.unk_00 || !(arg1->unk_00 <= temp1.unk_00.unk_00)) {
        return 0;
    }
    if (arg1->unk_04 < temp0.unk_00.unk_04 || !(arg1->unk_04 <= temp1.unk_00.unk_04)) {
        return 0;
    }
    if (arg1->unk_08 < temp0.unk_00.unk_08 || !(arg1->unk_08 <= temp1.unk_00.unk_08)) {
        return 0;
    }
    return 1;
}

extern "C" void func_001320E0(void *arg0, const unk_func_001320E0_0 *arg1, unk_func_001320E0_2 **arg2)
{
    unk_func_001320E0_2 *temp0 = *arg2;
    unk_func_001320E0_1 *temp1 = temp0->unk_04;
    unk_func_001320E0_1 *temp2;
    unk_func_001320E0_2 **temp3;
    unk_func_001320E0_1 *temp6;
    s32 temp4;
    unk_func_001320E0_2 *temp5;

    if (func_001320E0_0(temp0->unk_04, arg1) && temp1->unk_64 == 0) {
        temp2 = temp0->unk_04;
        temp3 = temp2->unk_28;
        temp4 = temp2->unk_2C;
        while (temp4 > 0) {
            temp5 = *temp3;
            temp6 = temp5->unk_04;
            if (temp6->unk_67 <= temp1->unk_67) {
                return;
            }
            if (temp6->unk_64 == 0 && func_001320E0_0(temp6, arg1)) {
                *arg2 = temp5;
                return;
            }
            temp4--;
            temp3++;
        }
        return;
    }
    {
        unk_func_001320E0_1 *temp7;
        unk_func_001320E0_2 *temp10;
        s32 temp9;
        unk_func_001320E0_2 **temp8;
        unk_func_001320E0_1 *temp11;

        temp7 = temp0->unk_04;
        temp8 = temp7->unk_28;
        temp9 = temp7->unk_2C;
        while (temp9 > 0) {
            temp10 = *temp8;
            temp11 = temp10->unk_04;
            if (temp11->unk_64 == 0 && func_001320E0_0(temp11, arg1)) {
                *arg2 = temp10;
                return;
            }
            temp9--;
            temp8++;
        }

        *arg2 = func_00132470(temp0->unk_1C, arg1);
    }
}
