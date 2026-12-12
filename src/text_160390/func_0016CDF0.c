/* profile: opt_300 */
#include "func_0016CDF0.h"

void *HMU_fn_p_vMalloc(s32, s32);

unk_func_0016CDF0_0 *func_0016CDF0(u32 arg0, unk_func_0016B220_1 *arg1) {
    unk_func_0016CDF0_0 *temp;
    u32 i;

    temp = HMU_fn_p_vMalloc(sizeof(*temp), 1);
    temp->unk_08 = 0;
    temp->unk_50 = 0;
    temp->unk_04 = 0;
    temp->unk_10 = 0;
    temp->unk_0E = 0;
    if (D_0035FB04->unk_04 != 0) {
        func_0016B220(arg1, &temp->unk_14, &temp->unk_20);
        temp->unk_2C = 1;
    } else {
        temp->unk_2C = 0;
    }
    temp->unk_0C = arg0;
    if (arg0 == 0) {
        arg0++;
    }
    temp->unk_08 = HMU_fn_p_vMalloc((arg0 + 1) * sizeof(*temp->unk_08), 1);
    for (i = 0; i < arg0 + 1; i++) {
        temp->unk_08[i] = 0;
    }
    temp->unk_00 = 0xF;
    arg1->unk_2C = temp;
    return temp;
}
