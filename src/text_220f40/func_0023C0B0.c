/* profile: o0_301 */
#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} unk_func_0023C0B0_0;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_0023C0B0_1;

typedef struct {
    u8 pad_00[0x84];
    s32 *unk_84;
} unk_func_0023C0B0_2;

typedef struct {
    u8 pad_00[0x60];
} unk_func_0023C0B0_3;

s32 *fn_p_stEvalTree(s32, s32 *, unk_func_0023C0B0_0 *);
void *fn_h_StandardGameGetSuperObject(s32);
void *HIE_fn_hGetSuperObjectObject(void *);
s32 func_001979A0(void *);
void func_00155FA0(unk_func_0023C0B0_3 *, s32);
void func_00155C70(unk_func_0023C0B0_3 *);
void func_00155E80(unk_func_0023C0B0_3 *, unk_func_0023C0B0_1 *);
void func_001D0B10(unk_func_0023C0B0_2 *, void *, s32, unk_func_0023C0B0_3 *, s32);
s32 func_001D0A90(unk_func_0023C0B0_2 *, void *);
void func_001D0C70(unk_func_0023C0B0_2 *, s32);

s32 *func_0023C0B0(s32 arg0, s32 *arg1) {
    unk_func_0023C0B0_0 sp;
    unk_func_0023C0B0_3 mtx;
    unk_func_0023C0B0_1 vec;
    unk_func_0023C0B0_2 *temp_s0;
    s32 temp_s1;
    void *temp_s2;
    unk_func_0023C0B0_1 *temp_s3;
    void *temp_s4;
    void *temp_s5;
    s32 temp_s6;
    void *temp_s7;
    void *temp_fp;
    s32 temp_11C;

    temp_s6 = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, &sp);
    temp_s0 = (unk_func_0023C0B0_2 *)sp.unk_00;
    switch (temp_s6) {
    case 0x1E4:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp);
        temp_s4 = fn_h_StandardGameGetSuperObject(((s32 *)sp.unk_00)[1]);
        func_00155FA0(&mtx, func_001979A0(temp_s4));
        temp_s2 = HIE_fn_hGetSuperObjectObject(temp_s4);
        func_001D0B10(temp_s0, temp_s2, 2, &mtx, 2);
        break;
    case 0x1E5:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp);
        temp_s3 = (unk_func_0023C0B0_1 *)sp.unk_00;
        vec = *temp_s3;
        func_00155C70(&mtx);
        func_00155E80(&mtx, &vec);
        func_001D0B10(temp_s0, temp_s3, 3, &mtx, 2);
        break;
    case 0x1E6:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp);
        temp_s5 = (void *)sp.unk_00;
        func_00155FA0(&mtx, func_001979A0(temp_s5));
        func_001D0B10(temp_s0, temp_s5, 1, &mtx, 2);
        break;
    case 0x1E7:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp);
        temp_s7 = fn_h_StandardGameGetSuperObject(((s32 *)sp.unk_00)[1]);
        temp_s2 = HIE_fn_hGetSuperObjectObject(temp_s7);
        temp_s1 = func_001D0A90(temp_s0, temp_s2);
        if (temp_s1 != 0 && temp_s0->unk_84[temp_s1 - 1] == 2) {
            func_001D0C70(temp_s0, temp_s1);
        }
        break;
    case 0x1E8:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp);
        temp_fp = (void *)sp.unk_00;
        temp_s1 = func_001D0A90(temp_s0, temp_fp);
        if (temp_s1 != 0 && temp_s0->unk_84[temp_s1 - 1] == 2) {
            func_001D0C70(temp_s0, temp_s1);
        }
        break;
    case 0x1E9:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp);
        temp_11C = sp.unk_00;
        temp_s1 = func_001D0A90(temp_s0, (void *)temp_11C);
        if (temp_s1 != 0 && temp_s0->unk_84[temp_s1 - 1] == 2) {
            func_001D0C70(temp_s0, temp_s1);
        }
        break;
    }
    return arg1;
}
