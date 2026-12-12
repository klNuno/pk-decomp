/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_001EC830_0 {
    u8 unk_00;
    u8 pad_01[3];
    void **unk_04;
} unk_func_001EC830_0;

s32 func_001EC830(unk_func_001EC830_0 *arg0, void *arg1) {
    u8 i;
    u8 j;

    for (i = 0; i < arg0->unk_00 && arg0->unk_04[i] != arg1; i++) {
    }
    if (arg0->unk_04[i] == arg1) {
        for (j = i; j <= arg0->unk_00 - 2; j++) {
            arg0->unk_04[j] = arg0->unk_04[j + 1];
        }
        arg0->unk_00--;
        return 1;
    }
    return 0;
}
