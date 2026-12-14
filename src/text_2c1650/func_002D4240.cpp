/* profile: opt_300 */
#include "common.h"

typedef struct unk_002D4240_0 {
    struct unk_002D4240_0 *unk_00;
    struct unk_002D4240_0 *unk_04;
    u32 unk_08;
} unk_002D4240_0;

extern "C" {
void func_002CF1F0(unk_002D4240_0 *, unk_002D4240_0 **);
void func_002CF280(unk_002D4240_0 *, unk_002D4240_0 **);
void func_002D4240(unk_002D4240_0 *arg0, unk_002D4240_0 *arg1);
}

#define UNK_08(arg) ((unk_002D4240_0 *)((arg)->unk_08 & ~1U))
#define UNK_01(arg) ((u8)(s32)(((arg)->unk_08 & 1) != 0))

void func_002D4240(unk_002D4240_0 *arg0, unk_002D4240_0 *arg1)
{
    unk_002D4240_0 *temp0;
    unk_002D4240_0 *temp1;
    unk_002D4240_0 *temp2;
    bool temp6;
    unk_002D4240_0 *temp3;
    unk_002D4240_0 *temp4;
    unk_002D4240_0 *temp5;
    u32 temp7;
    u32 temp8;

    temp0 = arg0;
    if (arg0->unk_00 && arg0->unk_04) {
        temp1 = temp0->unk_04;
        if (temp1 != NULL) {
            while ((temp2 = temp1->unk_00) != NULL) {
                temp1 = temp2;
            }
            temp0 = temp1;
        } else {
            while (temp0 != (temp1 = UNK_08(temp0))->unk_00) {
                temp0 = temp1;
            }
            temp0 = temp1;
        }
    }

    temp1 = (temp0->unk_00 != NULL) ? temp0->unk_00 : temp0->unk_04;
    temp3 = UNK_08(temp0);
    if (temp1 != NULL) {
        temp1->unk_08 = (u32)temp3 | (temp1->unk_08 & 1U);
    }
    temp2 = UNK_08(temp0);
    if (temp0 == temp2->unk_00) {
        temp2->unk_00 = temp1;
        temp6 = true;
    } else {
        temp2->unk_04 = temp1;
        temp6 = false;
    }
    temp7 = (UNK_01(temp0) == 0);
    if (temp0 != arg0) {
        temp0->unk_08 = (u32)UNK_08(arg0) | (*(volatile u32 *)&temp0->unk_08 & 1U);
        temp2 = UNK_08(temp0);
        if (arg0 == temp2->unk_00) {
            temp2->unk_00 = temp0;
        } else {
            temp2->unk_04 = temp0;
        }
        temp0->unk_00 = arg0->unk_00;
        temp2 = temp0->unk_00;
        if (temp2 != NULL) {
            temp2->unk_08 = (u32)temp0 | (temp2->unk_08 & 1U);
        } else {
            temp3 = temp0;
        }
        temp0->unk_04 = arg0->unk_04;
        temp2 = temp0->unk_04;
        if (temp2 != NULL) {
            temp2->unk_08 = (u32)temp0 | (temp2->unk_08 & 1U);
        } else {
            temp3 = temp0;
        }
        if (UNK_01(arg0)) {
            temp0->unk_08 |= 1U;
        } else {
            temp0->unk_08 &= ~1U;
        }
        if (arg1 == arg0) {
            arg1 = temp0;
        }
    } else if (temp1 == NULL && arg0 == arg1) {
        temp7 = 0;
    }

    if (temp7 != 0) {
        while (temp1 != arg1 && (temp1 == NULL || !UNK_01(temp1))) {
            if (temp6) {
                temp4 = temp3->unk_04;
                if (UNK_01(temp4) == 1) {
                    temp4->unk_08 &= ~1U;
                    temp3->unk_08 |= 1U;
                    func_002CF280(temp3, &arg1);
                    temp4 = temp3->unk_04;
                }
                temp5 = temp4->unk_00;
                if ((temp5 == NULL || !UNK_01(temp5)) &&
                    (temp4->unk_04 == NULL || !UNK_01(temp4->unk_04))) {
                    temp1 = temp3;
                    temp4->unk_08 |= 1U;
                    temp3 = UNK_08(temp3);
                    temp6 = temp1 == temp3->unk_00;
                } else {
                    if (temp4->unk_04 == NULL || !UNK_01(temp4->unk_04)) {
                        temp5->unk_08 &= ~1U;
                        temp4->unk_08 |= 1U;
                        func_002CF1F0(temp4, &arg1);
                        temp4 = temp3->unk_04;
                    }
                    if (UNK_01(temp3)) {
                        temp4->unk_08 |= 1U;
                    } else {
                        temp4->unk_08 &= ~1U;
                    }
                    temp3->unk_08 &= ~1U;
                    temp5 = temp4->unk_04;
                    temp5->unk_08 &= ~1U;
                    func_002CF280(temp3, &arg1);
                    temp1 = arg1;
                }
            } else {
                temp4 = temp3->unk_00;
                if (UNK_01(temp4) == 1) {
                    temp4->unk_08 &= ~1U;
                    temp3->unk_08 |= 1U;
                    func_002CF1F0(temp3, &arg1);
                    temp4 = temp3->unk_00;
                }
                temp5 = temp4->unk_00;
                if ((temp5 == NULL || !UNK_01(temp5)) &&
                    (temp4->unk_04 == NULL || !UNK_01(temp4->unk_04))) {
                    temp1 = temp3;
                    temp4->unk_08 |= 1U;
                    temp3 = UNK_08(temp3);
                    temp6 = temp1 == temp3->unk_00;
                } else {
                    if (temp5 == NULL || !UNK_01(temp5)) {
                        temp5 = temp4->unk_04;
                        temp5->unk_08 &= ~1U;
                        temp4->unk_08 |= 1U;
                        func_002CF280(temp4, &arg1);
                        temp4 = temp3->unk_00;
                    }
                    if (UNK_01(temp3)) {
                        temp4->unk_08 |= 1U;
                    } else {
                        temp4->unk_08 &= ~1U;
                    }
                    temp3->unk_08 &= ~1U;
                    temp5 = temp4->unk_00;
                    temp5->unk_08 &= ~1U;
                    func_002CF1F0(temp3, &arg1);
                    temp1 = arg1;
                }
            }
        }
        if (temp1 != NULL) {
            temp1->unk_08 &= ~1U;
        }
    }
}
