/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0x20];
    s16 unk_20;
} unk_MOR_fn_xMorphing_0;

typedef struct {
    f32 unk_00;
    s16 unk_04;
    u8 pad_06[2];
    f32 *unk_08;
    unk_MOR_fn_xMorphing_0 **unk_0C;
} unk_MOR_fn_xMorphing_1;

typedef struct {
    u8 pad_00[0xC];
    f32 unk_0C;
} unk_MOR_fn_xMorphing_2;

typedef struct {
    unk_MOR_fn_xMorphing_1 *unk_00;
    s32 unk_04;
    unk_MOR_fn_xMorphing_2 *unk_08, *unk_0C;
} unk_MOR_fn_xMorphing_3;

typedef struct {
    u8 pad_00[4];
    unk_MOR_fn_xMorphing_3 *unk_04;
    u8 pad_08[0xC];
} unk_MOR_fn_xMorphing_4;

typedef struct {
    u8 pad_00[0x10];
    unk_MOR_fn_xMorphing_4 **unk_10;
    u8 pad_14[0xC0];
    void *unk_D4;
} unk_MOR_fn_xMorphing_5;

typedef struct {
    u8 pad_00[4];
    unk_MOR_fn_xMorphing_5 **unk_04;
} unk_MOR_fn_xMorphing_6;

typedef struct {
    u8 unk_00;
    u8 pad_01[3];
    unk_MOR_fn_xMorphing_6 *unk_04;
    s16 unk_08;
    s16 unk_0A[10];
    u8 unk_1E;
    u8 pad_1F;
    s32 unk_20;
    s16 unk_24;
    u8 unk_26;
    u8 pad_27;
    f32 unk_28[10], unk_50[10], unk_78[10];
    unk_MOR_fn_xMorphing_3 *unk_A0, *unk_A4;
} unk_MOR_fn_xMorphing_7;

extern "C" {
void *HMU_fn_p_vMalloc(s32, s32);
unk_MOR_fn_xMorphing_0 *func_00134060(unk_MOR_fn_xMorphing_0 *);
s32 func_00168770(unk_MOR_fn_xMorphing_1 *);
unk_MOR_fn_xMorphing_1 *func_00168820(s32);
void func_0019CB80(void *, u16, s16);
s16 func_0019D070(void *, s16);
extern s32 D_0035F3A8;
extern unk_MOR_fn_xMorphing_7 D_00365030[];
extern s32 D_005AB848[];

s16 MOR_fn_xMorphing(unk_MOR_fn_xMorphing_6 *arg0, s16 arg1, s16 *arg2, u8 arg3, f32 *arg4, s16 arg5, u8 arg6) {
    s16 j;
    unk_MOR_fn_xMorphing_3 *temp0, *temp1, *temp2;
    unk_MOR_fn_xMorphing_7 *temp4;
    s16 temp5;
    u8 i;
    bool temp7;
    u16 temp8;
    s32 temp10;
    unk_MOR_fn_xMorphing_2 *temp11;
    f32 temp9;

    temp0 = (*(*arg0->unk_04)->unk_10)[arg1].unk_04;
    for (i = 0; i < arg3; i++) {
        temp1 = (*(*arg0->unk_04)->unk_10)[arg2[i]].unk_04;
        if (func_00168770(temp0->unk_00) != func_00168770(temp1->unk_00)) {
            return -1;
        }
        for (j = 0; j < func_00168770(temp0->unk_00); j++) {
            if (temp0->unk_00->unk_0C[j]->unk_20 != temp1->unk_00->unk_0C[j]->unk_20) {
                return -1;
            }
        }
    }

    temp8 = (u16)arg5;
    temp10 = arg5;
    temp5 = func_0019D070((*arg0->unk_04)->unk_D4, temp10);
    if (temp5 == -1 || D_00365030[temp5].unk_00 == 0) {
        temp5 = -1;
        for (j = 0; j < 50; j++) {
            if (D_00365030[j].unk_00 == 0) {
                temp5 = j;
                break;
            }
        }
        if (temp5 == -1) {
            return -1;
        }
        temp7 = true;
    } else {
        temp7 = false;
    }
    temp4 = &D_00365030[temp5];
    temp4->unk_00 = 1;
    temp4->unk_24 = arg5;
    temp4->unk_04 = arg0;
    temp4->unk_08 = arg1;
    temp4->unk_20 = D_005AB848[0];
    temp4->unk_26 = arg3;

    for (i = 0; i < arg3; i++) {
        temp4->unk_0A[i] = arg2[i];
        temp9 = arg4[i];
        if (temp9 <= 1.0f) {
            temp4->unk_78[i] = temp4->unk_28[i] = temp4->unk_50[i] = temp9;
        } else {
            temp4->unk_78[i] = temp4->unk_28[i] = temp4->unk_50[i] = 1.0f;
        }
    }
    temp4->unk_1E = arg6;
    temp4->unk_A0 = temp0;
    if (temp7) {
        temp2 = (unk_MOR_fn_xMorphing_3 *)HMU_fn_p_vMalloc(0x10, 1);
        temp4->unk_A4 = temp2;
        temp2->unk_00 = func_00168820(func_00168770(temp0->unk_00));
        temp2->unk_00->unk_00 = temp0->unk_00->unk_00;
        temp2->unk_00->unk_04 = func_00168770(temp0->unk_00);
        temp2->unk_04 = temp0->unk_04;
        for (i = 0; i < arg3; i++) {
            temp1 = (*(*arg0->unk_04)->unk_10)[arg2[i]].unk_04;
            if (temp1->unk_0C != NULL && temp0->unk_0C != NULL) {
                if (temp1->unk_0C->unk_0C < temp0->unk_0C->unk_0C) {
                    temp2->unk_0C = temp0->unk_0C;
                } else {
                    temp2->unk_0C = temp1->unk_0C;
                }
            } else {
                temp2->unk_0C = temp0->unk_0C;
            }
            if (temp1->unk_08 != NULL && temp0->unk_08 != NULL) {
                if (temp1->unk_08->unk_0C < temp0->unk_08->unk_0C) {
                    temp2->unk_08 = temp0->unk_08;
                } else {
                    temp2->unk_08 = temp1->unk_08;
                }
            } else {
                temp2->unk_08 = temp0->unk_08;
            }
        }
        for (j = 0; j < func_00168770(temp2->unk_00); j++) {
            temp2->unk_00->unk_08[j] = temp4->unk_A0->unk_00->unk_08[j];
            temp2->unk_00->unk_0C[j] = func_00134060(temp4->unk_A0->unk_00->unk_0C[j]);
        }
        func_0019CB80((*arg0->unk_04)->unk_D4, temp8, temp5);
    }
    if (D_0035F3A8 < temp5) {
        D_0035F3A8 = temp5;
    }
    return temp5;
}
}
