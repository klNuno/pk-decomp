/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_00164C30_0 {
    f32 unk_00, unk_04, unk_08, unk_0C;
} unk_func_00164C30_0;

typedef struct unk_func_00164C30_1 {
    f32 unk_00, unk_04, unk_08, unk_0C, unk_10;
    unk_func_00164C30_0 unk_14;
} unk_func_00164C30_1;

typedef struct unk_func_00164C30_2 {
    u8 pad_00[0x1C4];
    unk_func_00164C30_1 *unk_1C4;
} unk_func_00164C30_2;

void func_001891A0(unk_func_00164C30_0 *, f32, f32);
s32 memcmp(const void *, const void *, u32);
extern unk_func_00164C30_1 *D_0035F450, *D_0035F454;
extern f32 D_0035FA50;
extern unk_func_00164C30_2 *D_0035FB04;
extern s8 D_00360230;
extern unk_func_00164C30_1 D_00369960[];

void func_00164C30(unk_func_00164C30_0 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 temp, temp2;
    unk_func_00164C30_1 *entry;

    if (D_00360230 != 0) {
        D_0035F450->unk_14.unk_00 = 1.0f;
        D_0035F450->unk_14.unk_04 = 1.0f;
        D_0035F450->unk_14.unk_08 = 1.0f;
        D_0035F450->unk_14.unk_0C = 1.0f;
        arg4 = 60.0f + 40.0f * D_0035FA50;
        arg1 = 10.0f;
        arg2 = 0.0f;
        arg3 = 150.0f + 55.0f * D_0035FA50;
    }
    if (arg4 < arg2) {
        D_0035F450->unk_00 = arg4;
        D_0035F450->unk_04 = arg2;
    } else {
        D_0035F450->unk_00 = arg2;
        D_0035F450->unk_04 = arg4;
    }
    if (arg5 < D_0035F450->unk_04) {
        D_0035F450->unk_08 = arg4;
    } else {
        D_0035F450->unk_08 = arg5;
    }
    if (arg1 < 0.0f) {
        arg1 = 0.0f;
    } else if (!(arg1 <= 255.0f)) {
        arg1 = 255.0f;
    }
    if (arg3 < 0.0f) {
        arg3 = 0.0f;
    } else if (!(arg3 <= 255.0f)) {
        arg3 = 255.0f;
    }
    D_0035F450->unk_0C = arg1;
    D_0035F450->unk_10 = arg3;
    temp = (1.0f / 255.0f) * arg1;
    temp2 = (1.0f / 255.0f) * arg3;
    D_0035F450->unk_14 = *arg0;
    if (arg4 - arg2) {
        if (0.0f == temp) {
            arg2 = arg2;
        } else {
            arg2 = (temp2 * arg2 - temp * arg4) / (temp2 - temp);
        }
    } else {
        arg2 = 0.0f;
    }
    if (arg0->unk_00 < 0.0f) {
        arg0->unk_00 = 0.0f;
    } else if (!(arg0->unk_00 <= 1.0f)) {
        arg0->unk_00 = 1.0f;
    }
    if (arg0->unk_04 < 0.0f) {
        arg0->unk_04 = 0.0f;
    } else if (!(arg0->unk_04 <= 1.0f)) {
        arg0->unk_04 = 1.0f;
    }
    if (arg0->unk_08 < 0.0f) {
        arg0->unk_08 = 0.0f;
    } else if (!(arg0->unk_08 <= 1.0f)) {
        arg0->unk_08 = 1.0f;
    }
    func_001891A0(arg0, arg2, arg4);
    for (entry = D_00369960; entry < D_0035F450; entry++) {
        if (memcmp(D_0035F450, entry, sizeof(*entry)) == 0) {
            D_0035FB04->unk_1C4 = entry;
            return;
        }
    }
    D_0035FB04->unk_1C4 = D_0035F450;
    D_0035F450++;
    if (D_0035F450 == D_0035F454) {
        D_0035F450 = D_00369960;
    }
}
