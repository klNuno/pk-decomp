#include "common.h"

extern "C" f32 dptofp(s32);

extern "C" {
void func_002AD610(f32 *);

void func_002ADBE0(s32 arg0, s32 arg1, s32 arg2) {
    f32 sp[4];
    sp[0] = dptofp(arg0);
    sp[1] = dptofp(arg1);
    sp[2] = dptofp(arg2);
    sp[3] = 1.0f;
    func_002AD610(sp);
}
}
