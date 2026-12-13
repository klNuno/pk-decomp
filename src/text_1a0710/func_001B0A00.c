/* profile: o0_p */
#include "func_001B0A00.h"

typedef struct unk_func_001B0A00_0 {
    u8 pad_00[4];
    u16 unk_04;
    u8 pad_06[2];
} unk_func_001B0A00_0;

s32 func_001B0A00(unk_func_001B09C0_0 *arg0, s32 arg1) {
    unk_func_001B0A00_0 *p;
    u16 i;
    /* The stop address can fall one record before the array. */
    u32 end;
    s32 result;
    u32 last;

    result = 0;
    i = 0;
    p = arg0->unk_00;
    end = (u32)arg0->unk_00 + (u32)arg0->unk_04 * 8 - 8;
    last = end;
    (void)i;
    while ((u32)p < end) {
        if (p->unk_04 > i) {
            result = 1;
            ((unk_func_001B0A00_0 *)end)->unk_04 = i;
            end = (u32)p - 8;
        } else {
            p++;
        }
        i++;
    }
    if (result) {
        func_001B09C0(arg0);
    }
    return result;
}
