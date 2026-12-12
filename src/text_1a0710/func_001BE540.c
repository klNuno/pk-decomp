/* profile: o0_301_p */
#include "common.h"

s32 func_001BE650(s32);
s32 func_001BE670(s32);
void *func_001BE690(s32);
s32 func_001BE6B0(s32);
s32 func_001BE6E0(s32);
void func_002CF8F0(s32, s32, s32, s32, s32, s32);
extern s32 D_0035F544;
extern s32 D_0035F5A8;

void func_001BE540(void *arg0, s32 arg1) {
    s32 n;
    s32 it;
    s32 first;
    s32 next;
    s32 value[1];

    n = func_001BE6E0(arg1);
    first = it = func_001BE6B0(arg1);
    while (n != 0) {
        if (func_001BE690(it) == arg0 || func_001BE690(it) == 0) {
            value[0] = func_001BE670(it);
            D_0035F5A8 = value[0];
            func_002CF8F0(-1, -1, D_0035F544, value[0], 0, 0);
        }
        n--;
        next = it = func_001BE650(it);
    }
}
