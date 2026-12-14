/* profile: opt_300_ffs */
#include "common.h"

typedef struct {
    u8 pad_00[8];
    u32 unk_08;
    u32 unk_0C;
} unk_002733D0_0;

typedef struct {
    s32 unk_00;
    f32 unk_04;
    f32 unk_08;
    u8 pad_0C[0xC];
    u8 unk_18;
    u8 pad_19;
    u8 unk_1A;
    u8 pad_1B[6];
    u8 unk_21;
    u8 unk_22;
    u8 pad_23[5];
} unk_002733D0_1;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    u8 pad_08[8];
} unk_002733D0_2;

extern void func_00167A70(f32);
extern void func_0016D0E0(unk_002733D0_2 *, unk_002733D0_2 *, unk_002733D0_0 *, f32);
extern void func_0017C9A0(void);
extern s32 func_0019C120(void);
extern void func_00271610();
extern s8 D_0035F5B4;
extern s8 D_0035FBB4;
extern u8 D_0035FF20;
extern s32 D_003602D4;
extern volatile s32 D_003602F0;
extern s8 D_003602F4;
extern volatile s8 D_003602F8;
extern u8 D_003602FC;
extern s32 D_003603D4;
extern unk_002733D0_1 D_007A5F10[];
extern u8 D_007A60B8[];
extern f32 D_007A7E50[];
extern volatile f32 D_007A7E54[];
extern f32 D_007A7E58[];
extern f32 D_007A7E5C[];

void func_002733D0(unk_002733D0_0 *arg0, f32 arg1)
{
    unk_002733D0_1 *unk_00;
    s32 i;
    s32 temp;

    temp = 0;
    i = 0;

    do {
        u8 unk_22;
        u8 unk_1A;
        s32 unk_18;
        unk_002733D0_2 unk_70;
        unk_002733D0_2 unk_80;

        if (D_003603D4 != 0 && i == 0x6F) {
            goto unk_73864;
        }
        unk_00 = (unk_002733D0_1 *)((u8 *)D_007A5F10 + temp);
        D_003602FC = *D_007A60B8;
        if (!unk_00->unk_18 || !unk_00->unk_00 || unk_00->unk_21 != D_0035FF20) {
            goto unk_73864;
        }
        {
            s32 ret = func_0019C120();
            if (ret != 0) {
                ret = unk_00->unk_22;
            } else {
                ret = 1;
            }
            unk_22 = ret;
        }
        if (unk_22 == 0) {
            goto unk_73864;
        }
        unk_1A = unk_00->unk_1A;
        if (unk_1A & 1) {
            unk_18 = unk_00->unk_18 + (s32)(200.0f * arg1);
            if (unk_18 >= 0xFF) {
                unk_18 = 0xFF;
                unk_00->unk_1A = unk_1A & 0xFE;
            }
            unk_00->unk_18 = unk_18;
        } else if (unk_1A & 2) {
            unk_18 = unk_00->unk_18 - (s32)(200.0f * arg1);
            if (unk_18 <= 0) {
                unk_18 = 0;
                unk_00->unk_1A = unk_1A & 0xFD;
            }
            unk_00->unk_18 = unk_18;
        }
        if (unk_00->unk_1A & 8) {
            D_0035FBB4 = 0;
            if (unk_00->unk_1A & 0x40) {
                D_0035F5B4 = 0;
            } else {
                D_0035F5B4 = 1;
            }
            unk_70.unk_00 = 0.001f * (unk_00->unk_04 * (f32)arg0->unk_0C);
            unk_70.unk_04 = 0.001f * (unk_00->unk_08 * (f32)arg0->unk_08);
            *D_007A7E50 = *D_007A7E58 = unk_70.unk_00;
            *D_007A7E5C = unk_70.unk_04;
            D_003602F8 = 0x32;
            D_003602F0 = 0x3F800000;
            D_003602D4 = 1;
            *D_007A7E54 = unk_70.unk_04;
            D_003602F4 = 0;
            func_00271610(arg0, unk_00, 0x32);
            D_003602F8 = 0x32;
            D_003602D4 = 0;
            D_003602F0 = 0x3F800000;
            D_003602F4 = 0;
            {
                f32 t = 100.0f * *D_007A7E50;
                t /= (f32)arg0->unk_0C;
                unk_70.unk_00 = t - 1.0f;
            }
            unk_70.unk_04 = 100.0f * *D_007A7E54 / (f32)arg0->unk_08 - 1.0f;
            unk_80.unk_00 = 1.0f + 100.0f * *D_007A7E58 / (f32)arg0->unk_0C;
            unk_80.unk_04 = 1.0f + 100.0f * *D_007A7E5C / (f32)arg0->unk_08;
            func_0016D0E0(&unk_70, &unk_80, arg0, 0.7f * (f32)(u32)unk_00->unk_18);
            D_0035FBB4 = 1;
            D_0035F5B4 = 1;
        }
        func_00167A70((f32)(u32)unk_00->unk_18);
        func_00271610(arg0, unk_00);
    unk_73864:
        temp += sizeof(unk_002733D0_1);
    } while (++i < 200);
    func_0017C9A0();
    D_0035FBB4 = 0;
}
