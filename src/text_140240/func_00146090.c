/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[2];
    u16 unk_02;
} unk_func_00146090_0;

typedef struct {
    u8 pad_00[4];
    unk_func_00146090_0 *unk_04;
} unk_func_00146090_1;

typedef struct {
    u8 pad_00[0xC];
    u32 unk_0C;
    u8 pad_10[8];
    f32 unk_18;
} unk_func_00146090_2;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
    u8 pad_10[0xC];
    unk_func_00146090_1 *unk_1C;
    unk_func_00146090_1 *unk_20;
    u8 pad_24[4];
    s32 unk_28;
    u8 pad_2C[2];
    s16 unk_2E;
} unk_func_00146090_3;

typedef struct {
    u8 pad_00[0x6C];
    s32 unk_6C;
    s32 unk_70;
    s32 unk_74;
    s32 unk_78;
    s32 unk_7C;
    s32 unk_80;
} unk_func_00146090_4;

unk_func_00146090_4 *func_00138800(unk_func_00146090_2 *);
void func_00146670(s32, void *);
void *memcpy(void *, const void *, u32);

extern u32 D_00367610[];
extern u8 D_00367614[];
extern u8 D_0036767C[];
extern u8 D_00367680[];
extern u8 D_003676E4[];
extern u8 D_003676E8[];
extern u8 D_0036774C[];
extern u8 D_003677B4[];
extern u8 D_0036781C[];

