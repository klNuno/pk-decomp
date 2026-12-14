#include "common.h"

extern "C" f32 dptofp(s32);

extern "C" {
extern f32 D_007B24B8[];

void func_002C4870(s32 arg0) {
    D_007B24B8[0] = dptofp(arg0);
}
}
