#include "func_00138800.h"

s32 func_00138680(unk_func_00138800_0 *);
extern s32 D_0035F92C;

static inline s32 func_001388A0_inl(unk_func_00138800_0 *arg0) {
    return (arg0->unk_0C & 2) ? 1 : 0;
}

unk_func_00138800_0 *func_001388A0(unk_func_00138800_0 *arg0) {
    s32 temp;

    if (func_001388A0_inl(arg0) == 0) {
        temp = func_00138680(arg0);
        if (temp != D_0035F92C) {
            D_0035F92C = temp;
        }
    }
    return arg0;
}
