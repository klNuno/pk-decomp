/* profile: opt_300 */
#include "func_0016AF30.h"

typedef struct unk_func_0016AF30_0 {
    u8 pad_00[0x1E0];
    f32 unk_1E0;
} unk_func_0016AF30_0;

extern unk_func_0016AF30_0 *D_0035FB04;

void func_0016AF30(s32 arg0, unk_func_0016AF30_2 *arg1, s32 arg2) {
    D_0035FB04->unk_1E0 = 1.0f;
    func_0016AF60(&arg1->unk_00[0], &arg1->unk_00[1],
                  &arg1->unk_00[2], &arg1->unk_00[3], **arg1->unk_10);
}
