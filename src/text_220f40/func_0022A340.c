/* profile: o0_301_p */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_0022A340_0;

typedef struct {
    union {
        s8 unk_00;
        s32 unk_00_word;
        f32 unk_00_float;
        void *unk_00_ptr;
        unk_func_0022A340_0 unk_00_vec;
    } unk_00;
    s32 unk_0C;
} unk_func_0022A340_1;

typedef struct {
    u8 pad_00[0x60];
} unk_func_0022A340_2;

typedef struct unk_func_0022A340_3 {
    u8 pad_00[0x14];
    struct unk_func_0022A340_3 *unk_14;
} unk_func_0022A340_3;

typedef struct {
    u8 pad_00[8];
    unk_func_0022A340_3 *unk_08;
    u8 pad_0C[0x10];
    s32 unk_1C;
    u8 pad_20[0x10];
    u32 unk_30;
} unk_func_0022A340_4;

typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    void *unk_08;
} unk_func_0022A340_5;

typedef struct {
    u8 pad_00[0xC];
    u32 unk_0C;
    u8 pad_10[0x38];
    f32 unk_48;
    f32 unk_4C;
    f32 unk_50;
} unk_func_0022A340_6;

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
} unk_func_0022A340_7;

unk_func_0022A340_5 *HIE_fn_hGetSuperObjectObject(unk_func_0022A340_4 *);
unk_func_0022A340_4 *fn_h_StandardGameGetSuperObject(s32);
s32 *fn_p_stEvalTree(unk_func_0022A340_4 *, s32 *, unk_func_0022A340_1 *);
u8 fn_ucGetProcedureUltraOperator(s32);
void fn_vGetUltraOperatorPerso(u8, unk_func_0022A340_4 *, unk_func_0022A340_4 **);
f32 func_00114D70(f32);
f32 func_00115110(f32);
void func_0012D450(unk_func_0022A340_3 *);
void func_0012D940(unk_func_0022A340_4 *);
void func_0012DAE0(unk_func_0022A340_4 *);
void func_001398C0(unk_func_0022A340_6 *, unk_func_0022A340_0 *);
void func_00139A90(unk_func_0022A340_6 *, unk_func_0022A340_2 *);
void func_0014F6B0(unk_func_0022A340_2 *, unk_func_0022A340_0 *, unk_func_0022A340_0 *, unk_func_0022A340_0 *);
void func_00150060(unk_func_0022A340_2 *, unk_func_0022A340_0 *, unk_func_0022A340_0 *, unk_func_0022A340_0 *);
void func_00150580(unk_func_0022A340_2 *, unk_func_0022A340_0 *, f32);
f32 func_00151360(f32);
void func_001553C0(unk_func_0022A340_0 *, unk_func_0022A340_2 *, unk_func_0022A340_0 *);
void func_00155810(unk_func_0022A340_0 *, unk_func_0022A340_2 *, unk_func_0022A340_0 *);
void func_001559E0(unk_func_0022A340_0 *, unk_func_0022A340_2 *, unk_func_0022A340_0 *);
void func_00155E80(unk_func_0022A340_2 *, unk_func_0022A340_0 *);
void func_00155EC0(unk_func_0022A340_2 *, unk_func_0022A340_0 *);
void func_00155FA0(unk_func_0022A340_2 *, unk_func_0022A340_2 *);
void func_001565B0(unk_func_0022A340_2 *, unk_func_0022A340_0 *);
unk_func_0022A340_2 *func_001979C0(unk_func_0022A340_4 *);
s32 func_0019C730(s32);
s32 func_0019DE40(unk_func_0022A340_4 *);
unk_func_0022A340_4 *func_001ACF40(s32, u16);
unk_func_0022A340_6 *func_001B84B0(void *);
f32 func_001E60E0(f32);
s32 *func_001EB720(s32 *);
void func_002293C0(s32);
extern unk_func_0022A340_0 D_00605680;

