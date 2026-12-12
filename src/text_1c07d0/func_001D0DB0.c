/* profile: o0_p */
#include "func_0023BB00.h"

extern u32 D_005ACAD8[];
extern unk_func_0023BB00_0 **D_005ACAE0[];

unk_func_0023BB00_0 *func_001D0DB0(void *arg0) {
    u32 i;
    unk_func_0023BB00_0 *entry;

    for (i = 0; i < D_005ACAD8[0]; i++) {
        entry = D_005ACAE0[0][i];
        if (entry->unk_00 == arg0) {
            return entry;
        }
    }
    return NULL;
}
