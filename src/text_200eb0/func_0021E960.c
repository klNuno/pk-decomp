/* profile: o0 */
#include "eval.h"

s32 *func_0021E820(s32, s32 *, Result *);
s32 *func_0021E870(s32, s32 *, Result *);
s32 *func_0021E8C0(s32, s32 *, Result *);

s32 *func_0021E960(s32 arg0, s32 *arg1, Result *arg2) {
    ((s8 *)&arg2->value.i)[3] = 0;
    arg1 = func_0021E820(arg0, arg1, arg2);
    arg1 = func_0021E870(arg0, arg1, arg2);
    arg1 = func_0021E8C0(arg0, arg1, arg2);
    arg2->type = 0x28;
    return arg1;
}
