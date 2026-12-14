/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0xC];
    f32 unk_0C;
} unk_func_001356A0_0;

typedef struct {
    f32 unk_00;
    s16 unk_04;
    f32 *unk_08;
    s32 *unk_0C;
} unk_func_001356A0_1;

typedef struct {
    unk_func_001356A0_1 *unk_00;
    s32 unk_04;
    unk_func_001356A0_0 *unk_08;
    unk_func_001356A0_0 *unk_0C;
} unk_func_001356A0_2;

typedef struct {
    u8 pad_00[4];
    unk_func_001356A0_2 *unk_04;
    u8 pad_08[0xC];
} unk_func_001356A0_3;

typedef struct {
    u8 pad_00[0x10];
    unk_func_001356A0_3 **unk_10;
    u8 pad_14[0xC0];
    s32 unk_D4;
} unk_func_001356A0_4;

typedef struct {
    u8 pad_00[4];
    unk_func_001356A0_4 **unk_04;
} unk_func_001356A0_5;

typedef struct {
    u8 unk_00;
    unk_func_001356A0_5 *unk_04;
    s16 unk_08;
    s16 unk_0A[10];
    u8 unk_1E;
    s32 unk_20;
    s16 unk_24;
    u8 unk_26;
    f32 unk_28[10];
    f32 unk_50[10];
    f32 unk_78[10];
    unk_func_001356A0_2 *unk_A0;
    unk_func_001356A0_2 *unk_A4;
} unk_func_001356A0_6;

extern "C" {
extern s32 D_0035F3A8;
extern unk_func_001356A0_6 D_00365030[];
extern s32 D_005AB848[];

void *HMU_fn_p_vMalloc(u32, s32);
s32 func_00134060(s32);
s32 func_00168770(unk_func_001356A0_1 *);
unk_func_001356A0_1 *func_00168820(s32);
void func_0019CB80(s32, u16, s16);
s16 func_0019D070(s32, s16);


s16 func_001356A0(unk_func_001356A0_5 *arg0, s16 arg1, s16 *arg2, u8 arg3,
                  f32 *arg4, s16 arg5, u8 arg6)
{
    unk_func_001356A0_6 *temp;
    unk_func_001356A0_2 *temp2;
    unk_func_001356A0_2 *temp3;
    s16 i;
    bool unk_00;
    u8 j;
    s16 temp10;
    u16 unk_01 = arg5;

    temp2 = (*(*arg0->unk_04)->unk_10)[arg1].unk_04;
    temp10 = func_0019D070((*arg0->unk_04)->unk_D4, arg5);
    if (temp10 == -1 || D_00365030[temp10].unk_00 == 0) {
        temp10 = -1;
        for (i = 0; i < 50; i++) {
            if (D_00365030[i].unk_00 == 0) {
                temp10 = i;
                break;
            }
        }
        if (temp10 == -1) {
            return -1;
        }
        unk_00 = true;
    } else {
        unk_00 = false;
    }
    temp = &D_00365030[temp10];
    temp->unk_00 = 1;
    temp->unk_24 = arg5;
    temp->unk_04 = arg0;
    temp->unk_08 = arg1;
    temp->unk_20 = D_005AB848[0];
    temp->unk_26 = arg3;
    for (j = 0; j < arg3; j++) {
        f32 temp9;
        temp->unk_0A[j] = arg2[j];
        temp9 = arg4[j];
        if (temp9 <= 1.0f) {
            temp->unk_50[j] = temp9;
            temp->unk_28[j] = temp9;
            temp->unk_78[j] = temp9;
        } else {
            temp->unk_50[j] = 1.0f;
            temp->unk_28[j] = 1.0f;
            temp->unk_78[j] = 1.0f;
        }
    }
    temp->unk_1E = arg6;
    temp->unk_A0 = temp2;
    if (unk_00) {
        temp3 = (unk_func_001356A0_2 *)HMU_fn_p_vMalloc(0x10, 1);
        temp->unk_A4 = temp3;
        temp3->unk_00 = func_00168820(func_00168770(temp2->unk_00));
        temp3->unk_00->unk_00 = temp2->unk_00->unk_00;
        temp3->unk_00->unk_04 = func_00168770(temp2->unk_00);
        temp3->unk_04 = temp2->unk_04;

        for (j = 0; j < arg3; j++) {
            unk_func_001356A0_2 *temp4 = (*(*arg0->unk_04)->unk_10)[arg2[j]].unk_04;
            unk_func_001356A0_0 *temp6;
            unk_func_001356A0_0 *temp5;
            unk_func_001356A0_0 *temp7;
            unk_func_001356A0_0 *temp8;
            temp5 = temp4->unk_0C;
            if (temp5 != NULL && (temp6 = temp2->unk_0C) != NULL) {
                if (temp5->unk_0C < temp6->unk_0C) {
                    temp3->unk_0C = temp6;
                } else {
                    temp3->unk_0C = temp5;
                }
            } else {
                temp3->unk_0C = temp2->unk_0C;
            }
            temp8 = temp4->unk_08;
            if (temp8 != NULL && (temp7 = temp2->unk_08) != NULL) {
                if (temp8->unk_0C < temp7->unk_0C) {
                    temp3->unk_08 = temp7;
                } else {
                    temp3->unk_08 = temp8;
                }
            } else {
                temp3->unk_08 = temp2->unk_08;
            }
        }
        for (i = 0; i < func_00168770(temp3->unk_00); i++) {
            temp3->unk_00->unk_08[i] = temp->unk_A0->unk_00->unk_08[i];
            temp3->unk_00->unk_0C[i] = func_00134060(temp->unk_A0->unk_00->unk_0C[i]);
        }
        func_0019CB80((*arg0->unk_04)->unk_D4, unk_01, temp10);
    }
    if (D_0035F3A8 < temp10) {
        D_0035F3A8 = temp10;
    }
    return temp10;
}
}
