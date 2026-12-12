/* profile: o0_p */
#include "common.h"

typedef struct {
    u8 unk_00;
    u8 pad_01[3];
    void **unk_04;
} unk_func_001EC5D0_0;

s8 func_001EC5D0(unk_func_001EC5D0_0 *arg0, void *arg1) {
    u8 i;

    if (arg0->unk_00 == 0) {
        return 0;
    }
    for (i = 0; i < arg0->unk_00 && arg0->unk_04[i] != arg1; i++) {
    }
    return i < arg0->unk_00;
}
