/* profile: o0_301 */
#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_00211F20_0;

void func_001A4750(s32, unk_func_00211F20_0 *, s32, s32);
s32 fn_p_stEvalTree(s32, s32, s32 *);
void func_001EDBB0(s32, s32);

s32 func_00211F20(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp[4];
    unk_func_00211F20_0 result;
    s32 temp2;
    s32 temp3;
    s32 temp4;

    temp2 = ((s32 *)arg1)[-2];
    if (temp2 == 0xC8) {
        arg1 = fn_p_stEvalTree(arg0, arg1, temp);
        temp3 = temp[0];
        arg1 = fn_p_stEvalTree(arg0, arg1, temp);
        temp4 = temp[0];
        func_001A4750(arg0, &result, temp3, temp4);
        arg2[0] = ((unk_func_00211F20_0 *)&result)->unk_00;
        arg2[1] = ((unk_func_00211F20_0 *)&result)->unk_04;
        arg2[2] = ((unk_func_00211F20_0 *)&result)->unk_08;
        arg2[3] = 0x15;
        return arg1;
    } else {
        func_001EDBB0(0x27, 0);
        return arg1;
    }
}
