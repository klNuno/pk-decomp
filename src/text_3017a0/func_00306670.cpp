/* profile: opt_300_dpu */
#include "common.h"

typedef struct unk_func_00306670_1 {
    u8 pad_00[8];
    s32 unk_08;
    s32 unk_0C;
} unk_func_00306670_1;

typedef struct unk_func_00306670_0 {
    u8 pad_00[8];
    s32 unk_08;
    u8 pad_0C[4];
    f32 unk_10;
    f32 unk_14;
    u8 pad_18[4];
    unk_func_00306670_1 *unk_1C;
} unk_func_00306670_0;

typedef struct unk_func_00306670_2 {
    s32 unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
} unk_func_00306670_2;

extern "C" {
void func_003057D0();
void func_00305800();
s32 func_0030D0F0(s32, s32, s32, s32, s32, s32, s32);
unk_func_00306670_2 *func_0030D3F0(s32);
s32 func_0030D400();
}

extern "C" bool func_00306670(unk_func_00306670_0 *arg0, s32 arg1) {
    bool var_s0;
    s32 temp_s1;
    unk_func_00306670_2 *temp_s2;

    var_s0 = true;
    func_00305800();
    if (arg0->unk_1C->unk_08 != 0) {
        var_s0 = false;
    } else {
        temp_s1 = func_0030D400();
        temp_s2 = func_0030D3F0(temp_s1);
        temp_s2->unk_00 = arg1;
        temp_s2->unk_04 = arg0->unk_08;
        temp_s2->unk_08 = (s16)(16383.0f * ((1.0f - arg0->unk_14) * arg0->unk_10));
        temp_s2->unk_0A = (s16)(16383.0f * (arg0->unk_14 * arg0->unk_10));
        arg0->unk_1C->unk_0C = func_0030D0F0(0x54, temp_s1, 0xC, 0, 0, 0, 0);
        arg0->unk_1C->unk_08 = 1;
    }
    func_003057D0();
    return var_s0;
}
