/* profile: o0_301_p */
#include "common.h"

s32 *fn_p_stEvalTree(s32, s32 *, s32 *);
void func_002D4E70(s32);
extern s32 D_0035F538;
extern s32 D_0035F53C;
extern s32 D_0035F540;
extern s32 D_0035F544;
extern s32 D_0035F548;

s32 *func_00256640(s32 arg0, s32 *arg1) {
    s32 value;
    s32 type;
    s32 temp[4];
    s32 input[1];

    type = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, temp);
    input[0] = temp[0];
    switch (type) {
    case 0x301:
        value = D_0035F538;
        break;
    case 0x302:
        value = D_0035F53C;
        break;
    case 0x303:
        value = D_0035F544;
        break;
    case 0x304:
        value = D_0035F548;
        break;
    case 0x305:
        value = D_0035F540;
        break;
    case 0x306:
        value = -2;
        break;
    default:
        value = -1;
        break;
    }
    func_002D4E70(value);
    return arg1;
}
