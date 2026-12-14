/* profile: o0_301_p */
#include "common.h"

typedef struct unk_fn_p_stStartCine_0 unk_fn_p_stStartCine_0;

typedef struct {
    s32 unk_00;
} unk_fn_p_stStartCine_11;
typedef struct unk_fn_p_stStartCine_1 unk_fn_p_stStartCine_1;

typedef struct {
    unk_fn_p_stStartCine_1 *unk_00;
    unk_fn_p_stStartCine_1 *unk_04;
    s32 unk_08;
} unk_fn_p_stStartCine_2;

struct unk_fn_p_stStartCine_1 {
    unk_fn_p_stStartCine_1 *unk_00;
    unk_fn_p_stStartCine_1 *unk_04;
    unk_fn_p_stStartCine_2 *unk_08;
    unk_fn_p_stStartCine_0 *unk_0C;
    u8 pad_10[4];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    f32 unk_20;
    u8 pad_24[1];
    u8 unk_25;
};

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
} unk_fn_p_stStartCine_3;

struct unk_fn_p_stStartCine_0 {
    s32 unk_00;
    unk_fn_p_stStartCine_1 *unk_04;
    u8 pad_08[0x100];
    unk_fn_p_stStartCine_3 *unk_108;
    s32 unk_10C;
    s32 unk_110;
    u8 pad_114[4];
    u8 unk_118;
    u8 unk_119;
    u8 unk_11A;
    u8 unk_11B;
    u8 unk_11C;
    s8 unk_11D;
    u8 unk_11E;
    u8 pad_11F[1];
    void *unk_120;
    u8 pad_124[4];
    u8 unk_128;
    u8 unk_129;
    u8 unk_12A;
    u8 pad_12B[1];
    s32 unk_12C;
    u8 unk_130;
    u8 pad_131[3];
    s32 unk_134;
    u8 unk_138;
    u8 pad_139[3];
    s32 unk_13C;
    u8 unk_140;
    u8 pad_141[3];
    s32 unk_144;
    u8 unk_148;
    u8 unk_149;
    u8 unk_14A;
    u8 unk_14B;
    unk_fn_p_stStartCine_11 unk_14C;
    unk_fn_p_stStartCine_11 unk_150;
    unk_fn_p_stStartCine_11 unk_154;
    unk_fn_p_stStartCine_11 unk_158;
    u8 unk_15C;
    u8 unk_15D;
    u8 unk_15E;
    u8 unk_15F;
    unk_fn_p_stStartCine_11 unk_160;
    unk_fn_p_stStartCine_11 unk_164;
    unk_fn_p_stStartCine_11 unk_168;
    unk_fn_p_stStartCine_11 unk_16C;
    u8 pad_170[0x10];
    unk_fn_p_stStartCine_0 *unk_180;
};

typedef struct unk_fn_p_stStartCine_4 {
    u8 pad_00[0x14];
    struct unk_fn_p_stStartCine_4 *unk_14;
} unk_fn_p_stStartCine_4;

typedef struct {
    u8 pad_00[8];
    unk_fn_p_stStartCine_4 *unk_08;
} unk_fn_p_stStartCine_5;

typedef struct {
    u8 pad_00[0x110];
    s32 unk_110;
    u8 pad_114[0x44];
    unk_fn_p_stStartCine_2 unk_158;
    unk_fn_p_stStartCine_0 *unk_164;
} unk_fn_p_stStartCine_6;

typedef struct {
    unk_fn_p_stStartCine_6 *unk_00;
    void *unk_04;
    void *unk_08;
    void *unk_0C;
} unk_fn_p_stStartCine_7;

typedef struct {
    unk_fn_p_stStartCine_0 *unk_00;
    u8 pad_04[0x14];
    u8 unk_18;
    u8 pad_19[3];
    s32 unk_1C;
} unk_fn_p_stStartCine_8;

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[4];
    u8 unk_10;
} unk_fn_p_stStartCine_9;

typedef union {
    s32 unk_00;
    u8 pad_00[0x18];
} unk_fn_p_stStartCine_10;

