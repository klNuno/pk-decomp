#include "func_00160510.h"

static inline void set_slot(s32 arg0, s8 arg1, s32 arg2) {
    if (arg1 != -1 && arg1 < 3) {
        D_00369280[arg0].unk_00[arg1].unk_04 = arg2;
    }
}

static inline void set_bank(s8 arg0, s32 arg1) {
    s16 bank;
    s8 j;

    bank = arg0;
    for (j = 0; j < 3; j++) {
        set_slot(bank, j, arg1);
    }
}

void func_00160510(s32 arg0) {
    s8 i;

    for (i = 0; i < 2; i++) {
        set_bank(i, arg0);
    }
}
