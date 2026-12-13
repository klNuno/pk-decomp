/* profile: opt_noprop */
#include "common.h"

s32 func_0031A210(void);
void func_0031A360(s32);
extern s32 D_007C79C0[];
extern s32 D_007C7DC0[];

void func_00308BE0(s32 handle) {
    s32 tid = func_0031A210();
    u32 base;
    /* Handles start at one. Both tables use zero-based slots. */
    s32 offset;
    s32 *owner;

    base = (u32)D_007C79C0;
    offset = -4;
    owner = (s32 *)(handle * 4 + (base + offset));

    if (tid == *owner) {
        D_007C7DC0[handle - 1]++;
        return;
    }
    func_0031A360(handle - 1);
    *owner = tid;
    D_007C7DC0[handle - 1] = 1;
}
