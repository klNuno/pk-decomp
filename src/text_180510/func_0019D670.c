/* profile: o0_300_dpu */
#include "common.h"

typedef struct {
    u64 unk_00;
    u64 unk_08;
} unk_func_0019D670_0;

extern s32 D_0035FF08;
extern s32 D_0035FF0C;
extern unk_func_0019D670_0 D_005AB530;
extern unk_func_0019D670_0 D_005AB858;

void func_0019D670(unk_func_0019D670_0 *arg0) {
    u32 delta;
    u32 temp;

    delta = (u32)arg0->unk_00 - (u32)D_005AB530.unk_00;
    (void)temp;
    D_005AB530 = *arg0;
    if (D_0035FF0C != 0) {
        delta = D_0035FF0C * 0x48000;
    } else {
        delta = (s32)(0.01f * ((f32)delta * (f32)D_0035FF08));
    }
    arg0->unk_00 = D_005AB858.unk_00 + delta;
    arg0->unk_08 = D_005AB858.unk_08;
    if (arg0->unk_00 < D_005AB858.unk_00) {
        arg0->unk_08++;
    }
}
