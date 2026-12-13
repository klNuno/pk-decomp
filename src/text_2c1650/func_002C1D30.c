/* profile: opt_noprop */
#include "common.h"

extern const s16 D_00341580[128];
extern u64 D_007B0820[];

void func_002C1D30(s32 id, u64 *out) {
    s16 slot;

    if (id < 0 || id >= 0x80) {
        return;
    }
    slot = D_00341580[id];
    if (slot >= 0) {
        u64 *base = D_007B0820;
        *out = base[slot];
    } else {
        *out = 0;
    }
}
