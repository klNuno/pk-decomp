/* profile: o0_301_p */
#include "common.h"

typedef struct {
    f32 unk_00, unk_04, unk_08;
} unk_func_00210670_0;

typedef struct {
    union {
        unk_func_00210670_0 unk_00;
        void *unk_00_ptr;
        s32 unk_00_s32;
        f32 unk_00_f32;
    } unk_00;
    s32 unk_0C;
} unk_func_00210670_1;

typedef struct {
    u8 pad_00[0x20];
    s32 unk_20;
} unk_func_00210670_2;

unk_func_00210670_2 *HIE_fn_hGetSuperObjectObject(s32);
s32 *fn_p_stEvalTree(s32, s32 *, unk_func_00210670_1 *);
void fn_vGetUltraOperatorPerso(s32, s32, s32 *);
f32 func_00114D70(f32);
s32 func_0012C650(unk_func_00210670_0 *, unk_func_00210670_0 *, s32);
f32 func_00151360(f32);
void func_00155EC0(s32, unk_func_00210670_0 *);
s32 func_001979C0(s32);
s32 func_001BE470(s32);
f32 func_001E60E0(f32);
void func_001EDBB0(s32, void *);
s32 func_001F09A0(void *);
void *func_001F09C0(void *, s32, s32 *);
f32 func_001F0CA0(void);
f32 func_001F0CB0(void);
f32 func_001F0D40(void *);
void func_001F0DC0(void *, unk_func_00210670_0 *);
s32 func_00208CC0(s32);

