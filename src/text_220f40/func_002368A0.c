/* profile: o0_301_p */
#include "common.h"

s32 *fn_p_stEvalTree(s32, s32 *, u8 *);
extern s32 D_00605360[];
extern s32 D_00605364[];

s32 *func_002368A0(s32 arg0, s32 *arg1) {
    u8 value;
    s32 type;
    u8 temp[16];

    type = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, temp);
    value = temp[0];
    switch (type) {
    case 0x19F:
    case 0x1A1:
        D_00605360[0] = value;
        return arg1;
    case 0x1A0:
    case 0x1A2:
        D_00605364[0] = value;
        return arg1;
    case 0x1A3:
        D_00605360[0] += value;
        if (D_00605360[0] > D_00605364[0]) {
            D_00605360[0] = D_00605364[0];
        }
        return arg1;
    case 0x1A5:
        D_00605360[0] -= value;
        if (D_00605360[0] < 0) {
            D_00605360[0] = 0;
        }
        return arg1;
    case 0x1A4:
        D_00605364[0] += value;
        return arg1;
    case 0x1A6:
        D_00605364[0] -= value;
        if (D_00605364[0] < 0) {
            D_00605364[0] = 0;
        }
        return arg1;
    }
    return arg1;
}
