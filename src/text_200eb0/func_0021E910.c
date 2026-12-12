/* profile: o0 */
#include "eval.h"

s32 *func_0021E760(s32, s32 *, s32 *);

s32 *func_0021E910(s32 arg0, s32 *arg1, Result *arg2) {
    s32 temp;

    arg1 = func_0021E760(arg0, arg1, &temp);
    ((s8 *)&arg2->value.i)[3] = *(s8 *)&temp;
    return arg1;
}
