/* profile: opt_300 */
#include "common.h"

void func_002CD610(s8 *arg0, s32 arg1) {
    if (arg1 != 0) goto test;
    *arg0++ = 0x30;
    goto end;
loop:
    *arg0++ = (arg1 & 0xF) + 0x30;
    arg1 >>= 4;
test:
    if (arg1 != 0) goto loop;
end:
    *arg0 = 0;
}
