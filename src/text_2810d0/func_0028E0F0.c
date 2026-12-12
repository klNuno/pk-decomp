/* profile: opt_nodf */
#include "common.h"

extern f32 D_007B8460[];

void func_0028E0F0(s16 *arg0) {
    f32 v3 = arg0[3] / 32767.0f;
    f32 v2 = arg0[2] / 32767.0f;
    f32 v1 = arg0[1] / 32767.0f;
    f32 v0 = arg0[0] / 32767.0f;

    D_007B8460[0] = v0;
    D_007B8460[1] = v1;
    D_007B8460[2] = v2;
    D_007B8460[3] = v3;
}
