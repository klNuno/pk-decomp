/* profile: opt_300_dpu */
#include "common.h"

typedef struct {
    u8 pad_00[8];
    s32 unk_08;
} unk_func_00306D40_0;

typedef struct {
    u8 pad_00[8];
    s32 unk_08;
    u8 pad_0C[4];
    f32 unk_10;
    f32 unk_14;
    unk_func_00306D40_0 *unk_18;
} unk_func_00306D40_1;

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
} unk_func_00306D40_2;

void func_00305800();
void func_003057D0();
s32 func_0030D400();
unk_func_00306D40_2 *func_0030D3F0(s32);
void func_0030D0F0(s32, s32, s32, s32, s32, s32, s32);
extern f32 D_003607A0;
extern s8 D_003607A4;

void func_00306D40(unk_func_00306D40_1 *arg0, f32 arg1) {
    s32 h;
    unk_func_00306D40_2 *p;

    func_00305800();
    if (arg1 > 1.0f) {
        arg1 = 1.0f;
    } else if (arg1 < 0.0f) {
        arg1 = 0.0f;
    }
    if (!D_003607A4) {
        D_003607A0 = 6.103888154029846e-05f;
        D_003607A4 = 1;
    }
    if (arg0->unk_10 - arg1 > D_003607A0 || arg1 - arg0->unk_10 > D_003607A0) {
        arg0->unk_10 = arg1;
        if (arg0->unk_18->unk_08) {
            h = func_0030D400();
            p = func_0030D3F0(h);
            p->unk_00 = arg0->unk_08;
            if (arg0->unk_14 > 0.5f) {
                p->unk_04 = (s16)(16383.0f * (2.0f * (1.0f - arg0->unk_14) * arg0->unk_10));
                p->unk_06 = (s16)(16383.0f * arg0->unk_10);
            } else {
                p->unk_04 = (s16)(16383.0f * arg0->unk_10);
                p->unk_06 = (s16)(16383.0f * (2.0f * arg0->unk_14 * arg0->unk_10));
            }
            func_0030D0F0(0x48, h, 8, 0, 0, 0, arg0->unk_08);
        }
    }
    func_003057D0();
}
