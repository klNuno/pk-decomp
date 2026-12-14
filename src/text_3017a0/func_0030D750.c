/* profile: opt_300_dpu */
#include "common.h"

typedef struct unk_func_0030D750_0 {
    u8 pad_00[0x8];
    s32 unk_08;
    s32 unk_0C;
    u8 pad_10[0x10];
    f32 unk_20;
    u8 pad_24[0x4];
    s32 unk_28;
} unk_func_0030D750_0;

typedef struct unk_func_0030D750_1 {
    s32 unk_00;
    s32 unk_04;
    s16 unk_08;
} unk_func_0030D750_1;

s32 func_0030D400(void);
unk_func_0030D750_1 *func_0030D3F0(s32);
void func_0030D0F0(s32, s32, s32, s32, s32, s32, s32);

void func_0030D750(unk_func_0030D750_0 *arg0, f32 arg1) {
    s32 temp;
    unk_func_0030D750_1 *p;

    if (!(arg0->unk_20 - arg1 <= 0.00024414062f) || !(arg1 - arg0->unk_20 <= 0.00024414062f)) {
        arg0->unk_20 = arg1;
        if (arg0->unk_08 != 0) {
            temp = func_0030D400();
            p = func_0030D3F0(temp);
            p->unk_00 = arg0->unk_28;
            p->unk_04 = arg0->unk_0C;
            p->unk_08 = (u16)(4096.0f * arg0->unk_20);
            if (p->unk_08 > 0x200 && p->unk_08 < 0x3FFF) {
                func_0030D0F0(0x37, temp, 0xC, 0, 0, 0, arg0->unk_0C);
            }
        }
    }
}
