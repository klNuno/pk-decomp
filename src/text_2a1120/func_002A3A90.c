#include "common.h"

f32 dptofp(s32);
void func_0029D8F0();
extern u8 D_007B8488[];
extern f32 D_007B84C0[];

void func_002A3A90(s32 arg0, s32 arg1, s32 arg2) {
    D_007B84C0[0] = dptofp(arg0);
    D_007B84C0[1] = dptofp(arg1);
    D_007B84C0[2] = dptofp(arg2);
    D_007B84C0[3] = 0.0f;
    if (D_007B8488[0] == 0) {
        func_0029D8F0(2, D_007B84C0);
    }
}
