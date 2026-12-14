#include "common.h"

typedef struct {
    u8 pad_00[0x4];
    s32 unk_04;
    u8 pad_08[0x1C];
} unk_func_00160660_0;

typedef struct {
    unk_func_00160660_0 unk_00[23];
} unk_func_00160660_1;

typedef struct {
    u8 pad_00[0x2];
    s16 unk_02;
} unk_func_00160660_2;

extern s32 D_0035F9F0[2];
extern unk_func_00160660_1 D_00369280[];

static inline void set_slot(unk_func_00160660_1 *arg0, s8 arg1, s32 arg2) {
    if (arg1 != -1 && arg1 < 3) {
        unk_func_00160660_0 *p = &arg0->unk_00[arg1];
        p->unk_04 = arg2;
    }
}

static inline void set_one(s16 arg0, s8 arg1, s32 arg2) {
    set_slot(&D_00369280[arg0], arg1, arg2);
}

void func_00160660(s32 arg0, unk_func_00160660_2 *arg1, s8 arg2) {
    if (arg1 == NULL || D_0035F9F0[arg1->unk_02] == 0) {
        return;
    }
    if (arg2 == -1 || arg2 >= 3) {
        return;
    }
    set_one(arg1->unk_02, arg2, arg0);
}
