#include "func_00138800.h"

s32 func_00138680(unk_func_00138800_0 *);
extern s32 D_0035F930;

unk_func_00138800_0 *func_00138850(unk_func_00138800_0 *arg0) {
    s32 temp;

    if (((arg0->unk_0C & 4) ? 1 : 0) == 0) {
        temp = func_00138680(arg0);
        if (temp != D_0035F930) {
            D_0035F930 = temp;
        }
    }
    return arg0;
}
