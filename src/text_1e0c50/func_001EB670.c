/* profile: o0_301 */
#include "func_00208DB0.h"

void func_001EB640(s32);
u8 func_001EB660(void);

s32 *func_001EB670(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 id = *arg1;
    ProcedureHandler fn = func_00208DB0(id);

    func_001EB640(0);
    arg1 = fn(arg0, arg1 += 2);
    arg2[0] = func_001EB660() & ~4;
    arg2[3] = 0x14;
    return arg1;
}
