/* profile: o0_301_p */
#include "common.h"

u8 fn_ucGetProcedureUltraOperator(s32);
void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
s32 *fn_p_stEvalTree(s32, s32 *, s32 *);
void func_002CFB70(s32, s32, s32, s32, s32, s32, s32);
extern s32 D_0035F538;
extern s32 D_0035F53C;
extern s32 D_0035F540;
extern s32 D_0035F544;
extern s32 D_0035F548;
extern s32 D_0035F5A8;

s32 *func_002562A0(s32 arg0, s32 *arg1) {
    s32 id;
    s32 type;
    s32 obj;
    s32 value;
    s32 extra;
    s32 temp[4];
    s32 handle;
    s32 input[1];

    type = arg1[-2];
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(type), arg0, &handle);
    arg1 = fn_p_stEvalTree(arg0, arg1, temp);
    value = -3;
    obj = -1;
    extra = -1;
    id = -1;
    input[0] = temp[0];
    switch (type) {
    case 0x2E2:
    case 0x2E3:
    case 0x2E4:
    case 0x2E5:
    case 0x2E6:
        arg1 = fn_p_stEvalTree(arg0, arg1, temp);
        value = temp[0];
        break;
    }
    if (!input[0]) {
        return arg1;
    }
    switch (type) {
    case 0x2DD:
    case 0x2E2:
        obj = handle;
        id = D_0035F538;
        break;
    case 0x2DE:
    case 0x2E3:
        obj = handle;
        id = D_0035F53C;
        break;
    case 0x2DF:
    case 0x2E4:
        D_0035F5A8 = input[0];
        id = D_0035F544;
        break;
    case 0x2E0:
    case 0x2E5:
        id = D_0035F548;
        break;
    case 0x2E1:
    case 0x2E6:
        id = D_0035F540;
        break;
    default:
        id = -1;
        break;
    }
    func_002CFB70(value, obj, extra, id, input[0], 0, 0);
    return arg1;
}
