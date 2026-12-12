/* profile: o0_301 */
#include "eval.h"
#include "func_001A4190.h"

s32 func_0019D550(f32);

s32 *func_002233B0(s32 arg0, s32 *arg1, void *arg2) {
    Result input;
    s32 amount;
    u8 value;

    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    if (input.type == 8) {
        amount = func_0019D550(input.value.f);
    } else {
        amount = input.value.i;
    }
    value = amount;
    func_001A4330(arg2, value);
    return arg1;
}
