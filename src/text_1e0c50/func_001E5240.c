/* profile: opt_300 */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_001E5240_0;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} unk_func_001E5240_1;

typedef struct {
    u8 pad_00[4];
    unk_func_001E5240_1 *unk_04;
    unk_func_001E5240_0 *unk_08;
    s16 unk_0C;
} unk_func_001E5240_2;

typedef struct {
    f32 unk_00;
    u8 pad_04[4];
    s16 unk_08;
    u8 pad_0A[2];
} unk_func_001E5240_3;

typedef struct {
    unk_func_001E5240_3 *unk_00;
    s16 unk_04;
} unk_func_001E5240_4;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[4];
} unk_func_001E5240_5;

typedef struct {
    unk_func_001E5240_5 *unk_00;
    s16 unk_04;
} unk_func_001E5240_6;

typedef struct {
    u8 pad_00[0x1C];
    s16 *unk_1C;
} unk_func_001E5240_7;

typedef struct {
    unk_func_001E5240_7 *unk_00;
    u8 pad_04[4];
    u16 *unk_08;
} unk_func_001E5240_8;

typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    u8 pad_04[4];
    unk_func_001E5240_0 *unk_08;
    s16 *unk_0C;
    void **unk_10;
    unk_func_001E5240_8 *unk_14;
} unk_func_001E5240_9;

typedef struct {
    unk_func_001E5240_0 unk_00;
    f32 unk_0C;
    s16 unk_10;
    s16 unk_12;
    u8 pad_14[4];
} unk_func_001E5240_10;

extern s32 func_00161FF0(s32);
extern u16 func_00162330(void *);
extern void func_001DBCD0(unk_func_001E5240_9 *, s16, s32 *);
extern s32 func_001E16E0(unk_func_001E5240_0 *, unk_func_001E5240_0 *, unk_func_001E5240_0 *,
                        f32 *, unk_func_001E5240_0 *, unk_func_001E5240_0 *, f32);
extern s32 func_001E1F60(unk_func_001E5240_0 *, unk_func_001E5240_0 *, unk_func_001E5240_0 *,
                        unk_func_001E5240_0 *, unk_func_001E5240_0 *, unk_func_001E5240_0 *,
                        f32 *, unk_func_001E5240_0 *, f32);
extern s32 func_001E2EF0(unk_func_001E5240_0 *, unk_func_001E5240_0 *, unk_func_001E5240_0 *,
                        unk_func_001E5240_0 *, unk_func_001E5240_0 *, f32 *,
                        unk_func_001E5240_0 *, unk_func_001E5240_0 *);
extern void func_001E5AE0(s16, s16 *, unk_func_001E5240_10 *, unk_func_001E5240_0 *,
                        s32, unk_func_001E5240_0 *, s16, s16);
extern void func_001E5C70(unk_func_001E5240_8 *, unk_func_001E5240_0 *, unk_func_001E5240_0 *,
                        unk_func_001E5240_7 **, f32 *, s16 *);

extern u32 D_00360100;
extern s32 *D_00360104;
extern s32 D_00360108;

#define UNK_DOT(arg0, arg1) ((arg0)->unk_00 * (arg1)->unk_00 + (arg0)->unk_04 * (arg1)->unk_04 + (arg0)->unk_08 * (arg1)->unk_08)

#define UNK_READ(arg, dst) { \
    s32 temp = (arg)[0]; \
    if (temp < 0x80) { \
        (dst) = (u8)temp; \
        (arg)++; \
    } else { \
        s16 temp1 = (u8)temp; \
        temp1 <<= 8; \
        temp1 += (arg)[1]; \
        (dst) = temp1 & 0x7FFF; \
        (arg) += 2; \
    } \
}

