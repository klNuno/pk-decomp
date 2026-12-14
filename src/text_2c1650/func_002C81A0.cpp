#include "common.h"

extern "C" f32 dptofp(s32);

extern "C" {
void func_002C82A0(f32 *, f32, f32, f32, f32, f32, f32);
void func_00101928(s32, s32, f32 *);
extern u8 D_007B7B8C[];
extern s32 D_007B83E4[];

void func_002C81A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 m[16];

    func_002C82A0(m, dptofp(arg0), dptofp(arg1), dptofp(arg2), dptofp(arg3), dptofp(arg4), dptofp(arg5));
    func_00101928(D_007B83E4[0], D_007B83E4[0], m);
    D_007B7B8C[0] = 1;
}
}