s32 Erm_SCE_fn_iMessageBox(char *, char *, s32);
unk_fn_p_stStartCine_7 *HIE_fn_hGetSuperObjectObject(unk_fn_p_stStartCine_5 *);
void *HMU_fn_p_vMalloc(s32, s32);
void HMU_fn_vFree(void *, s32);
unk_fn_p_stStartCine_5 *fn_h_StandardGameGetSuperObject(s32);
unk_fn_p_stStartCine_9 *fn_p_stBrainGetMind(void *);
s32 *fn_p_stEvalTree(s32, s32 *, unk_fn_p_stStartCine_10 *);
char *fn_szGetStringFromTextOrStringParam(unk_fn_p_stStartCine_10 *);
void func_0012D450(unk_fn_p_stStartCine_4 *);
void func_0012D550(unk_fn_p_stStartCine_5 *);
void func_0012D940(unk_fn_p_stStartCine_5 *);
void func_0012DAE0(unk_fn_p_stStartCine_5 *);
void func_00139A90(void *, void *);
void func_00155FA0(void *, void *);
void func_001978D0(unk_fn_p_stStartCine_6 *, s32);
void *func_001979C0(void *);
s32 func_00199130(unk_fn_p_stStartCine_6 *);
u32 func_0019ABC0(void *);
void func_001ABA90(s32, s32);
void func_001ABAE0(s32, s32);
void func_001ABB10(s32, u8);
void func_001ABB60(s32, s8);
void *func_001B84B0(void *);
void func_001BEEE0(void *, u32);
void func_001BFBA0(void *, u32);
u32 func_001BFBD0(void *);
s32 func_001C65D0(unk_fn_p_stStartCine_5 *, s32, s32, s32, s32, s32, f32);
s32 func_001CA490(unk_fn_p_stStartCine_5 *, unk_fn_p_stStartCine_1 *);
void func_001CA5A0(unk_fn_p_stStartCine_5 *, unk_fn_p_stStartCine_1 *);
s32 func_001D2940(unk_fn_p_stStartCine_8 *);
unk_fn_p_stStartCine_8 *func_001D29A0(char *);
s32 func_00226760(s32, s32, u8);
s32 func_002CF8F0(unk_fn_p_stStartCine_5 *, s32, s32, unk_fn_p_stStartCine_11, s32, s32);
extern char D_0034E760[];
extern char D_0034E790[];
extern s32 D_0035F538;
extern s32 D_0035F53C;
extern s32 D_0035F544;
extern s32 D_005AB800[];

