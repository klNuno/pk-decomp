/* profile: opt_noprop */
#include "common.h"

extern s32 D_007C79C0[];
extern s32 D_007C7DC0[];

void func_0031A340(s32);

void func_00308B80(s32 handle) {
    /* Handles start at one. Both tables use zero-based slots. */
    s32 offset;
    s32 *depth;

    offset = -4;
    depth = (s32 *)(handle * 4 + ((u32)D_007C7DC0 + offset));

    (*depth)--;
    if (*depth == 0) {
        D_007C79C0[handle - 1] = -1;
        func_0031A340(handle - 1);
    }
}
