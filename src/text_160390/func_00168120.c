#include "func_00168120.h"

s32 func_00168200(s32);

void func_00168120(unk_func_00168120_0 *arg0) {
    if (!(arg0->unk_18 > 1 && arg0->unk_1A > 1)) {
        return;
    }
    if (func_00168200(arg0->unk_18) < func_00168200(arg0->unk_1A)) {
        arg0->unk_34 = func_00168200(arg0->unk_18) + 1;
    } else {
        arg0->unk_34 = func_00168200(arg0->unk_1A) + 1;
    }
}
