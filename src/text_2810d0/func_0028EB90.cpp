/* profile: opt_300_dpu */
#include "common.h"

typedef struct unk_func_0028EB90_1 {
    u8 pad_00[0x50];
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    u8 pad_68[0x8];
} unk_func_0028EB90_1;

typedef struct unk_func_0028EB90_0 {
    u8 pad_00[0x5840];
    unk_func_0028EB90_1 unk_5840[9];
} unk_func_0028EB90_0;

extern "C" f32 dptofp(s32);

extern "C" {
s32 func_00114228(f64);

extern unk_func_0028EB90_0 D_007B2370;
extern s8 D_007B7B8E[];

void func_0028EB90(u32 arg0, s32 arg1, f32 arg2) {
    u32 idx;
    unk_func_0028EB90_1 *temp;

    if (arg0 < 0x4000 || arg0 > 0x4008) {
        return;
    }
    idx = arg0 - 0x4000;
    temp = &D_007B2370.unk_5840[idx];
    switch (arg1) {
    case 0x1205:
        temp->unk_50 = arg2;
        break;
    case 0x1206:
        temp->unk_54 = arg2;
        temp->unk_58 = dptofp(func_00114228((f64)(0.017453292f * arg2)));
        break;
    case 0x1207:
        temp->unk_5C = arg2;
        break;
    case 0x1208:
        temp->unk_60 = arg2;
        break;
    case 0x1209:
        temp->unk_64 = arg2;
        break;
    }
    D_007B7B8E[0] = 1;
}
}
