/* profile: o0_301_p */
#include "func_0023BB00.h"

s32 *fn_p_stEvalTree(s32, s32 *, s32 *);

s32 *func_0023BD00(s32 arg0, s32 *arg1) {
    unk_func_0023BB00_2 result;
    s32 temp;
    void *first;
    unk_func_0023BB00_1 *p;
    unk_func_0023BB00_0 *ret;

    temp = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, result.words);
    first = result.handle;
    arg1 = fn_p_stEvalTree(arg0, arg1, result.words);
    p = &result.vector;
    ret = func_001D0DB0(first);
    if (ret == 0) {
        return arg1;
    }
    func_0023BB00(ret, p, temp);
    return arg1;
}
