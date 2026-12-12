#include "func_00160510.h"

static inline void set_slot(unk_func_00160510_1 *arg0, s8 arg1, s32 arg2) {
    if (arg1 != -1 && arg1 < 3) {
        arg0->unk_00[arg1].unk_04 = arg2;
    }
}

static inline void set_bank(s16 arg0, s32 arg1) {
    s8 j;

    for (j = 0; j < 3; j++) {
        set_slot(&D_00369280[arg0], j, arg1);
    }
}

void func_001605B0(s32 arg0, unk_func_00160510_2 *arg1) {
    if (arg1 == NULL || D_0035F9F0[arg1->unk_02] == 0) {
        return;
    }
    set_bank(arg1->unk_02, arg0);
}
