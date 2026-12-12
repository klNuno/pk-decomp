/* profile: o0_301_p */
#include "func_0023BB00.h"

s32 *fn_p_stEvalTree(s32, s32 *, s32 *);

s32 *func_0023BDD0(s32 arg0, s32 *arg1) {
    unk_func_0023BB00_0 *a;
    s32 temp;
    unk_func_0023BB00_1 *p;
    unk_func_0023BB00_2 result;

    temp = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, result.words);
    a = result.object;
    arg1 = fn_p_stEvalTree(arg0, arg1, result.words);
    p = &result.vector;
    if (a == 0) {
        return arg1;
    }
    func_0023BB00(a, p, temp);
    return arg1;
}
