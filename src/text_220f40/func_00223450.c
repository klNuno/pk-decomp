/* profile: o0_301 */
#include "eval.h"
#include "func_001A4190.h"

s32 func_0019D550(f32);

s32 *func_00223450(s32 arg0, s32 *arg1, void *arg2) {
    Result input;
    u8 temp;

    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    temp = (input.type == 8) ? func_0019D550(input.value.f) : input.value.i;
    func_001A4400(arg2, temp);
    return arg1;
}
