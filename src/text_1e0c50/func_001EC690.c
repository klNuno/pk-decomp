/* profile: o0_p */
#include "common.h"

typedef struct {
    u8 pad_00[12];
    s32 unk_0C;
} unk_func_001EC690_0;

typedef struct {
    u8 unk_00;
    u8 pad_01[3];
    s32 *unk_04;
} unk_func_001EC690_1;

unk_func_001EC690_0 *HIE_fn_hGetSuperObjectObject(s32);
void **fn_p_stBrainGetMind(s32);

s8 func_001EC690(unk_func_001EC690_1 *arg0, void *arg1) {
    u8 i;

    if (arg0->unk_00 == 0) {
        return 0;
    }
    for (i = 0; i < arg0->unk_00 && *fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(arg0->unk_04[i])->unk_0C) != arg1; i++) {
    }
    return i < arg0->unk_00;
}
