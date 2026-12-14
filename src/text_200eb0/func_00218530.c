/* profile: o0_301_p */
#include "common.h"

typedef struct {
    f32 unk_00, unk_04, unk_08;
} unk_func_00218530_0;

typedef struct {
    union {
        f32 unk_00;
        s32 unk_04;
    } unk_00;
    u8 pad_04[8];
    s32 unk_0C;
    u8 pad_10[8];
} unk_func_00218530_1;

typedef struct {
    u8 pad_00[8];
    s32 unk_08;
} unk_func_00218530_2;

typedef struct {
    u8 pad_00[0x10];
    f32 unk_10;
} unk_func_00218530_3;


typedef union {
    f64 unk_00;
    unk_func_00218530_0 unk_04;
    struct {
        union {
            f32 unk_00;
            s32 unk_04;
        } unk_00;
        u8 pad_04[8];
        s32 unk_0C;
    } unk_08;
} unk_func_00218530_4;

typedef struct {
    unk_func_00218530_4 unk_00;
    u8 pad_10[8];
} unk_func_00218530_5;

unk_func_00218530_2 *HIE_fn_hGetSuperObjectObject(s32);
s32 *fn_p_stEvalTree(s32, s32 *, unk_func_00218530_5 *);
void fn_vGetUltraOperatorPerso(s32, s32, s32 *);
f32 func_00151360(f32);
unk_func_00218530_3 *func_001B84B0(s32);
f32 func_001E60E0(f32);
s32 func_00208CC0(s32);
extern s32 D_0035F3C0;

#define COPY(arg, sp) do { \
    (arg)->unk_00.unk_04 = ((s32 *)&(sp))[0]; \
    ((s32 *)(arg))[1] = ((s32 *)&(sp))[1]; \
    ((s32 *)(arg))[2] = ((s32 *)&(sp))[2]; \
    (arg)->unk_0C = 0x15; \
} while (0)

s32 *func_00218530(s32 arg0, s32 *arg1, unk_func_00218530_1 *arg2)
{
    s32 temp0;
    s32 temp1;
    unk_func_00218530_3 *temp2;
    unk_func_00218530_5 sp40;
    unk_func_00218530_0 sp58;
    unk_func_00218530_0 sp68;
    unk_func_00218530_0 sp78;
    unk_func_00218530_0 sp88;
    s32 sp98;
    f32 sp9C, spA0, spA4, spA8, spAC, spB0, spB4, spB8;

    temp0 = arg1[-2];
    fn_vGetUltraOperatorPerso(func_00208CC0(temp0), arg0, &sp98);
    sp88.unk_08 = sp88.unk_04 = sp88.unk_00 = 0.0f;

    arg1 = fn_p_stEvalTree(arg0, arg1, &sp40);
    sp58 = sp40.unk_00.unk_04;
    arg1 = fn_p_stEvalTree(arg0, arg1, &sp40);
    sp68 = sp40.unk_00.unk_04;
    arg1 = fn_p_stEvalTree(arg0, arg1, &sp40);

    sp9C = sp40.unk_00.unk_08.unk_0C == 8 ? sp40.unk_00.unk_08.unk_00.unk_00 : (f32)sp40.unk_00.unk_08.unk_00.unk_04;
    if (sp9C <= 0.0f) {
        COPY(arg2, sp88);
        return arg1;
    }

    spA0 = sp9C + sp68.unk_08;
    if (spA0 < sp58.unk_08) {
        spA0 = sp9C + sp58.unk_08;
    }

    sp78.unk_08 = sp78.unk_04 = sp78.unk_00 = 0.0f;
    sp88.unk_08 = sp88.unk_04 = sp88.unk_00 = 0.0f;
    COPY(arg2, sp78);

    temp1 = HIE_fn_hGetSuperObjectObject(sp98)->unk_08;
    if (temp1 == 0) {
        COPY(arg2, sp88);
        return arg1;
    }
    temp2 = func_001B84B0(temp1);
    if (temp2 == 0) {
        COPY(arg2, sp88);
        return arg1;
    }
    spA4 = temp2->unk_10;
    if (0.0f == spA4) {
        COPY(arg2, sp88);
        return arg1;
    }

    sp78.unk_08 = func_001E60E0(spA4 * (2.0f * (spA0 - sp58.unk_08)));
    spB0 = -0.5f * spA4;
    spB4 = sp78.unk_08;
    spB8 = sp58.unk_08 - sp68.unk_08;
    spA8 = func_00151360(spB4) - (4.0f * (spB0 * spB8));
    if (spA8 < 0.0f) {
        COPY(arg2, sp88);
        return arg1;
    }

    spAC = (-spB4 - func_001E60E0(spA8)) / (2.0f * spB0);
    sp78.unk_00 = (sp68.unk_00 - sp58.unk_00) / spAC;
    sp78.unk_04 = (sp68.unk_04 - sp58.unk_04) / spAC;
    if (D_0035F3C0) {
        spA0 += 0.08f * sp78.unk_08;
        sp78.unk_08 = func_001E60E0(spA4 * (2.0f * (spA0 - sp58.unk_08)));
    }
    COPY(arg2, sp78);
    return arg1;
}
