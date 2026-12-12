/* profile: o0_301_p */
#include "common.h"

s32 func_0019E900(s32);
void *func_0019E920(s32);
s32 func_0019E940(s32);
s32 func_0019E970(s32);

s32 func_00200020(s32 arg0, void *arg1) {
    s32 p;
    s32 n;
    s32 next;
    s32 head;

    n = func_0019E970(arg0);
    head = p = func_0019E940(arg0);
    while (n > 0) {
        if (func_0019E920(p) == arg1) {
            return 1;
        }
        n--;
        next = p = func_0019E900(p);
    }
    return 0;
}
