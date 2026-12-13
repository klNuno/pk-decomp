/* profile: o0_301 */
#include "func_001EEEC0.h"
#include "func_00208DB0.h"

/* This unit passes the script cursor as a 32-bit address word. */
s32 fn_p_stEvalTree(s32, s32, s32 *);

s32 *func_002371B0(s32 arg0, s32 *arg1) {
    s32 temp[4];
    s32 temp2;

    arg1 = (s32 *)(ListAddress)(u32)fn_p_stEvalTree((s32)(u32)arg0, (s32)(ListAddress)arg1, temp);
    temp2 = temp[0];
    func_001EEEC0((unk_func_001EEEC0_1 **)(ListAddress)(u32)temp2);
    return arg1;
}