u8 func_001E5240(unk_func_001E5240_0 *arg0, unk_func_001E5240_0 *arg1,
                 unk_func_001E5240_0 *arg2, unk_func_001E5240_9 *arg3,
                 s16 arg4, s16 *arg5, unk_func_001E5240_10 *arg6) {
    unk_func_001E5240_7 *sp140[100];
    f32 sp2D0[100];
    unk_func_001E5240_0 sp468;
    unk_func_001E5240_0 sp478;
    f32 sp484;
    s32 sp488;
    s16 sp48E;
    s16 temp0;
    s16 temp1;
    s32 temp2;
    unk_func_001E5240_2 *spA0;
    s16 spB0;
    s16 spC0;
    s16 spD0;

    sp488 = 0;
    *arg5 = 0;

    if (arg3->unk_14 == NULL) {
        for (temp0 = 0; temp0 < arg3->unk_02; temp0++) {
            switch (arg3->unk_0C[temp0]) {
            case 1:
                if (D_00360100 != 0) {
                    func_001DBCD0(arg3, temp0, &sp488);
                    if (sp488 == 0) {
                        break;
                    }
                    temp2 = func_00161FF0(sp488);
                    if (temp2 == -1 || (D_00360100 & func_00162330((void *)temp2)) == 0) {
                        break;
                    }
                }
                {
                    spA0 = arg3->unk_10[temp0];

                    for (temp1 = 0; temp1 < spA0->unk_0C; temp1++) {
                        unk_func_001E5240_1 *temp4 = &spA0->unk_04[temp1];
                        unk_func_001E5240_0 *temp6 = &arg3->unk_08[temp4->unk_00];
                        unk_func_001E5240_0 *temp5 = &spA0->unk_08[temp1];

                        if (func_001E1F60(arg0, arg2, temp6,
                                          &arg3->unk_08[temp4->unk_02], &arg3->unk_08[temp4->unk_04],
                                          temp5, &sp484, &sp478, -UNK_DOT(temp5, temp6))) {
                            func_001E5AE0(arg4, arg5, arg6, arg0, 0, &sp478, temp0, temp1);
                        }
                    }
                }
                break;
            case 7: {
                unk_func_001E5240_4 *temp3 = arg3->unk_10[temp0];

                for (temp1 = 0; temp1 < temp3->unk_04; temp1++) {
                    unk_func_001E5240_3 *temp4 = &temp3->unk_00[temp1];

                    if (func_001E16E0(arg0, arg2, &arg3->unk_08[temp4->unk_08], &sp484,
                                      &sp478, &sp468, temp4->unk_00)) {
                        func_001E5AE0(arg4, arg5, arg6, arg0, 0, &sp478, temp0, temp1);
                    }
                }
                break;
            }
            case 8: {
                unk_func_001E5240_6 *temp3 = arg3->unk_10[temp0];

                for (temp1 = 0; temp1 < temp3->unk_04; temp1++) {
                    unk_func_001E5240_5 *temp4 = &temp3->unk_00[temp1];

                    if (func_001E2EF0(arg0, arg1, arg2, &arg3->unk_08[temp4->unk_00],
                                      &arg3->unk_08[temp4->unk_02], &sp484, &sp478, &sp468)) {
                        func_001E5AE0(arg4, arg5, arg6, arg0, 0, &sp478, temp0, temp1);
                    }
                }
                break;
            }
            }
        }
    } else {
        func_001E5C70(arg3->unk_14, arg0, arg2, sp140, sp2D0, &sp48E);
        spB0 = 0;
        D_00360108++;
        for (; spB0 < sp48E; spB0++) {
            s16 *temp4;
            u8 *temp6;

            spC0 = 0;
            temp4 = sp140[spB0]->unk_1C;
            spD0 = *temp4;
            temp6 = (u8 *)(temp4 + 1);
            for (; spC0 < spD0; spC0++) {
                s16 temp8;
                s16 temp9;

                UNK_READ(temp6, temp8);
                UNK_READ(temp6, temp9);
                if (D_00360108 != D_00360104[arg3->unk_14->unk_08[temp8] + temp9]) {
                    switch (arg3->unk_0C[temp8]) {
                    case 1:
                        if (D_00360100 != 0) {
                            func_001DBCD0(arg3, temp8, &sp488);
                            if (sp488 == 0) {
                                break;
                            }
                            temp2 = func_00161FF0(sp488);
                            if (temp2 == -1 || (D_00360100 & func_00162330((void *)temp2)) == 0) {
                                break;
                            }
                        }
                        {
                            unk_func_001E5240_2 *temp11 = arg3->unk_10[temp8];
                            unk_func_001E5240_1 *temp12 = &temp11->unk_04[temp9];
                            unk_func_001E5240_0 *temp13 = &temp11->unk_08[temp9];
                            unk_func_001E5240_0 *temp14 = &arg3->unk_08[temp12->unk_00];
                            f32 temp10 = -UNK_DOT(temp13, temp14);

                            if (func_001E1F60(arg0, arg2, temp14, &arg3->unk_08[temp12->unk_02],
                                              &arg3->unk_08[temp12->unk_04], temp13, &sp484,
                                              &sp478, temp10)) {
                                func_001E5AE0(arg4, arg5, arg6, arg0, 0, &sp478, temp8, temp9);
                            }
                        }
                        break;
                    case 7: {
                        unk_func_001E5240_3 *temp11 = &((unk_func_001E5240_4 *)arg3->unk_10[temp8])->unk_00[temp9];

                        if (func_001E16E0(arg0, arg2, &arg3->unk_08[temp11->unk_08], &sp484,
                                          &sp478, &sp468, temp11->unk_00)) {
                            func_001E5AE0(arg4, arg5, arg6, arg0, 0, &sp478, temp8, temp9);
                        }
                        break;
                    }
                    case 8: {
                        unk_func_001E5240_5 *temp11 = &((unk_func_001E5240_6 *)arg3->unk_10[temp8])->unk_00[temp9];

                        if (func_001E2EF0(arg0, arg1, arg2, &arg3->unk_08[temp11->unk_00],
                                          &arg3->unk_08[temp11->unk_02], &sp484, &sp478, &sp468)) {
                            func_001E5AE0(arg4, arg5, arg6, arg0, 0, &sp478, temp8, temp9);
                        }
                        break;
                    }
                    }
                    D_00360104[arg3->unk_14->unk_08[temp8] + temp9] = D_00360108;
                }
            }
        }
    }
    return *arg5 > 0;
}
