#include "common.h"

typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    u8 pad_10[4];
    s32 unk_14;
} unk_func_0030A7F0_0;

void func_00308BE0(s32);
void func_00308B80(s32);

s32 func_0030A7F0(unk_func_0030A7F0_0 *arg0) {
    s32 temp;

    if (arg0->unk_14 != 0) {
        func_00308BE0(arg0->unk_14);
    }
    temp = arg0->unk_0C;
    if (arg0->unk_14 != 0) {
        func_00308B80(arg0->unk_14);
    }
    return temp;
}