void func_00146090(unk_func_00146090_2 *arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4) {
    f32 temp3 = 0.0f;
    f32 temp4 = 1.0f;
    u8 spB0;
    u8 spC0;
    u8 spD0;
    u8 spE0;
    u8 spF0;
    u8 sp100;
    u8 sp110;
    u8 sp120;
    u8 sp130;
    u8 sp140;
    const f32 *temp_04;
    unk_func_00146090_3 *temp_s1;
    s32 var_s2;
    s32 temp_s3;
    u8 var_s6;
    s32 var_s4;
    s32 var_fp;
    s32 var_s7;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f4;
    f32 var_f20;
    s16 temp_a0;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    unk_func_00146090_0 *temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    unk_func_00146090_0 *temp_a1_2;

    var_fp = 0;
    var_s7 = 0;
    var_s6 = 0;
    var_s4 = 0;
    var_s2 = 0;
    var_f20 = 2.0f;
    spB0 = 0;
    spC0 = 0;
    spD0 = 0;
    spE0 = 0;
    spF0 = 0;
    sp100 = 0;
    sp110 = 0;
    sp120 = 0;
    sp130 = 0;
    sp140 = 0;
    while ((var_s2 < arg2) && !spB0) {
        temp_s1 = (unk_func_00146090_3 *)(arg3 + var_s4);
        temp_a0 = temp_s1->unk_2E;
        if ((u8)(temp_a0 != 0x63)) {
            temp_f0 = temp_s1->unk_00;
            if ((arg4 >= var_s2) || (var_f20 == temp_f0)) {
                temp_04 = &temp_s1->unk_04;
                var_a0 = 1;
                if ((u32)(temp_a0 - 7) > 1U) {
                    var_a0 = 0;
                }
                temp_s3 = var_a0 & 0xFF;
                var_f20 = temp_f0;
                if (!spC0) {
                    memcpy(D_00367614, temp_s1, 0x68);
                    sp110 = temp_s3 & 0xFF;
                    spC0 = 1;
                } else if (sp110 && (temp_s3 == 0)) {
                    memcpy(D_00367614, temp_s1, 0x68);
                    sp110 = 0;
                }
                temp_a1 = temp_s1->unk_28;
                if (((temp_a1 & 2) == 2) || ((temp_a1 & 9) == 9)) {
                    if (!var_s6) {
                        memcpy(D_0036774C, temp_s1, 0x68);
                        var_fp = temp_s3 & 0xFF;
                        var_s6 = 1;
                    } else if (var_fp && (temp_s3 == 0)) {
                        memcpy(D_0036774C, temp_s1, 0x68);
                        var_fp = 0;
                    }
                }
                temp_v1 = temp_s1->unk_20->unk_04;
                var_a0_2 = (u32)temp_v1 != 0xFFFFFFFF && (temp_v1->unk_02 & 0x4000) == 0x4000;
                if (var_a0_2 & 0xFF) {
                    temp_a1_2 = temp_s1->unk_1C->unk_04;
                    var_a0_3 = ~(u32)temp_a1_2 != 0 && (temp_a1_2->unk_02 & 0x4000) == 0x4000;
                    if (var_a0_3 & 0xFF) {
                        if (!sp100) {
                            memcpy(D_003677B4, temp_s1, 0x68);
                            var_s7 = temp_s3 & 0xFF;
                            sp100 = 1;
                        } else if (var_s7 && (temp_s3 == 0)) {
                            memcpy(D_003677B4, temp_s1, 0x68);
                            var_s7 = 0;
                        }
                    } else {
                        goto block_29;
                    }
                } else {
block_29:
                    temp_f4 = arg0->unk_18;
                    temp_f1 = temp_04[0] * temp3 + temp_04[1] * temp3 + temp_04[2] * temp4;
                    if (!(temp_f1 <= temp_f4)) {
                        var_a0_4 = ~(u32)temp_v1 != 0 && (temp_v1->unk_02 & 1) == 1;
                        if (var_a0_4 & 0xFF) {
                            temp_v1_2 = arg0->unk_0C | 0x08000000;
                            arg0->unk_0C = temp_v1_2;
                            arg0->unk_0C = temp_v1_2;
                        }
                        if (!spF0) {
                            memcpy(D_0036767C, temp_s1, 0x68);
                            sp140 = temp_s3 & 0xFF;
                            spF0 = 1;
                        } else if (sp140 && (temp_s3 == 0)) {
                            memcpy(D_0036767C, temp_s1, 0x68);
                            sp140 = 0;
                        }
                    } else if (!(temp_f1 <= -temp_f4)) {
                        if (!spE0) {
                            memcpy(D_003676E4, temp_s1, 0x68);
                            sp130 = temp_s3 & 0xFF;
                            spE0 = 1;
                        } else if (sp130 && (temp_s3 == 0)) {
                            memcpy(D_003676E4, temp_s1, 0x68);
                            sp130 = 0;
                        }
                    } else if (!spD0) {
                        memcpy(D_0036781C, temp_s1, 0x68);
                        sp120 = temp_s3 & 0xFF;
                        spD0 = 1;
                    } else if (sp120 && (temp_s3 == 0)) {
                        memcpy(D_0036781C, temp_s1, 0x68);
                        sp120 = 0;
                    }
                }
            } else {
                spB0 = 1;
            }
        }
        var_s4 += 0x68;
        var_s2 += 1;
    }
    if (var_s6) {
        D_00367610[0] |= 0x10000;
        func_00146670(arg1, D_0036774C);
    }
    if (sp100) {
        D_00367610[0] |= 0x40;
    }
    if (spF0) {
        D_00367610[0] |= 1;
        if ((!(arg0->unk_0C & 2) ? 0 : 1) != 0) {
            temp_s0 = ((s32 *)D_00367680)[0];
            func_00138800(arg0)->unk_6C = temp_s0;
            temp_s0_2 = ((s32 *)D_00367680)[1];
            func_00138800(arg0)->unk_70 = temp_s0_2;
            temp_s0_3 = ((s32 *)D_00367680)[2];
            func_00138800(arg0)->unk_74 = temp_s0_3;
        }
    }
    if (spE0) {
        D_00367610[0] |= 4;
        if ((!(arg0->unk_0C & 2) ? 0 : 1) != 0) {
            temp_s0_4 = ((s32 *)D_003676E8)[0];
            func_00138800(arg0)->unk_78 = temp_s0_4;
            temp_s0_5 = ((s32 *)D_003676E8)[1];
            func_00138800(arg0)->unk_7C = temp_s0_5;
            temp_s0_6 = ((s32 *)D_003676E8)[2];
            func_00138800(arg0)->unk_80 = temp_s0_6;
        }
    }
    if (spD0) {
        D_00367610[0] |= 0x10;
    }
}
