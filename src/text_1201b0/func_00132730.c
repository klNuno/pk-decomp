/* profile: opt_300_noprop */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00132730_0;

typedef struct {
    u8 pad_00[0x48];
    unk_func_00132730_0 unk_48;
    unk_func_00132730_0 unk_54;
} unk_func_00132730_1;

static inline void unk_copy(unk_func_00132730_0 *dst, unk_func_00132730_0 *src) {
    ((s32 *)dst)[0] = ((s32 *)src)[0];
    ((s32 *)dst)[1] = ((s32 *)src)[1];
    ((s32 *)dst)[2] = ((s32 *)src)[2];
}

s32 func_00132730(unk_func_00132730_0 *arg0, unk_func_00132730_1 *arg1) {
    unk_func_00132730_0 lo;
    unk_func_00132730_0 hi;

    unk_copy(&lo, &arg1->unk_48);
    unk_copy(&hi, &arg1->unk_54);
    if (arg0->unk_00 < lo.unk_00 || !(arg0->unk_00 <= hi.unk_00)) {
        return 0;
    }
    if (arg0->unk_04 < lo.unk_04 || !(arg0->unk_04 <= hi.unk_04)) {
        return 0;
    }
    if (arg0->unk_08 < lo.unk_08 || !(arg0->unk_08 <= hi.unk_08)) {
        return 0;
    }
    return 1;
}