s32 *fn_p_stStartCine(s32 arg0, s32 *arg1) {
    s8 unk_12D;
    u8 unk_12E;
    u8 unk_12F;
    unk_fn_p_stStartCine_10 unk_C0;
    unk_fn_p_stStartCine_8 *unk_D8;
    s32 unk_DC;
    unk_fn_p_stStartCine_11 unk_E0;
    s32 unk_E4;
    void *unk_E8;
    u32 unk_EC;
    char *unk_F0;
    s32 unk_F4;
    void *unk_F8;
    u32 unk_FC;
    unk_fn_p_stStartCine_9 *unk_100;
    unk_fn_p_stStartCine_9 *unk_104;
    void *unk_108;
    s32 unk_10C;
    unk_fn_p_stStartCine_9 *unk_110;
    unk_fn_p_stStartCine_9 *unk_114;
    unk_fn_p_stStartCine_1 *unk_118;
    unk_fn_p_stStartCine_1 *unk_11C;
    s32 unk_120;
    s32 unk_124;
    unk_fn_p_stStartCine_4 *unk_128;
    unk_fn_p_stStartCine_0 *temp0;
    unk_fn_p_stStartCine_1 *temp1;
    unk_fn_p_stStartCine_5 *temp2;
    unk_fn_p_stStartCine_4 *temp3;
    unk_fn_p_stStartCine_6 *temp5;
    unk_fn_p_stStartCine_1 *temp6;
    unk_fn_p_stStartCine_1 *temp7;
    unk_fn_p_stStartCine_4 *temp8;

    unk_E4 = 0;
    unk_F4 = arg1[-2];
    switch (unk_F4) {
    case 0x2B6:
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_C0);
        unk_F0 = fn_szGetStringFromTextOrStringParam(&unk_C0);
        unk_D8 = func_001D29A0(unk_F0);
        if (unk_D8 != NULL && func_001D2940(unk_D8)) {
            for (temp0 = unk_D8->unk_00; temp0 != NULL; temp0 = temp0->unk_180) {
                if (temp0->unk_128) {
                    temp2 = fn_h_StandardGameGetSuperObject(temp0->unk_108->unk_04);
                    temp5 = HIE_fn_hGetSuperObjectObject(temp2)->unk_00;
                    unk_F8 = HIE_fn_hGetSuperObjectObject(temp2)->unk_04;
                    if (temp0->unk_129) {
                        unk_E4 = 0;
                        temp1 = temp5->unk_158.unk_00;
                        if (temp1 != NULL) {
                            unk_118 = temp1->unk_00;
                        } else {
                            unk_118 = NULL;
                        }
                        unk_11C = temp6 = unk_118;
                        while (temp1 != NULL) {
                            if (temp1 == temp0->unk_04) {
                                if (temp0->unk_04->unk_00 != NULL) {
                                    temp0->unk_04->unk_00->unk_04 = temp0->unk_04->unk_04;
                                }
                                if (temp0->unk_04->unk_04 != NULL) {
                                    temp0->unk_04->unk_04->unk_00 = temp0->unk_04->unk_00;
                                }
                                if (temp0->unk_04->unk_08 != NULL) {
                                    temp0->unk_04->unk_08->unk_08--;
                                    if (temp0->unk_04->unk_08->unk_00 == temp0->unk_04) {
                                        temp0->unk_04->unk_08->unk_00 = temp0->unk_04->unk_00;
                                    }
                                    if (temp0->unk_04->unk_08->unk_04 == temp0->unk_04) {
                                        temp0->unk_04->unk_08->unk_04 = temp0->unk_04->unk_04;
                                    }
                                }
                                temp0->unk_04->unk_00 = NULL;
                                temp0->unk_04->unk_04 = NULL;
                                temp0->unk_04->unk_08 = NULL;
                                func_001CA5A0(temp2, temp0->unk_04);
                                HMU_fn_vFree(&temp0->unk_04, 1);
                            }
                            unk_E4++;
                            temp1 = temp6;
                            temp7 = temp6 = temp1 != NULL ? temp1->unk_00 : NULL;
                            (void)temp7;
                        }
                    } else {
                        func_001C65D0(temp2, temp0->unk_10C, 1, 0, 0, 0, 0.0f);
                        if (!temp5->unk_164->unk_11A && temp5->unk_164->unk_118) {
                            unk_FC = func_0019ABC0(unk_F8);
                            unk_FC &= ~0x10000;
                            func_001BFBA0(unk_F8, unk_FC);
                        }
                        if (!temp5->unk_164->unk_11B && temp5->unk_164->unk_119) {
                            unk_FC = func_0019ABC0(unk_F8);
                            unk_FC &= ~0x8000;
                            func_001BFBA0(unk_F8, unk_FC);
                        }
                        if (temp0->unk_138 && temp0->unk_13C) {
                            unk_100 = fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(temp2)->unk_0C);
                            unk_120 = 1;
                            if (arg0 == arg0 && !unk_100->unk_10) {
                                unk_120 = 0;
                            }
                            unk_12E = unk_120;
                            func_00226760(unk_100->unk_04, temp0->unk_13C, unk_12E);
                        }
                        if (temp0->unk_140 && temp0->unk_134) {
                            unk_104 = fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(temp2)->unk_0C);
                            unk_124 = 1;
                            if (arg0 == arg0 && !unk_104->unk_10) {
                                unk_124 = 0;
                            }
                            unk_12F = unk_124;
                            func_00226760(unk_104->unk_08, temp0->unk_144, unk_12F);
                        }
                    }
                    if (temp0->unk_15C && temp0->unk_160.unk_00) {
                        unk_E0.unk_00 = temp0->unk_160.unk_00;
                        func_002CF8F0(temp2, -1, D_0035F538, unk_E0, 0, 0);
                    }
                    if (temp0->unk_15E && temp0->unk_168.unk_00) {
                        unk_E0.unk_00 = temp0->unk_168.unk_00;
                        func_002CF8F0((void *)-1, -1, D_0035F544, unk_E0, 0, 0);
                    }
                    if (temp0->unk_15D && temp0->unk_164.unk_00) {
                        unk_E0.unk_00 = temp0->unk_164.unk_00;
                        func_002CF8F0(temp2, -1, D_0035F53C, unk_E0, 0, 0);
                    }
                    if (temp0->unk_15F && temp0->unk_16C.unk_00) {
                        unk_E0.unk_00 = temp0->unk_160.unk_00;
                        func_002CF8F0((void *)-1, -1, D_0035F538, unk_E0, 0, 0);
                    }
                    unk_FC = func_001BFBD0(unk_F8);
                    unk_FC &= ~0x800000;
                    func_001BEEE0(unk_F8, unk_FC);
                }
            }
        }
        return arg1;
    case 0x2B5:
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_C0);
        unk_F0 = fn_szGetStringFromTextOrStringParam(&unk_C0);
        unk_D8 = func_001D29A0(unk_F0);
        if (unk_D8 != NULL) {
            if (!func_001D2940(unk_D8)) {
                unk_D8->unk_1C = 0;
                for (temp0 = unk_D8->unk_00; temp0 != NULL; temp0 = temp0->unk_180) {
                    unk_12D = 0;
                    temp2 = fn_h_StandardGameGetSuperObject(temp0->unk_108->unk_04);
                    temp5 = HIE_fn_hGetSuperObjectObject(temp2)->unk_00;
                    temp5->unk_164 = temp0;
                    unk_E8 = HIE_fn_hGetSuperObjectObject(temp2)->unk_04;
                    func_001978D0(temp5, D_005AB800[0]);
                    temp5->unk_110 = -1;
                    if (temp0->unk_11E && temp0->unk_120 != NULL) {
                        unk_108 = HIE_fn_hGetSuperObjectObject(temp2)->unk_08;
                        func_0012DAE0(temp2);
                        func_00155FA0(func_001979C0(temp2), func_001979C0(temp0->unk_120));
                        func_0012D940(temp2);
                        unk_10C = 0;
                        unk_128 = temp3 = temp2->unk_08;
                        while (temp3 != NULL) {
                            func_0012D450(temp3);
                            unk_10C++;
                            temp8 = temp3 = temp3->unk_14;
                            (void)temp8;
                        }
                        func_0012D550(temp2);
                        if (unk_108 != NULL) {
                            func_00139A90(func_001B84B0(unk_108), func_001979C0(temp2));
                        }
                    }
                    temp0->unk_128 = 1;
                    if (temp0->unk_129) {
                        temp0->unk_04 = HMU_fn_p_vMalloc(0x28, 1);
                        temp0->unk_04->unk_0C = temp0;
                        temp0->unk_04->unk_18 = 0;
                        temp0->unk_04->unk_20 = 0.0f;
                        temp0->unk_04->unk_25 = 1;
                        temp0->unk_04->unk_1C = (u8)temp0->unk_11C + 1;
                        temp0->unk_04->unk_14 = D_005AB800[0];
                        func_001CA490(temp2, temp0->unk_04);
                        temp0->unk_04->unk_00 = NULL;
                        temp0->unk_04->unk_04 = NULL;
                        temp0->unk_04->unk_08 = NULL;
                        if (temp0->unk_04->unk_00 != NULL) {
                            temp0->unk_04->unk_00->unk_04 = temp0->unk_04->unk_04;
                        }
                        if (temp0->unk_04->unk_04 != NULL) {
                            temp0->unk_04->unk_04->unk_00 = temp0->unk_04->unk_00;
                        }
                        if (temp0->unk_04->unk_08 != NULL) {
                            temp0->unk_04->unk_08->unk_08--;
                            if (temp0->unk_04->unk_08->unk_00 == temp0->unk_04) {
                                temp0->unk_04->unk_08->unk_00 = temp0->unk_04->unk_00;
                            }
                            if (temp0->unk_04->unk_08->unk_04 == temp0->unk_04) {
                                temp0->unk_04->unk_08->unk_04 = temp0->unk_04->unk_04;
                            }
                        }
                        temp0->unk_04->unk_00 = NULL;
                        temp0->unk_04->unk_04 = NULL;
                        temp0->unk_04->unk_08 = NULL;
                        temp0->unk_04->unk_00 = NULL;
                        temp0->unk_04->unk_04 = temp5->unk_158.unk_04;
                        temp0->unk_04->unk_08 = &temp5->unk_158;
                        if (temp5->unk_158.unk_00 == NULL) {
                            temp5->unk_158.unk_00 = temp0->unk_04;
                        } else {
                            temp5->unk_158.unk_04->unk_00 = temp0->unk_04;
                        }
                        temp5->unk_158.unk_04 = temp0->unk_04;
                        temp5->unk_158.unk_08++;
                    } else {
                        unk_DC = func_00199130(temp5);
                        func_001ABA90(temp0->unk_110, temp0->unk_00);
                        if (temp0->unk_10C != temp0->unk_110) {
                            func_001ABAE0(temp0->unk_110, temp0->unk_10C);
                        } else {
                            func_001ABAE0(temp0->unk_110, 0);
                        }
                        func_001ABB10(temp0->unk_110, temp0->unk_11C);
                        func_001ABB60(temp0->unk_110, temp0->unk_11D);
                        func_001C65D0(temp2, temp0->unk_110, 1, 0, 0, 0, 0.0f);
                        if (temp0->unk_12A && temp0->unk_12C) {
                            unk_110 = fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(temp2)->unk_0C);
                            func_00226760(unk_110->unk_04, temp0->unk_12C, !unk_110->unk_10);
                        }
                        if (temp0->unk_130 && temp0->unk_134) {
                            unk_114 = fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(temp2)->unk_0C);
                            func_00226760(unk_114->unk_08, temp0->unk_134, unk_114->unk_10);
                        }
                    }
                    unk_EC = func_0019ABC0(unk_E8);
                    temp0->unk_11A = unk_EC & 0x10000;
                    temp0->unk_11B = unk_EC & 0x8000;
                    if (temp0->unk_118) {
                        unk_EC |= 0x10000;
                        func_001BFBA0(unk_E8, unk_EC);
                    }
                    if (temp0->unk_119) {
                        unk_EC |= 0x8000;
                        func_001BFBA0(unk_E8, unk_EC);
                    }
                    if (temp0->unk_148 && temp0->unk_14C.unk_00) {
                        unk_E0.unk_00 = temp0->unk_14C.unk_00;
                        func_002CF8F0(temp2, -1, D_0035F538, unk_E0, 0, 0);
                    }
                    if (temp0->unk_14A && temp0->unk_154.unk_00) {
                        unk_E0.unk_00 = temp0->unk_154.unk_00;
                        func_002CF8F0((void *)-1, -1, D_0035F544, unk_E0, 0, 0);
                    }
                    if (temp0->unk_149 && temp0->unk_150.unk_00) {
                        unk_E0.unk_00 = temp0->unk_150.unk_00;
                        func_002CF8F0(temp2, -1, D_0035F53C, unk_E0, 0, 0);
                    }
                    if (temp0->unk_14B && temp0->unk_158.unk_00) {
                        unk_E0.unk_00 = temp0->unk_14C.unk_00;
                        func_002CF8F0((void *)-1, -1, D_0035F538, unk_E0, 0, 0);
                    }
                    unk_EC = func_001BFBD0(unk_E8);
                    unk_EC |= 0x400000;
                    func_001BEEE0(unk_E8, unk_EC);
                }
                unk_D8->unk_18 = 1;
            }
        } else {
            Erm_SCE_fn_iMessageBox(D_0034E760, D_0034E790, 0x40030);
        }
        return arg1;
    default:
        return arg1;
    }
}
