/* profile: opt_300_dpu */
#include "common.h"

typedef struct unk_func_0030DDB0_0 {
    u8 pad_00[0x8];
    s32 unk_08;
    s32 unk_0C;
    u8 pad_10[0x8];
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    u8 pad_24[0x4];
    s32 unk_28;
    s32 unk_2C;
} unk_func_0030DDB0_0;

typedef struct unk_func_0030DDB0_1 {
    s32 unk_00;
    unk_func_0030DDB0_0 *unk_04;
    s32 unk_08;
    s16 unk_0C;
    s16 unk_0E;
    s16 unk_10;
} unk_func_0030DDB0_1;

extern "C" {
s32 func_0030D0F0(s32, s32, s32, s32, s32, s32, s32);
unk_func_0030DDB0_1 *func_0030D3F0(s32);
s32 func_0030D400(void);

bool func_0030DDB0(unk_func_0030DDB0_0 *arg0) {
    bool ret = true;
    s32 temp;
    unk_func_0030DDB0_1 *p;

    if (arg0->unk_08 != 0) {
        ret = false;
    } else {
        temp = func_0030D400();
        p = func_0030D3F0(temp);
        p->unk_00 = arg0->unk_28;
        p->unk_04 = arg0;
        if (arg0->unk_1C > 0.5f) {
            p->unk_0C = (s16)(16383.0f * (2.0f * (1.0f - arg0->unk_1C) * arg0->unk_18));
            p->unk_0E = (s16)(16383.0f * arg0->unk_18);
        } else {
            p->unk_0C = (s16)(16383.0f * arg0->unk_18);
            p->unk_0E = (s16)(16383.0f * (2.0f * arg0->unk_1C * arg0->unk_18));
        }
        p->unk_10 = (u16)(4096.0f * arg0->unk_20);
        p->unk_08 = arg0->unk_2C;
        arg0->unk_0C = func_0030D0F0(0x30, temp, 0x14, 0, 0, 0, 0);
        arg0->unk_08 = 1;
    }
    return ret;
}
}
