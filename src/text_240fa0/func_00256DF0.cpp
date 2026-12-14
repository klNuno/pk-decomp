/* profile: o0 */
#include "common.h"

extern "C" f32 dptofp(s32);

extern "C" {
s32 fn_p_stEvalTree(s32, s32, f32 *);
s32 fptodp(f32);
void func_002CF390(f32);

s32 func_00256DF0(s32 arg0, s32 arg1) {
    f32 temp[4];

    arg1 = fn_p_stEvalTree(arg0, arg1, temp);
    func_002CF390(dptofp(fptodp(temp[0])));
    return arg1;
}
}
