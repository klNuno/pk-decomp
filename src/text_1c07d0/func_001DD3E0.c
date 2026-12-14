/* profile: opt_300 */
#include "common.h"

typedef union {
    u32 unk_00[3];
    f32 unk_04[3];
} unk_001DD3E0_0;

typedef struct {
    unk_001DD3E0_0 unk_00;
    unk_001DD3E0_0 unk_0C;
} unk_001DD3E0_1;

typedef struct {
    u8 pad_00[4];
    s16 (*unk_04)[3];
    u8 pad_08[4];
    s16 unk_0C;
    s16 unk_0E;
} unk_001DD3E0_2;

typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[2];
} unk_001DD3E0_3;

typedef struct {
    s16 unk_00[2];
    u8 pad_04[4];
} unk_001DD3E0_4;

typedef struct {
    unk_001DD3E0_3 *unk_00;
    s16 unk_04;
    s16 unk_06;
} unk_001DD3E0_5;

typedef struct {
    unk_001DD3E0_4 *unk_00;
    s16 unk_04;
    s16 unk_06;
} unk_001DD3E0_6;

typedef union {
    unk_001DD3E0_2 unk_00;
    unk_001DD3E0_5 unk_04;
    unk_001DD3E0_6 unk_08;
} unk_001DD3E0_8;

typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    u8 pad_04[4];
    unk_001DD3E0_0 *unk_08;
    s16 *unk_0C;
    unk_001DD3E0_8 **unk_10;
    u8 pad_14[4];
    unk_001DD3E0_1 *unk_18;
} unk_001DD3E0_7;

void func_001DDB20(f32 *, f32 *, f32 *);

#define UNK_00(temp, temp2, arg)                  \
    {                                           \
        (temp)->unk_00[0] = (arg).unk_00[0];     \
        (temp)->unk_00[1] = (arg).unk_00[1];     \
        (temp)->unk_00[2] = (arg).unk_00[2];     \
        (temp2)->unk_00[0] = (arg).unk_00[0];    \
        (temp2)->unk_00[1] = (arg).unk_00[1];    \
        (temp2)->unk_00[2] = (arg).unk_00[2];    \
    }

void func_001DD3E0(unk_001DD3E0_7 *arg0, s16 arg1) {
    s16 temp;
    s16 temp2;
    s16 temp3;
    unk_001DD3E0_8 *temp13;
    unk_001DD3E0_8 *temp12;
    s16 temp4;
    unk_001DD3E0_0 *temp8;
    unk_001DD3E0_0 *temp7;
    unk_001DD3E0_1 *temp6;
    s32 temp5;
    temp6 = &arg0->unk_18[arg1];
    temp7 = &temp6->unk_00;
    temp8 = (unk_001DD3E0_0 *)((u8 *)temp6 + 0xC);
    temp5 = 0;

    for (temp = 0; temp < arg0->unk_02; temp++) {
        temp2 = arg0->unk_0C[temp];
        switch (temp2) {
        case 1:
            temp3 = arg0->unk_10[temp]->unk_00.unk_0E;
            break;
        case 7:
            temp3 = arg0->unk_10[temp]->unk_04.unk_06;
            break;
        case 8:
            temp3 = arg0->unk_10[temp]->unk_08.unk_06;
            break;
        default:
            temp3 = -1;
            break;
        }
        if (arg1 == temp3) {
            switch (temp2) {
            case 1: {
                temp12 = arg0->unk_10[temp];
                if (!temp5 && temp12->unk_00.unk_0C) {
                    temp5 = 1;
                    UNK_00(temp7, temp8, arg0->unk_08[temp12->unk_00.unk_04[0][0]]);
                }
                for (temp4 = 0; temp4 < temp12->unk_00.unk_0C; temp4++) {
                    func_001DDB20(temp7->unk_04, temp8->unk_04, arg0->unk_08[temp12->unk_00.unk_04[temp4][0]].unk_04);
                    func_001DDB20(temp7->unk_04, temp8->unk_04, arg0->unk_08[temp12->unk_00.unk_04[temp4][1]].unk_04);
                    func_001DDB20(temp7->unk_04, temp8->unk_04, arg0->unk_08[temp12->unk_00.unk_04[temp4][2]].unk_04);
                }
                break;
            }
            case 7: {
                temp12 = arg0->unk_10[temp];
                if (!temp5 && temp12->unk_04.unk_04) {
                                        UNK_00(temp7, temp8, arg0->unk_08[temp12->unk_04.unk_00[0].unk_08]);
                    temp5 = 1;
                }
                for (temp4 = 0; temp4 < temp12->unk_04.unk_04; temp4++) {
                    func_001DDB20(temp7->unk_04, temp8->unk_04, arg0->unk_08[temp12->unk_04.unk_00[temp4].unk_08].unk_04);
                }
                break;
            }
            case 8: {
                temp13 = arg0->unk_10[temp];
                if (!temp5 && temp13->unk_08.unk_04) {
                                        UNK_00(temp7, temp8, arg0->unk_08[temp13->unk_08.unk_00[0].unk_00[0]]);
                    temp5 = 1;
                }
                for (temp4 = 0; temp4 < temp13->unk_08.unk_04; temp4++) {
                    func_001DDB20(temp7->unk_04, temp8->unk_04, arg0->unk_08[temp13->unk_08.unk_00[temp4].unk_00[0]].unk_04);
                    func_001DDB20(temp7->unk_04, temp8->unk_04, arg0->unk_08[temp13->unk_08.unk_00[temp4].unk_00[1]].unk_04);
                }
                break;
            }
            }
        }
    }
}
