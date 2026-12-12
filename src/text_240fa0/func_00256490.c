/* profile: o0_301_p */
#include "common.h"

void func_002D4EF0(s32);
extern s32 D_0035F538;
extern s32 D_0035F53C;
extern s32 D_0035F540;
extern s32 D_0035F544;
extern s32 D_0035F548;

s32 *func_00256490(s32 arg0, s32 *arg1) {
    s32 value;
    s32 type;

    type = arg1[-2];
    switch (type) {
    case 0x2EB:
        value = D_0035F540;
        break;
    case 0x2E7:
        value = D_0035F538;
        break;
    case 0x2E9:
        value = D_0035F544;
        break;
    case 0x2EA:
        value = D_0035F548;
        break;
    case 0x2E8:
        value = D_0035F53C;
        break;
    case 0x2EC:
        value = -2;
        break;
    default:
        value = -1;
        break;
    }
    func_002D4EF0(value);
    return arg1;
}
