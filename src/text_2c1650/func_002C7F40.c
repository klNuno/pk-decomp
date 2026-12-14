/* profile: opt_300_dpu */
#include "common.h"

extern s8 D_007B7B8C[];
extern s32 D_007B8308[];
extern f32 D_007B8410[];
extern f32 D_007B8414[];

void func_002C7F40(f64 arg0, f64 arg1) {
    switch (D_007B8308[0]) {
    case 16:
        D_007B8410[0] = 65500.0f;
        break;
    case 24:
        D_007B8410[0] = 16777000.0f;
        break;
    case 32:
        D_007B8410[0] = 4294960000.0f;
        break;
    default:
        D_007B8410[0] = 16777000.0f;
        break;
    }
    arg0 = (arg0 < 0.0) ? 0.0 : ((arg0 > 1.0) ? 1.0 : arg0);
    arg1 = (arg1 < 0.0) ? 0.0 : ((arg1 > 1.0) ? 1.0 : arg1);
    D_007B8414[0] = D_007B8410[0] * (1.0f - (f32)arg1);
    D_007B8410[0] = D_007B8410[0] * (1.0f - (f32)arg0);
    D_007B7B8C[0] = 1;
}
