#include "func_00134060.h"

void func_0016CF70(unk_func_0016CF70_0 *);

s32 func_00176AB0(unk_func_00134060_1 *arg0, s32 arg1, s32 arg2) {
    u32 i;
    unk_func_00134060_0 *p;

    if (arg0 != NULL) {
        for (i = 0; i < arg0->unk_22; i++) {
            if (arg0->unk_0C[i] == 1) {
                p = arg0->unk_10[i];
                if (p != NULL) {
                    func_0016CF70(p->unk_2C);
                    p->unk_2C = NULL;
                    p->unk_20 = 0;
                }
            }
        }
    }
    return 1;
}
