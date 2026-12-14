/* profile: o0_301 */
#include "common.h"

typedef struct unk_func_00226050_0 {
    union {
        s32 unk_00;
        f32 unk_00_f;
    } u;
    u8 pad_04[0x8];
    s32 unk_0C;
} unk_func_00226050_0;

typedef struct unk_func_00226050_1 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_00226050_1;

typedef struct unk_func_00226050_2 {
    u8 pad_00[0x1C];
    s32 unk_1C;
} unk_func_00226050_2;

s32 fn_ucGetProcedureUltraOperator();
void fn_vGetUltraOperatorPerso();
s32 func_001971C0();
unk_func_00226050_2 *HIE_fn_hGetSuperObjectObject();
s32 *func_001EB7B0();
s32 *fn_p_stEvalTree();
void func_001B9830();
void func_001B9880(s32, f32, f32);
void func_001F1D60();
void func_001B99F0(s32, f32, f32, f32, f32);
void func_001B98D0(s32, f32);
void func_001B9940(s32, f32);
void func_001B9B10(s32, u8, f32);
void func_001B9B70(s32, u8, f32, f32);
void func_001B9790();

s32 *func_00226050(s32 arg0, s32 *arg1) {
    s32 obj;
    unk_func_00226050_2 *so;
    s32 temp;
    unk_func_00226050_0 sp80;
    unk_func_00226050_1 sp90;
    s32 spA8;
    f32 spAC;
    f32 spB0;
    f32 spB4;
    f32 spB8;
    f32 spBC;
    f32 spC0;
    u8 b1;
    u8 b2;

    temp = arg1[-2];
    obj = 0;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(temp), arg0, &spA8);
    if (func_001971C0(spA8) != 2) {
        so = 0;
    } else {
        so = HIE_fn_hGetSuperObjectObject(spA8);
    }
    obj = so->unk_1C;
    if (obj == 0) {
        return func_001EB7B0(arg1);
    }
    switch (temp) {
    case 0x78:
        func_001B9830(obj, 1);
        return arg1;
    case 0x79:
        func_001B9830(obj, 0);
        return arg1;
    case 0x7B:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp80);
        spAC = (sp80.unk_0C == 8) ? sp80.u.unk_00_f : (f32)sp80.u.unk_00;
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp80);
        spB0 = (sp80.unk_0C == 8) ? sp80.u.unk_00_f : (f32)sp80.u.unk_00;
        func_001B9880(obj, spAC, spB0);
        return arg1;
    case 0x7A:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp80);
        func_001F1D60(&sp80, &sp90);
        func_001B99F0(obj, sp90.unk_00, sp90.unk_04, sp90.unk_08, sp90.unk_0C);
        return arg1;
    case 0x7C:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp80);
        spB4 = (sp80.unk_0C == 8) ? sp80.u.unk_00_f : (f32)sp80.u.unk_00;
        func_001B98D0(obj, spB4);
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp80);
        spB4 = (sp80.unk_0C == 8) ? sp80.u.unk_00_f : (f32)sp80.u.unk_00;
        func_001B9940(obj, spB4);
        return arg1;
    case 0x7D:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp80);
        b1 = (sp80.u.unk_00 != 0) ? 1 : 0;
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp80);
        spB8 = (sp80.unk_0C == 8) ? sp80.u.unk_00_f : (f32)sp80.u.unk_00;
        func_001B9B10(obj, b1, spB8);
        return arg1;
    case 0x7E:
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp80);
        b2 = (sp80.u.unk_00 != 0) ? 1 : 0;
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp80);
        spBC = (sp80.unk_0C == 8) ? sp80.u.unk_00_f : (f32)sp80.u.unk_00;
        arg1 = fn_p_stEvalTree(arg0, arg1, &sp80);
        spC0 = (sp80.unk_0C == 8) ? sp80.u.unk_00_f : (f32)sp80.u.unk_00;
        func_001B9B70(obj, b2, spBC, spC0);
        return arg1;
    case 0x7F:
        func_001B9790(obj, 1);
        return arg1;
    case 0x80:
        func_001B9790(obj, 2);
        return arg1;
    case 0x81:
        func_001B9790(obj, 3);
        return arg1;
    case 0x82:
        func_001B9790(obj, 4);
        return arg1;
    }
    return arg1;
}
