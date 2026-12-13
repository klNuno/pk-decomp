/* profile: opt_noprop */
#include "func_001622C0.h"

/* The caller selects bit 2. The shift requires an index from 0 to 31. */
s32 func_001622C0(const s16 *record, s32 bit) {
    s16 flags = record[1];

    bit = (s16)bit;
    return !((u16)((s16)(u16)(1U << bit) & flags) == 0);
}
