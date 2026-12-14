#include "common.h"

extern "C" f32 dptofp(s32);

extern "C" {
void func_0029EA40(f32, f32, f32, f32);
void func_0029EDC0(s32 arg0, s32 arg1);
}

void func_0029EDC0(s32 arg0, s32 arg1) {
    func_0029EA40(dptofp(arg0), dptofp(arg1), 0.0f, 1.0f);
}
