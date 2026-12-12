/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[0x70];
    u32 unk_70;
    u8 pad_74[4];
    void **unk_78;
} unk_func_001D0A90_0;

s32 func_001D0A90(unk_func_001D0A90_0 *arg0, void *arg1) {
    u32 i;

    for (i = 0; i < arg0->unk_70; i++) {
        if (arg0->unk_78[i] == arg1) {
            return i + 1;
        }
    }
    return 0;
}
