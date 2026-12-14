/* profile: opt_300_dpu */
#include "common.h"

typedef struct {
    u8 pad_00[0x8];
    s32 unk_08;
    s32 unk_0C;
    u8 pad_10[0x8];
    f32 unk_18;
    f32 unk_1C;
} unk_func_0030D850_0;

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
} unk_func_0030D850_1;

void func_0030D0F0(s32, s32, s32, s32, s32, s32, s32);
unk_func_0030D850_1 *func_0030D3F0(s32);
s32 func_0030D400();
extern f32 D_00360888;
extern s8 D_0036088C;

void func_0030D850(unk_func_0030D850_0 *arg0, f32 arg1) {
    s32 temp_s0;
    unk_func_0030D850_1 *temp_s1;

    if (arg1 > 1.0f) {
        arg1 = 1.0f;
    } else if (arg1 < 0.0f) {
        arg1 = 0.0f;
    }
    if (D_0036088C == 0) {
        D_00360888 = 1.0f / 16383.0f;
        D_0036088C = 1;
    }
    if (arg0->unk_1C - arg1 > D_00360888 || arg1 - arg0->unk_1C > D_00360888) {
        arg0->unk_1C = arg1;
        if (arg0->unk_08 != 0) {
            temp_s0 = func_0030D400();
            temp_s1 = func_0030D3F0(temp_s0);
            temp_s1->unk_00 = arg0->unk_0C;
            if (arg0->unk_1C > 0.5f) {
                temp_s1->unk_04 = (s16)(16383.0f * (2.0f * (1.0f - arg0->unk_1C) * arg0->unk_18));
                temp_s1->unk_06 = (s16)(16383.0f * arg0->unk_18);
            } else {
                temp_s1->unk_04 = (s16)(16383.0f * arg0->unk_18);
                temp_s1->unk_06 = (s16)(16383.0f * (2.0f * arg0->unk_1C * arg0->unk_18));
            }
            func_0030D0F0(0x36, temp_s0, 8, 0, 0, 0, arg0->unk_0C);
        }
    }
}
