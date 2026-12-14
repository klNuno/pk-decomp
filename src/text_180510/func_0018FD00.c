/* profile: opt_300_dpu */
#include "common.h"

typedef struct unk_func_0018FD00_0 {
    u8 pad_00[0x50];
    f32 unk_50;
    f32 unk_54;
    u8 pad_58[8];
    s32 unk_60;
} unk_func_0018FD00_0;

typedef struct unk_func_0018FD00_1 {
    u8 pad_00[0x14];
    unk_func_0018FD00_0 *unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 *unk_20;
    f32 *unk_24;
} unk_func_0018FD00_1;

extern f32 D_00360238;

void func_0018FD00(unk_func_0018FD00_1 *arg0) {
    f32 *temp_s0;
    f32 temp_f2;
    f32 var_f20;
    f32 var_f21;
    unk_func_0018FD00_0 *temp_a2;

    temp_s0 = arg0->unk_20;
    if (temp_s0 != NULL) {
        temp_a2 = arg0->unk_14;
        if ((temp_a2 != NULL) && (temp_a2->unk_60 == 2)) {
            var_f20 = temp_a2->unk_50;
            var_f21 = temp_a2->unk_54;
        } else {
            temp_f2 = 1000.0f * D_00360238;
            var_f20 = arg0->unk_18 * temp_f2;
            var_f21 = arg0->unk_1C * temp_f2;
        }
        *temp_s0 = var_f20 - (f32)(s32)var_f20;
        *arg0->unk_24 = var_f21 - (f32)(s32)var_f21;
    }
}