s32 *func_0022A340(unk_func_0022A340_4 *arg0, s32 *arg1) {
    s16 unk_22A;
    u8 unk_22C;
    u8 unk_22D;
    u8 unk_22E;
    u8 unk_22F;
    unk_func_0022A340_1 unk_B0;
    unk_func_0022A340_2 unk_C0;
    unk_func_0022A340_0 unk_128;
    unk_func_0022A340_0 unk_138;
    unk_func_0022A340_0 unk_148;
    unk_func_0022A340_0 unk_158;
    unk_func_0022A340_0 unk_168;
    unk_func_0022A340_0 unk_178;
    unk_func_0022A340_0 unk_188;
    unk_func_0022A340_0 unk_198;
    unk_func_0022A340_0 unk_1A8;
    unk_func_0022A340_0 unk_1B8;
    unk_func_0022A340_4 *unk_1C4;
    unk_func_0022A340_4 *unk_1C8;
    f32 unk_1CC;
    void *unk_1D0;
    f32 unk_1D4;
    f32 unk_1D8;
    f32 unk_1DC;
    f32 unk_1E0;
    f32 unk_1E4;
    f32 unk_1E8;
    f32 unk_1EC;
    f32 unk_1F0;
    f32 unk_1F4;
    f32 unk_1F8;
    f32 unk_1FC;
    f32 unk_200;
    f32 unk_204;
    f32 unk_208;
    f32 unk_20C;
    f32 unk_210;
    f32 unk_214;
    f32 unk_218;
    f32 unk_21C;
    f32 unk_220;
    unk_func_0022A340_3 *unk_224;
    u8 temp0;
    unk_func_0022A340_2 *temp1;
    unk_func_0022A340_3 *temp2;
    u8 temp3;
    s32 temp4;
    unk_func_0022A340_4 *temp5;
    u8 temp6;
    unk_func_0022A340_6 *temp7;
    unk_func_0022A340_3 *temp8;

    temp4 = arg1[-2];
    unk_1C4 = arg0;
    temp5 = NULL;
    unk_1C8 = arg0;
    unk_128 = D_00605680;
    temp3 = 0;
    temp6 = 0;
    unk_22C = 0;
    unk_22D = 0;
    temp0 = (u8)0xFF;
    unk_1CC = 0.0f;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(temp4), arg0, &unk_1C4);
    unk_1C8 = unk_1C4;
    unk_1D0 = HIE_fn_hGetSuperObjectObject(unk_1C4)->unk_08;
    arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
    switch (temp4) {
    case 0xFC:
        temp0 = (u8)unk_B0.unk_00.unk_00;
        if ((u8)temp0 == 0xFF) {
            return func_001EB720(arg1);
        }
        temp5 = func_001ACF40(func_0019C730(HIE_fn_hGetSuperObjectObject(unk_1C4)->unk_00), (u8)temp0);
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        /* fall through */
    case 0xBC:
        unk_128 = unk_B0.unk_00.unk_00_vec;
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        if (unk_B0.unk_0C == 8) {
            unk_1E8 = unk_B0.unk_00.unk_00_float;
        } else {
            unk_1E8 = (f32)unk_B0.unk_00.unk_00_word;
        }
        unk_1CC = unk_1E8;
        unk_1CC = -(0.017453292f * unk_1CC);
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        unk_148 = unk_B0.unk_00.unk_00_vec;
        unk_22C = 1;
        temp3 = (u8)1;
        temp6 = (u8)1;
        break;
    case 0xFB:
        temp0 = (u8)unk_B0.unk_00.unk_00;
        if ((u8)temp0 == 0xFF) {
            return func_001EB720(arg1);
        }
        temp5 = func_001ACF40(func_0019C730(HIE_fn_hGetSuperObjectObject(unk_1C4)->unk_00), (u8)temp0);
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        /* fall through */
    case 0xBB:
        unk_128 = unk_B0.unk_00.unk_00_vec;
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        if (unk_B0.unk_0C == 8) {
            unk_1EC = unk_B0.unk_00.unk_00_float;
        } else {
            unk_1EC = (f32)unk_B0.unk_00.unk_00_word;
        }
        unk_1CC = unk_1EC;
        unk_1CC = -(0.017453292f * unk_1CC);
        unk_22C = 1;
        temp3 = (u8)1;
        break;
    case 0xB3:
        arg0 = fn_h_StandardGameGetSuperObject(((unk_func_0022A340_7 *)unk_B0.unk_00.unk_00_ptr)->unk_04);
        if (arg0 == unk_1C4) {
            return func_001EB720(arg1);
        }
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        temp0 = (u8)unk_B0.unk_00.unk_00;
        if ((u8)temp0 == 0xFF) {
            return func_001EB720(arg1);
        }
        temp5 = func_001ACF40(func_0019C730(HIE_fn_hGetSuperObjectObject(arg0)->unk_00), (u8)temp0);
        if (temp5 == NULL) {
            return func_001EB720(arg1);
        }
        temp0 = (u8)0xFF;
        temp6 = (u8)1;
        unk_22C = 1;
        temp3 = (u8)1;
        break;
    case 0x102:
        temp0 = (u8)unk_B0.unk_00.unk_00;
        if ((u8)temp0 == 0xFF) {
            return func_001EB720(arg1);
        }
        temp5 = func_001ACF40(func_0019C730(HIE_fn_hGetSuperObjectObject(unk_1C4)->unk_00), (u8)temp0);
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        /* fall through */
    case 0xC2:
        unk_128 = unk_B0.unk_00.unk_00_vec;
        temp3 = (u8)1;
        break;
    case 0xFD:
    case 0xFE:
    case 0xFF:
        temp0 = (u8)unk_B0.unk_00.unk_00;
        if ((u8)temp0 == 0xFF) {
            return func_001EB720(arg1);
        }
        temp5 = func_001ACF40(func_0019C730(HIE_fn_hGetSuperObjectObject(unk_1C4)->unk_00), (u8)temp0);
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        /* fall through */
    case 0xBD:
    case 0xBE:
    case 0xBF:
        if (unk_B0.unk_0C == 8) {
            unk_1F0 = unk_B0.unk_00.unk_00_float;
        } else {
            unk_1F0 = (f32)unk_B0.unk_00.unk_00_word;
        }
        unk_1CC = unk_1F0;
        unk_1CC = 0.017453292f * unk_1CC;
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        unk_128 = unk_B0.unk_00.unk_00_vec;
        temp6 = (u8)1;
        unk_22C = 1;
        temp3 = (u8)1;
        break;
    case 0xF8:
    case 0xF9:
    case 0xFA:
        temp0 = (u8)unk_B0.unk_00.unk_00;
        if ((u8)temp0 == 0xFF) {
            return func_001EB720(arg1);
        }
        temp5 = func_001ACF40(func_0019C730(HIE_fn_hGetSuperObjectObject(unk_1C4)->unk_00), (u8)temp0);
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        /* fall through */
    case 0xB8:
    case 0xB9:
    case 0xBA:
        if (unk_B0.unk_0C == 8) {
            unk_1F4 = unk_B0.unk_00.unk_00_float;
        } else {
            unk_1F4 = (f32)unk_B0.unk_00.unk_00_word;
        }
        unk_1CC = unk_1F4;
        if (temp4 == 0xF8 || temp4 == 0xF9 || temp4 == 0xFA) {
            if (!(unk_1CC <= 0.0f)) {
                unk_1F8 = unk_1CC;
            } else {
                unk_1F8 = -unk_1CC;
            }
            if (unk_1F8 < 1.0f) {
                return arg1;
            }
        }
        unk_1CC = 0.017453292f * unk_1CC;
        unk_22C = 1;
        temp3 = (u8)1;
        break;
    case 0xB2:
        unk_128 = unk_B0.unk_00.unk_00_vec;
        temp6 = (u8)1;
        temp3 = (u8)1;
        break;
    case 0xB7:
    case 0xB6:
        unk_128 = unk_B0.unk_00.unk_00_vec;
        if (temp4 == 0xB7) {
            arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
            unk_148 = unk_B0.unk_00.unk_00_vec;
            temp6 = (u8)1;
        }
        temp3 = (u8)1;
        unk_22C = 1;
        break;
    case 0xB5:
        unk_128 = unk_B0.unk_00.unk_00_vec;
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        temp3 = (u8)unk_B0.unk_00.unk_00;
        temp6 = (u8)1;
        break;
    case 0xF7:
    case 0xF4:
    case 0xF6:
    case 0xF5:
        unk_128 = unk_B0.unk_00.unk_00_vec;
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        temp0 = (u8)unk_B0.unk_00.unk_00;
        if ((u8)temp0 == 0xFF) {
            return func_001EB720(arg1);
        }
        temp5 = func_001ACF40(func_0019C730(HIE_fn_hGetSuperObjectObject(unk_1C4)->unk_00), (u8)temp0);
        arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
        temp3 = (u8)unk_B0.unk_00.unk_00;
        if (temp4 == 0xF7) {
            arg1 = fn_p_stEvalTree(arg0, arg1, &unk_B0);
            unk_148 = unk_B0.unk_00.unk_00_vec;
            temp6 = (u8)1;
        }
        break;
    default:
        return arg1;
    }

    if ((u8)temp0 != 0xFF) {
        if (temp5 == NULL) {
            return arg1;
        }
        unk_1C4 = temp5;
    }
    func_0012DAE0(unk_1C4);
    temp1 = func_001979C0(unk_1C4);
    if (!temp3) {
        func_00155FA0(&unk_C0, temp1);
    }

    switch (temp4) {
    case 0xFC:
    case 0xBC:
        func_00155810(&unk_138, temp1, &unk_148);
        /* fall through */
    case 0xFB:
    case 0xBB:
        unk_1D4 = func_001E60E0(func_00151360(unk_128.unk_08) +
                    (func_00151360(unk_128.unk_00) + func_00151360(unk_128.unk_04)));
        if (0.0f != unk_1D4) {
            unk_1D4 = 1.0f / unk_1D4;
            unk_128.unk_00 = unk_1D4 * unk_128.unk_00;
            unk_128.unk_04 = unk_1D4 * unk_128.unk_04;
            unk_128.unk_08 = unk_1D4 * unk_128.unk_08;
        } else {
            unk_128 = unk_128;
        }
        func_00150580(temp1, &unk_128, unk_1CC);
        if (temp6) {
            func_00155810(&unk_128, temp1, &unk_148);
            unk_128.unk_00 = unk_138.unk_00 - unk_128.unk_00;
            unk_128.unk_04 = unk_138.unk_04 - unk_128.unk_04;
            unk_128.unk_08 = unk_138.unk_08 - unk_128.unk_08;
            goto unk_BE14;
        }
        break;
    case 0xB3:
        func_00155FA0(temp1, func_001979C0(temp5));
        break;
    case 0xC2:
        unk_22D = 1;
        /* fall through */
    case 0x102:
        if (func_0019DE40(unk_1C4) != 0) {
            return arg1;
        }
        if (unk_1C4->unk_30 & 8) {
            unk_128.unk_04 = unk_128.unk_00;
            unk_128.unk_08 = unk_128.unk_00;
        }
        if ((u8)temp0 != 0xFF || unk_1D0 == NULL) {
            unk_158.unk_00 = unk_128.unk_00;
            unk_158.unk_04 = unk_128.unk_04;
            unk_158.unk_08 = unk_128.unk_08;
            func_001565B0(temp1, &unk_158);
        }
        break;
    case 0xFD:
    case 0xFE:
    case 0xFF:
    case 0xBD:
    case 0xBE:
    case 0xBF:
        func_00155810(&unk_138, temp1, &unk_128);
        /* fall through */
    case 0xF8:
    case 0xF9:
    case 0xFA:
    case 0xB8:
    case 0xB9:
    case 0xBA:
        unk_1D8 = func_00114D70(unk_1CC);
        unk_1CC = func_00115110(unk_1CC);
        switch (temp4) {
        case 0xFD:
        case 0xBD:
        case 0xF8:
        case 0xB8:
            unk_168.unk_00 = 1.0f;
            unk_168.unk_04 = 0.0f;
            unk_168.unk_08 = 0.0f;
            unk_178.unk_00 = 0.0f;
            unk_178.unk_04 = unk_1D8;
            unk_178.unk_08 = unk_1CC;
            unk_188.unk_00 = 0.0f;
            unk_188.unk_04 = -unk_1CC;
            unk_188.unk_08 = unk_1D8;
            break;
        case 0xF9:
        case 0xB9:
        case 0xFE:
        case 0xBE:
            unk_168.unk_00 = unk_1D8;
            unk_168.unk_04 = 0.0f;
            unk_168.unk_08 = unk_1CC;
            unk_178.unk_00 = 0.0f;
            unk_178.unk_04 = 1.0f;
            unk_178.unk_08 = 0.0f;
            unk_188.unk_00 = -unk_1CC;
            unk_188.unk_04 = 0.0f;
            unk_188.unk_08 = unk_1D8;
            break;
        case 0xFA:
        case 0xBA:
        case 0xFF:
        case 0xBF:
            unk_168.unk_00 = unk_1D8;
            unk_168.unk_04 = unk_1CC;
            unk_168.unk_08 = 0.0f;
            unk_178.unk_00 = -unk_1CC;
            unk_178.unk_04 = unk_1D8;
            unk_178.unk_08 = 0.0f;
            unk_188.unk_00 = 0.0f;
            unk_188.unk_04 = 0.0f;
            unk_188.unk_08 = 1.0f;
            break;
        }
        func_001553C0(&unk_168, temp1, &unk_168);
        func_001553C0(&unk_178, temp1, &unk_178);
        func_001553C0(&unk_188, temp1, &unk_188);
        func_0014F6B0(temp1, &unk_168, &unk_178, &unk_188);
        if (temp6) {
            func_00155810(&unk_128, temp1, &unk_128);
            unk_128.unk_00 = unk_138.unk_00 - unk_128.unk_00;
            unk_128.unk_04 = unk_138.unk_04 - unk_128.unk_04;
            unk_128.unk_08 = unk_138.unk_08 - unk_128.unk_08;
            goto unk_BE14;
        }
        break;
    case 0xB7:
    case 0xF7:
        func_00155810(&unk_B0.unk_00.unk_00_vec, temp1, &unk_148);
        /* fall through */
    case 0xB6:
    case 0xF4:
        func_00150060(temp1, &unk_198, &unk_138, &unk_1B8);
        if (0.0f == unk_128.unk_00 && 0.0f == unk_128.unk_04 && 0.0f == unk_128.unk_08) {
            unk_1A8 = unk_138;
        } else {
            unk_128.unk_00 = -unk_128.unk_00;
            unk_128.unk_04 = -unk_128.unk_04;
            unk_128.unk_08 = -unk_128.unk_08;
            if (!temp3) {
                func_00155810(&unk_128, &unk_C0, &unk_128);
            }
            unk_1DC = func_001E60E0(func_00151360(unk_128.unk_08) +
                        (func_00151360(unk_128.unk_00) + func_00151360(unk_128.unk_04)));
            if (0.0f != unk_1DC) {
                unk_1DC = 1.0f / unk_1DC;
                unk_1A8.unk_00 = unk_1DC * unk_128.unk_00;
                unk_1A8.unk_04 = unk_1DC * unk_128.unk_04;
                unk_1A8.unk_08 = unk_1DC * unk_128.unk_08;
            } else {
                unk_1A8 = unk_128;
            }
        }

        if (!(unk_1A8.unk_00 <= 0.0f)) {
            unk_1FC = unk_1A8.unk_00;
        } else {
            unk_1FC = -unk_1A8.unk_00;
        }
        if (unk_1FC < 0.001f) {
            if (!(unk_1A8.unk_04 <= 0.0f)) {
                unk_200 = unk_1A8.unk_04;
            } else {
                unk_200 = -unk_1A8.unk_04;
            }
            if (unk_200 < 0.001f) {
                if (!(unk_138.unk_00 <= 0.0f)) {
                    unk_204 = unk_138.unk_00;
                } else {
                    unk_204 = -unk_138.unk_00;
                }
                if (unk_204 < 0.001f) {
                    if (!(unk_138.unk_04 <= 0.0f)) {
                        unk_208 = unk_138.unk_04;
                    } else {
                        unk_208 = -unk_138.unk_04;
                    }
                    if (unk_208 < 0.001f) {
                        unk_138 = unk_1B8;
                    }
                }
                goto unk_B8DC;
            }
        }

        unk_138.unk_00 = -unk_1A8.unk_00;
        unk_138.unk_04 = -unk_1A8.unk_04;
        unk_138.unk_08 = 2.0f + unk_1A8.unk_08;
unk_B8DC:
        if (!(unk_1B8.unk_08 <= 0.0f)) {
            unk_20C = 1.0f;
        } else {
            if (unk_1B8.unk_08 < 0.0f) {
                unk_210 = -1.0f;
            } else {
                unk_210 = 0.0f;
            }
            unk_20C = unk_210;
        }
        unk_22E = (u8)(unk_20C > 0.0f);
        if (!(unk_198.unk_00 <= 0.0f)) {
            unk_214 = 1.0f;
        } else {
            if (unk_198.unk_00 < 0.0f) {
                unk_218 = -1.0f;
            } else {
                unk_218 = 0.0f;
            }
            unk_214 = unk_218;
        }
        unk_22F = (u8)(unk_214 > 0.0f);
        unk_198.unk_00 = unk_138.unk_04 * unk_1A8.unk_08 - unk_138.unk_08 * unk_1A8.unk_04;
        unk_198.unk_04 = unk_138.unk_08 * unk_1A8.unk_00 - unk_138.unk_00 * unk_1A8.unk_08;
        unk_198.unk_08 = unk_138.unk_00 * unk_1A8.unk_04 - unk_138.unk_04 * unk_1A8.unk_00;
        unk_198.unk_08 = 0.0f;
        unk_1B8.unk_00 = unk_198.unk_04 * unk_1A8.unk_08 - unk_198.unk_08 * unk_1A8.unk_04;
        unk_1B8.unk_04 = unk_198.unk_08 * unk_1A8.unk_00 - unk_198.unk_00 * unk_1A8.unk_08;
        unk_1B8.unk_08 = unk_198.unk_00 * unk_1A8.unk_04 - unk_198.unk_04 * unk_1A8.unk_00;
        if (!(unk_1B8.unk_08 <= 0.0f)) {
            unk_21C = 1.0f;
        } else {
            if (unk_1B8.unk_08 < 0.0f) {
                unk_220 = -1.0f;
            } else {
                unk_220 = 0.0f;
            }
            unk_21C = unk_220;
        }
        if ((u8)unk_22E != (unk_21C > 0.0f)) {
            unk_1B8.unk_00 = -unk_1B8.unk_00;
            unk_1B8.unk_04 = -unk_1B8.unk_04;
            unk_1B8.unk_08 = -unk_1B8.unk_08;
        }
        unk_198.unk_00 = unk_1A8.unk_04 * unk_1B8.unk_08 - unk_1A8.unk_08 * unk_1B8.unk_04;
        unk_198.unk_04 = unk_1A8.unk_08 * unk_1B8.unk_00 - unk_1A8.unk_00 * unk_1B8.unk_08;
        unk_198.unk_08 = unk_1A8.unk_00 * unk_1B8.unk_04 - unk_1A8.unk_04 * unk_1B8.unk_00;
        unk_1E0 = func_001E60E0(func_00151360(unk_198.unk_08) +
                    (func_00151360(unk_198.unk_00) + func_00151360(unk_198.unk_04)));
        if (0.0f != unk_1E0) {
            unk_1E0 = 1.0f / unk_1E0;
            unk_198.unk_00 = unk_1E0 * unk_198.unk_00;
            unk_198.unk_04 = unk_1E0 * unk_198.unk_04;
            unk_198.unk_08 = unk_1E0 * unk_198.unk_08;
        } else {
            unk_198 = unk_198;
        }
        unk_1E4 = func_001E60E0(func_00151360(unk_1B8.unk_08) +
                    (func_00151360(unk_1B8.unk_00) + func_00151360(unk_1B8.unk_04)));
        if (0.0f != unk_1E4) {
            unk_1E4 = 1.0f / unk_1E4;
            unk_1B8.unk_00 = unk_1E4 * unk_1B8.unk_00;
            unk_1B8.unk_04 = unk_1E4 * unk_1B8.unk_04;
            unk_1B8.unk_08 = unk_1E4 * unk_1B8.unk_08;
        } else {
            unk_1B8 = unk_1B8;
        }
        func_0014F6B0(temp1, &unk_198, &unk_1A8, &unk_1B8);
        if (temp6) {
            func_00155810(&unk_148, temp1, &unk_148);
            unk_128.unk_00 = unk_B0.unk_00.unk_00_vec.unk_00 - unk_148.unk_00;
            unk_128.unk_04 = unk_B0.unk_00.unk_00_vec.unk_04 - unk_148.unk_04;
            unk_128.unk_08 = unk_B0.unk_00.unk_00_vec.unk_08 - unk_148.unk_08;
            goto unk_BE14;
        }
        break;
    case 0xF6:
    case 0xB5:
unk_BE14:
        if (!temp3) {
            func_00155810(&unk_128, &unk_C0, &unk_128);
        }
        func_00155EC0(temp1, &unk_138);
        unk_128.unk_00 = unk_128.unk_00 + unk_138.unk_00;
        unk_128.unk_04 = unk_128.unk_04 + unk_138.unk_04;
        unk_128.unk_08 = unk_128.unk_08 + unk_138.unk_08;
        goto unk_BEB4;
    case 0xF5:
        if (!temp3) {
            func_001559E0(&unk_128, &unk_C0, &unk_128);
        }
        /* fall through */
    case 0xB2:
unk_BEB4:
        func_00155EC0(temp1, &unk_148);
        func_00155E80(temp1, &unk_128);
        if ((temp4 == 0xB2 || temp4 == 0xB5) && unk_1D0 != NULL) {
            func_001398C0(func_001B84B0(unk_1D0), &unk_128);
        }
        break;
    default:
        goto unk_C034;
    }

    if (unk_1C4->unk_1C != 0) {
        func_0012D940(unk_1C4);
        unk_22A = 0;
        unk_224 = temp2 = unk_1C4->unk_08;
        while (temp2 != NULL) {
            func_0012D450(temp2);
            unk_22A++;
            temp8 = temp2 = temp2->unk_14;
            (void)temp8;
        }
    }
    if ((u8)temp0 == 0xFF && unk_1D0 != NULL) {
        if (unk_22D) {
            temp7 = func_001B84B0(unk_1D0);
            if (temp7 != NULL) {
                temp7->unk_48 = unk_128.unk_00;
                temp7->unk_4C = unk_128.unk_04;
                temp7->unk_50 = unk_128.unk_08;
                temp7->unk_0C = temp7->unk_0C = temp7->unk_0C | 0x1000;
            }
        }
        func_00139A90(func_001B84B0(unk_1D0), temp1);
    }
unk_C034:
    if ((u8)temp0 != 0xFF) {
        func_002293C0(HIE_fn_hGetSuperObjectObject(unk_1C8)->unk_00);
    }
    (void)temp4;
    return arg1;
}
