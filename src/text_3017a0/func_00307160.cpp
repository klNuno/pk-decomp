/* profile: opt_300_dpu */
#include "common.h"

typedef struct {
    u8 pad_00[0x8];
    s32 unk_08;
    s32 unk_0C;
} unk_func_00307160_0;

typedef struct {
    u8 pad_00[0x8];
    s32 unk_08;
    u8 pad_0C[0x4];
    f32 unk_10;
    f32 unk_14;
    unk_func_00307160_0 *unk_18;
} unk_func_00307160_1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
} unk_func_00307160_2;

extern "C" {
void func_003057D0();
void func_00305800();
s32 func_0030D0F0(...);
unk_func_00307160_2 *func_0030D3F0(s32);
s32 func_0030D400();

bool func_00307160(unk_func_00307160_1 *arg0, s32 arg1);
}
bool func_00307160(unk_func_00307160_1 *arg0, s32 arg1) {
    bool ret;
    s32 id;
    unk_func_00307160_2 *p;

    ret = true;
    func_00305800();
    if (arg0->unk_18->unk_08 != 0) {
        ret = false;
    } else {
        id = func_0030D400();
        p = func_0030D3F0(id);
        p->unk_00 = arg1;
        p->unk_04 = arg0->unk_08;
        if (arg0->unk_14 > 0.5f) {
            p->unk_08 = (s16)(16383.0f * (2.0f * (1.0f - arg0->unk_14) * arg0->unk_10));
            p->unk_0A = (s16)(16383.0f * arg0->unk_10);
        } else {
            p->unk_08 = (s16)(16383.0f * arg0->unk_10);
            p->unk_0A = (s16)(16383.0f * (2.0f * arg0->unk_14 * arg0->unk_10));
        }
        arg0->unk_18->unk_0C = func_0030D0F0(0x44, id, 0xC, 0, 0, 0, 0);
        arg0->unk_18->unk_08 = 1;
    }
    func_003057D0();
    return ret;
}
