/* profile: opt_300 */
#include "func_00266D90.h"

void func_00266D90(void) {
    u32 i;
    u32 removed;
    unk_func_00266E40_1 *src;
    unk_func_00266E40_1 *dst;
    u32 count;

    count = D_00360210;
    dst = D_00633320;
    i = 0;
    removed = 0;
    for (src = dst; i < count; i++, src++) {
        if (src->unk_00 & 0x01000000) {
            if (src->unk_00 & 0x80000) {
                D_00360244--;
            }
            removed++;
        } else {
            if (src != dst) {
                *dst = *src;
            }
            dst++;
        }
    }
    D_00360210 -= removed;
}
