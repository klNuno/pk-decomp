/* profile: o0_301_p */
#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} unk_func_00224C40_0;

s32 *fn_p_stEvalTree(s32, s32 *, unk_func_00224C40_0 *);
void *fn_h_StandardGameGetSuperObject(s32);
s32 *HIE_fn_hGetSuperObjectObject(void *);
s32 *fn_p_stBrainGetMind(void *);
s32 func_00199130(s32);
void func_001EC3E0(u8 *, void *);
void func_001EC470(u8 *, void *, u8);
void func_001EC960(u8 *, u8);
void func_001EC830(u8 *, void *);
s32 *func_001ED630(u8 *, s32, s32 *);
s32 *func_001ED730(u8 *, u8, s8, s32 *);
void func_001ECAB0(u8 *, s32);
void func_001ECC10(u8 *, s32);
void func_00224A20(u8 *, s32, s32);
void func_00224B20(u8 *, s32, s32);
void *func_001ED550(u8 *, u8);
extern s32 D_0035FF70;

s32 *func_00224C40(s32 arg0, s32 *arg1) {
    unk_func_00224C40_0 a;
    unk_func_00224C40_0 b;
    u8 *temp_s0;
    u8 temp_s1;
    u8 temp_s2;
    void *temp_s3;
    void *temp_s4;
    void *temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_fp;
    s32 temp_C8;
    s32 temp_CC;

    temp_fp = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, &a);
    temp_s0 = (u8 *)a.unk_00;
    switch (temp_fp) {
    case 0x1B:
        arg1 = fn_p_stEvalTree(arg0, arg1, &a);
        func_001EC3E0(temp_s0, fn_h_StandardGameGetSuperObject(((s32 *)a.unk_00)[1]));
        return arg1;
    case 0x1C:
        arg1 = fn_p_stEvalTree(arg0, arg1, &a);
        arg1 = fn_p_stEvalTree(arg0, arg1, &b);
        func_001EC470(temp_s0, fn_h_StandardGameGetSuperObject(((s32 *)a.unk_00)[1]), b.unk_00);
        return arg1;
    case 0x1D:
        arg1 = fn_p_stEvalTree(arg0, arg1, &a);
        func_001EC960(temp_s0, a.unk_00);
        return arg1;
    case 0x1E:
        arg1 = fn_p_stEvalTree(arg0, arg1, &a);
        func_001EC830(temp_s0, fn_h_StandardGameGetSuperObject(((s32 *)a.unk_00)[1]));
        return arg1;
    case 0x1F:
        return func_001ED630(temp_s0, 0, arg1);
    case 0x20:
        return func_001ED630(temp_s0, 1, arg1);
    case 0x21:
        arg1 = fn_p_stEvalTree(arg0, arg1, &a);
        arg1 = fn_p_stEvalTree(arg0, arg1, &b);
        return func_001ED730(temp_s0, a.unk_00, b.unk_00, arg1);
    case 0x22:
        arg1 = fn_p_stEvalTree(arg0, arg1, &a);
        func_001ECAB0(temp_s0, a.unk_00);
        return arg1;
    case 0x23:
        arg1 = fn_p_stEvalTree(arg0, arg1, &a);
        func_001ECC10(temp_s0, a.unk_00);
        return arg1;
    case 0x24:
        *temp_s0 = 0;
        arg1 = fn_p_stEvalTree(arg0, arg1, &b);
        temp_C8 = b.unk_00;
        func_00224A20(temp_s0, D_0035FF70, temp_C8);
        return arg1;
    case 0x25:
        *temp_s0 = 0;
        arg1 = fn_p_stEvalTree(arg0, arg1, &b);
        temp_CC = b.unk_00;
        func_00224B20(temp_s0, D_0035FF70, temp_CC);
        return arg1;
    case 0x26:
        temp_s1 = 0;
        arg1 = fn_p_stEvalTree(arg0, arg1, &b);
        temp_s6 = b.unk_00;
        temp_s3 = func_001ED550(temp_s0, temp_s1);
        while (temp_s3 != NULL) {
            if ((void *)func_00199130(*HIE_fn_hGetSuperObjectObject(temp_s3)) == (void *)temp_s6) {
                func_001EC960(temp_s0, temp_s1);
            } else {
                temp_s1++;
            }
            temp_s3 = func_001ED550(temp_s0, temp_s1);
        }
        return arg1;
    case 0x27:
        temp_s2 = 0;
        arg1 = fn_p_stEvalTree(arg0, arg1, &b);
        temp_s7 = b.unk_00;
        temp_s4 = func_001ED550(temp_s0, temp_s2);
        while (temp_s4 != NULL) {
            temp_s5 = (void *)HIE_fn_hGetSuperObjectObject(temp_s4)[3];
            if (temp_s5 != NULL && (void *)*fn_p_stBrainGetMind(temp_s5) == (void *)temp_s7) {
                func_001EC960(temp_s0, temp_s2);
            } else {
                temp_s2++;
            }
            temp_s4 = func_001ED550(temp_s0, temp_s2);
        }
        return arg1;
    }
    return arg1;
}