s32 *func_00210670(s32 arg0, s32 *arg1, unk_func_00210670_1 *arg2) {
    unk_func_00210670_1 temp0;
    unk_func_00210670_0 temp1;
    unk_func_00210670_0 temp2;
    unk_func_00210670_0 temp3;
    unk_func_00210670_0 temp4;
    unk_func_00210670_0 temp5;
    unk_func_00210670_0 temp6;
    unk_func_00210670_0 temp7;
    s32 temp8;
    s32 temp9;
    s32 temp10;
    f32 temp11;
    f32 temp12;
    f32 temp13;
    f32 temp14;
    s32 temp15;
    f32 temp16;
    f32 temp17;
    f32 temp18;
    f32 temp19;
    f32 temp20;
    s32 temp21;
    s32 temp22;
    s32 temp23;
    void *temp24;
    void *temp25;
    void *temp26;
    void *temp27;
    s32 i;
    u8 temp28;
    void *temp29;

    temp22 = arg1[-2];
    temp8 = 0;
    temp23 = 0;
    temp24 = NULL;
    temp25 = NULL;
    temp26 = NULL;
    temp27 = NULL;
    temp11 = -1.0f;
    fn_vGetUltraOperatorPerso(func_00208CC0(temp22), arg0, &temp21);
    temp14 = func_001F0CB0();
    temp13 = func_001F0CA0();
    arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
    temp29 = arg2->unk_00.unk_00_ptr;
    if (temp22 != 0xA3) {
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp8 = arg2->unk_00.unk_00_s32;
    }
    temp16 = 0.0f;
    temp5.unk_08 = temp5.unk_04 = temp5.unk_00 = 0.0f;
    if (temp22 == 0xA3) {
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp4 = arg2->unk_00.unk_00;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp5 = arg2->unk_00.unk_00;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp16 = (arg2->unk_0C == 8) ? arg2->unk_00.unk_00_f32 : (f32)arg2->unk_00.unk_00_s32;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp23 = arg2->unk_00.unk_00_s32;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp26 = arg2->unk_00.unk_00_ptr;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp27 = arg2->unk_00.unk_00_ptr;
    }
    if (temp22 == 0x9D) {
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp20 = func_00151360(arg2->unk_00.unk_00_f32);
    } else {
        temp20 = 1.0f;
    }

    switch (temp22) {
    case 0x9E:
    case 0x9F:
    case 0xA0:
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp23 = arg2->unk_00.unk_00_s32;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp26 = arg2->unk_00.unk_00_ptr;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp27 = arg2->unk_00.unk_00_ptr;
    case 0x9C:
    case 0x9D:
    case 0xA3:
        if (!temp29) {
            arg2->unk_00.unk_00_ptr = NULL;
            arg2->unk_0C = 0xA;
            return arg1;
        }
        func_00155EC0(func_001979C0(temp21), &temp2);
        temp15 = func_001BE470(HIE_fn_hGetSuperObjectObject(temp21)->unk_20);
        temp9 = func_001F09A0(temp29);
        for (i = 0; i < temp9; i++) {
            temp25 = func_001F09C0(temp29, i, &temp10);
            if (temp22 == 0x9C || (temp25 != temp26 && temp25 != temp27 && temp23 == (temp23 & temp10) && temp22 != 0xA0) ||
                (temp25 != temp26 && temp25 != temp27 && temp23 == temp10 && temp22 == 0xA0)) {
                func_001F0DC0(temp25, &temp1);
                temp3.unk_00 = temp1.unk_00 - temp2.unk_00;
                temp3.unk_04 = temp1.unk_04 - temp2.unk_04;
                temp3.unk_08 = temp1.unk_08 - temp2.unk_08;
                temp12 = func_001E60E0(func_00151360(temp3.unk_08 * temp20) +
                                     (func_00151360(temp3.unk_00) + func_00151360(temp3.unk_04)));
                if (temp22 != 0xA3) {
                    if (-1.0f == temp11 || temp12 < temp11) {
                        if (temp22 == 0x9F) {
                            temp28 = 0;
                            if (temp12 <= func_001F0D40(temp25) && (-1.0f == temp11 || temp12 < temp11) &&
                                (0.0f == temp14 || (temp12 <= temp14 && !(temp12 < temp13)))) {
                                temp28 = 1;
                            }
                        } else {
                            temp28 = 1;
                        }
                        if ((0.0f == temp14 || (temp12 <= temp14 && !(temp12 < temp13))) && temp28) {
                            if (temp8) {
                                if (!func_0012C650(&temp2, &temp3, temp15)) {
                                    temp11 = func_001E60E0(func_00151360(temp3.unk_08) +
                                                         (func_00151360(temp3.unk_00) + func_00151360(temp3.unk_04)));
                                    temp24 = temp25;
                                }
                            } else {
                                temp11 = func_001E60E0(func_00151360(temp3.unk_08) +
                                                     (func_00151360(temp3.unk_00) + func_00151360(temp3.unk_04)));
                                temp24 = temp25;
                            }
                        }
                    }
                } else if ((-1.0f == temp11 || temp12 < temp11) &&
                           (0.0f == temp14 || (temp12 <= temp14 && !(temp12 < temp13)))) {
                    temp3.unk_00 = temp1.unk_00 - temp4.unk_00;
                    temp3.unk_04 = temp1.unk_04 - temp4.unk_04;
                    temp3.unk_08 = temp1.unk_08 - temp4.unk_08;
                    temp17 = func_001E60E0(func_00151360(temp3.unk_08) +
                                        (func_00151360(temp3.unk_00) + func_00151360(temp3.unk_04)));
                    temp18 = temp3.unk_08 * temp5.unk_08 +
                          (temp3.unk_00 * temp5.unk_00 + temp3.unk_04 * temp5.unk_04);
                    if (!(temp17 <= 1e-05f)) {
                        temp19 = func_001E60E0(func_00151360(temp5.unk_08) +
                                             (func_00151360(temp5.unk_00) + func_00151360(temp5.unk_04)));
                        if (!(temp18 <= temp19 * (temp17 * func_00114D70(0.017453292f * temp16)))) {
                            temp11 = temp12;
                            temp24 = temp25;
                        }
                    }
                }
            }
        }
        arg2->unk_00.unk_00_ptr = temp24;
        arg2->unk_0C = 0xA;
        return arg1;
    case 0xA2:
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp23 = arg2->unk_00.unk_00_s32;
    case 0xA1:
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp26 = arg2->unk_00.unk_00_ptr;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        temp27 = arg2->unk_00.unk_00_ptr;
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp0);
        temp6 = temp0.unk_00.unk_00;
        if (!temp29) {
            arg2->unk_00.unk_00_ptr = NULL;
            arg2->unk_0C = 0xA;
            return arg1;
        }
        func_00155EC0(func_001979C0(temp21), &temp2);
        temp15 = func_001BE470(HIE_fn_hGetSuperObjectObject(temp21)->unk_20);
        temp9 = func_001F09A0(temp29);
        temp24 = NULL;
        for (i = 0; i < temp9; i++) {
            temp25 = func_001F09C0(temp29, i, &temp10);
            if (temp25 != temp26 && temp25 != temp27 && (temp22 != 0xA2 || temp23 == (temp23 & temp10))) {
                func_001F0DC0(temp25, &temp1);
                temp7.unk_00 = temp1.unk_00 - temp2.unk_00;
                temp7.unk_04 = temp1.unk_04 - temp2.unk_04;
                temp7.unk_08 = temp1.unk_08 - temp2.unk_08;
                temp12 = func_001E60E0(func_00151360(temp7.unk_08) +
                                     (func_00151360(temp7.unk_00) + func_00151360(temp7.unk_04)));
                if (0.0f == temp14 || (temp12 <= temp14 && !(temp12 < temp13))) {
                    temp12 = (temp6.unk_08 * temp7.unk_08 +
                            (temp6.unk_00 * temp7.unk_00 + temp6.unk_04 * temp7.unk_04)) / temp12;
                    if (-1.0f == temp11 || !(temp12 <= temp11)) {
                        if (temp8) {
                            if (!func_0012C650(&temp2, &temp7, temp15)) {
                                temp11 = temp12;
                                temp24 = temp25;
                            }
                        } else {
                            temp11 = temp12;
                            temp24 = temp25;
                        }
                    }
                }
            }
        }
        arg2->unk_00.unk_00_ptr = temp24;
        arg2->unk_0C = 0xA;
        return arg1;
    default:
        func_001EDBB0(0x27, NULL);
        return arg1;
    }
}
