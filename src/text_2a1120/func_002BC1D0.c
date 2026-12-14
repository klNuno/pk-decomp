/* profile: opt_300_ffs */
#include "common.h"

typedef struct unk_func_002BC1D0_0 {
    u8 pad_00[0x18];
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    s16 unk_1E;
    __int128 unk_20;
    __int128 unk_30;
    __int128 unk_40;
    __int128 unk_50;
} unk_func_002BC1D0_0;

extern unk_func_002BC1D0_0 *D_007B25B0[];

void func_002BC1D0(s32 arg0, s32 arg1, __int128 *arg2) {
    __int128 *dst = NULL;
    s32 v;
    unk_func_002BC1D0_0 *p = D_007B25B0[0];

    switch (arg1) {
    case 0x2500:
        v = *(f32 *)arg2;
        if (arg1 == 0x2500) {
            switch (arg0) {
            case 0x2000:
                p->unk_18 = v;
                break;
            case 0x2001:
                p->unk_1A = v;
                break;
            case 0x2002:
                p->unk_1C = v;
                break;
            case 0x2003:
                p->unk_1E = v;
                break;
            }
        }
        break;
    case 0x2501:
    case 0x2502:
        switch (arg0) {
        case 0x2000:
            dst = &p->unk_20;
            break;
        case 0x2001:
            dst = &p->unk_30;
            break;
        case 0x2002:
            dst = &p->unk_40;
            break;
        case 0x2003:
            dst = &p->unk_50;
            break;
        default:
            return;
        }
        break;
    default:
        return;
    }
    *dst = *arg2;
}
