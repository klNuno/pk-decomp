/* profile: opt_300_dpu */
#include "common.h"

typedef struct unk_func_00306370_1 {
    u8 pad_00[0x8];
    s32 unk_08;
} unk_func_00306370_1;

typedef struct unk_func_00306370_0 {
    u8 pad_00[0x8];
    s32 unk_08;
    u8 pad_0C[0x4];
    f32 unk_10;
    f32 unk_14;
    u8 pad_18[0x4];
    unk_func_00306370_1 *unk_1C;
} unk_func_00306370_0;

typedef struct unk_func_00306370_2 {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
} unk_func_00306370_2;

void func_003057D0(void);
void func_00305800(void);
void func_0030D0F0(s32, s32, s32, s32, s32, s32, s32);
unk_func_00306370_2 *func_0030D3F0(s32);
s32 func_0030D400(void);

void func_00306370(unk_func_00306370_0 *arg0, f32 arg1) {
    s32 temp0;
    unk_func_00306370_2 *temp1;

    func_00305800();
    arg0->unk_10 = arg1;
    if (arg0->unk_1C->unk_08 != 0) {
        temp0 = func_0030D400();
        temp1 = func_0030D3F0(temp0);
        temp1->unk_00 = arg0->unk_08;
        temp1->unk_04 = (s16)(16383.0f * ((1.0f - arg0->unk_14) * arg0->unk_10));
        temp1->unk_06 = (s16)(16383.0f * (arg0->unk_14 * arg0->unk_10));
        func_0030D0F0(0x58, temp0, 8, 0, 0, 0, arg0->unk_08);
    }
    func_003057D0();
}
