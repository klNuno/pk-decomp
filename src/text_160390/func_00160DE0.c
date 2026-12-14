#include "common.h"

typedef struct unk_func_00160DE0_0 {
    u8 pad_00[2];
    s16 unk_02;
} unk_func_00160DE0_0;

typedef struct unk_func_00160DE0_1 {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
    s32 unk_0C;
    u8 unk_10;
    s32 unk_14;
    u8 unk_18;
    s32 unk_1C;
    u8 pad_20[4];
} unk_func_00160DE0_1;

typedef struct unk_func_00160DE0_2 {
    unk_func_00160DE0_1 unk_00[20];
    u8 pad_2D0[0x6C];
} unk_func_00160DE0_2;

extern s32 D_0035F9F0[2];
extern unk_func_00160DE0_2 D_003692EC[];

static inline void func_00160DE0_inl0(s16 arg0, s8 arg1) {
    D_003692EC[arg0].unk_00[arg1].unk_00 = 0;
    D_003692EC[arg0].unk_00[arg1].unk_04 = 0;
    D_003692EC[arg0].unk_00[arg1].unk_08 = 0;
    D_003692EC[arg0].unk_00[arg1].unk_0C = 0;
    D_003692EC[arg0].unk_00[arg1].unk_10 = 0;
    D_003692EC[arg0].unk_00[arg1].unk_14 = 0;
    D_003692EC[arg0].unk_00[arg1].unk_18 = 0;
    D_003692EC[arg0].unk_00[arg1].unk_1C = 0;
}

void func_00160DE0(unk_func_00160DE0_0 *arg0, s8 arg1) {
    if (arg0 == NULL || D_0035F9F0[arg0->unk_02] == 0) {
        return;
    }
    if (arg1 == -1 || arg1 >= 20) {
        return;
    }
    func_00160DE0_inl0(arg0->unk_02, arg1);
}
