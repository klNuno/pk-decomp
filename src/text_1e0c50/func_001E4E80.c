/* profile: opt_300 */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_001E4E80_0;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} unk_func_001E4E80_1;

typedef struct {
    f32 unk_00;
    u8 pad_04[4];
    s16 unk_08;
    u8 pad_0A[2];
} unk_func_001E4E80_2;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[4];
} unk_func_001E4E80_3;

typedef struct {
    void *unk_00;
    s16 unk_04;
    u8 pad_06[6];
    unk_func_001E4E80_1 *unk_0C;
    u8 pad_10[4];
    unk_func_001E4E80_0 *unk_14;
} unk_func_001E4E80_4;

typedef struct {
    unk_func_001E4E80_0 *unk_00;
    u8 pad_04[8];
    s16 *unk_0C;
    unk_func_001E4E80_4 **unk_10;
    u8 pad_14[0xE];
    s16 unk_22;
} unk_func_001E4E80_5;

s32 func_001E16E0(unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, f32 *, unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, f32);
s32 func_001E1F60(unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, f32 *, unk_func_001E4E80_0 *, f32);
s32 func_001E2EF0(unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, unk_func_001E4E80_0 *, f32 *, unk_func_001E4E80_0 *, unk_func_001E4E80_0 *);
void func_001E5AE0(void *, s16 *, void *, unk_func_001E4E80_0 *, s32, unk_func_001E4E80_0 *, s16, s16);

s32 func_001E4E80(unk_func_001E4E80_0 *arg0, unk_func_001E4E80_0 *arg1, unk_func_001E4E80_0 *arg2, unk_func_001E4E80_5 *arg3, void *arg4, s16 *arg5, void *arg6) {
    unk_func_001E4E80_0 temp;
    unk_func_001E4E80_0 temp2;
    f32 temp3;
    s16 i;
    s16 j;

    *arg5 = 0;
    for (i = 0; i < arg3->unk_22; i++) {
        switch (arg3->unk_0C[i]) {
        case 1:
            {
                unk_func_001E4E80_4 *temp4 = arg3->unk_10[i];

                for (j = 0; j < temp4->unk_04; j++) {
                    unk_func_001E4E80_1 *temp5 = &temp4->unk_0C[j];
                    unk_func_001E4E80_0 *temp7 = &arg3->unk_00[temp5->unk_00];
                    unk_func_001E4E80_0 *temp6 = &temp4->unk_14[j];

                    if (func_001E1F60(arg0, arg2, temp7, &arg3->unk_00[temp5->unk_02],
                                      &arg3->unk_00[temp5->unk_04], temp6, &temp3, &temp2,
                                      -(temp6->unk_00 * temp7->unk_00 + temp6->unk_04 * temp7->unk_04 + temp6->unk_08 * temp7->unk_08))) {
                        func_001E5AE0(arg4, arg5, arg6, arg0, 0, &temp2, i, j);
                    }
                }
            }
            break;
        case 7:
            {
                unk_func_001E4E80_4 *temp4 = arg3->unk_10[i];

                for (j = 0; j < temp4->unk_04; j++) {
                    unk_func_001E4E80_2 *temp5 = &((unk_func_001E4E80_2 *)temp4->unk_00)[j];

                    if (func_001E16E0(arg0, arg2, &arg3->unk_00[temp5->unk_08], &temp3, &temp2, &temp, temp5->unk_00)) {
                        func_001E5AE0(arg4, arg5, arg6, arg0, 0, &temp2, i, j);
                    }
                }
            }
            break;
        case 8:
            {
                unk_func_001E4E80_4 *temp4 = arg3->unk_10[i];

                for (j = 0; j < temp4->unk_04; j++) {
                    unk_func_001E4E80_3 *temp5 = &((unk_func_001E4E80_3 *)temp4->unk_00)[j];

                    if (func_001E2EF0(arg0, arg1, arg2, &arg3->unk_00[temp5->unk_00], &arg3->unk_00[temp5->unk_02],
                                      &temp3, &temp2, &temp)) {
                        func_001E5AE0(arg4, arg5, arg6, arg0, 0, &temp2, i, j);
                    }
                }
            }
            break;
        }
    }
    return *arg5 > 0;
}
