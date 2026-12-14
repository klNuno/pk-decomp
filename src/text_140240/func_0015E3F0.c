#include "common.h"

typedef struct unk_func_0015E3F0_0 {
    u16 unk_00;
    u8 pad_02[6];
    u8 *unk_08;
} unk_func_0015E3F0_0;

s32 func_0015E0D0(unk_func_0015E3F0_0 *);

s16 func_0015E3F0(unk_func_0015E3F0_0 *arg0) {
    s16 r;

    switch (arg0->unk_00) {
    case 0x10:
        r = func_0015E0D0(arg0);
        break;
    default:
        r = -1;
        break;
    }
    if (r == 1) {
        *arg0->unk_08 |= 1;
    } else {
        *arg0->unk_08 &= ~1;
    }
    return r;
}
