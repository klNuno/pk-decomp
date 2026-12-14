/* profile: opt_300_dpu */
#include "common.h"

typedef struct unk_func_0030DA20_0 {
    u8 pad_00[8];
    s32 unk_08;
    s32 unk_0C;
    u8 pad_10[8];
    f32 unk_18;
    f32 unk_1C;
} unk_func_0030DA20_0;

typedef struct unk_func_0030DA20_1 {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
} unk_func_0030DA20_1;

extern f32 D_00360880;
extern s8 D_00360884;

void func_0030D0F0(s32, s32, s32, s32, s32, s32, s32);
unk_func_0030DA20_1 *func_0030D3F0(s32);
s32 func_0030D400();

void func_0030DA20(unk_func_0030DA20_0 *arg0, f32 arg1) {
    s32 a;
    unk_func_0030DA20_1 *b;

    if (arg1 > 1.0f) {
        arg1 = 1.0f;
    } else if (arg1 < 0.0f) {
        arg1 = 0.0f;
    }
    if (!D_00360884) {
        D_00360880 = 1.0f / 16383.0f;
        D_00360884 = 1;
    }
    if (arg0->unk_18 - arg1 <= D_00360880 && arg1 - arg0->unk_18 <= D_00360880) {
        return;
    }
    arg0->unk_18 = arg1;
    if (arg0->unk_08 == 0) {
        return;
    }
    a = func_0030D400();
    b = func_0030D3F0(a);
    b->unk_00 = arg0->unk_0C;
    if (arg0->unk_1C > 0.5f) {
        b->unk_04 = (s16)(16383.0f * (2.0f * (1.0f - arg0->unk_1C) * arg0->unk_18));
        b->unk_06 = (s16)(16383.0f * arg0->unk_18);
    } else {
        b->unk_04 = (s16)(16383.0f * arg0->unk_18);
        b->unk_06 = (s16)(16383.0f * (2.0f * arg0->unk_1C * arg0->unk_18));
    }
    func_0030D0F0(0x36, a, 8, 0, 0, 0, arg0->unk_0C);
}
