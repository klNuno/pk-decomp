#include "func_00160510.h"

void func_00160BD0(s32 arg0, unk_func_00160510_2 *arg1, s8 arg2) {
    unk_func_00160510_0 *temp_a2;

    if (arg1 == NULL || D_0035F9F0[arg1->unk_02] == 0) return;
    if (arg2 == -1 || arg2 >= 0x14) return;
    temp_a2 = &D_00369280[arg1->unk_02].unk_6C[arg2];
    temp_a2->unk_00 = arg0;
    if (temp_a2->unk_14 >= 0) {
        temp_a2->unk_04 = temp_a2->unk_1C + (temp_a2->unk_14 + (temp_a2->unk_00 + temp_a2->unk_0C));
        return;
    }
    temp_a2->unk_04 = -1;
}
