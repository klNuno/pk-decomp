/* profile: opt_noprop */
#include "common.h"

typedef struct {
    s16 unk_00;
    u8 pad_02[0xA];
} unk_func_00159FA0_0;

typedef struct {
    u8 pad_00[0x2];
    u16 unk_02;
    u32 unk_04;
} unk_func_00159FA0_1;

typedef struct {
    u8 pad_00[0x8];
    unk_func_00159FA0_1 *unk_08;
} unk_func_00159FA0_2;

typedef struct {
    unk_func_00159FA0_2 *unk_00;
    u8 pad_04[0x100];
} unk_func_00159FA0_3;

typedef struct {
    u8 unk_00;
    u8 pad_01[0x103];
} unk_func_00159FA0_4;

extern unk_func_00159FA0_0 *D_0035F968;
extern unk_func_00159FA0_3 D_00367AC0[];
extern unk_func_00159FA0_4 D_00367ABC[];
extern u32 D_003312A0[];
s16 func_0015ED80(unk_func_00159FA0_2 *);
u32 func_0015ED70(unk_func_00159FA0_2 *);

u8 func_00159FA0(unk_func_00159FA0_0 *arg0) {
    unk_func_00159FA0_2 *o;
    u8 r;
    s16 idx;
    s16 m;
    u16 flags;
    s32 nm;
    unk_func_00159FA0_1 *d;
    s32 k;
    u32 mask;

    D_0035F968 = arg0 + 1;
    idx = D_0035F968->unk_00;
    o = D_00367AC0[idx].unk_00;
    D_0035F968++;
    r = 0;
    if (D_00367ABC[idx].unk_00 == 3) {
        m = func_0015ED80(o);
        d = o->unk_08;
        nm = ~m;
        flags = d->unk_02 & nm;
        k = D_0035F968->unk_00;
        switch (k) {
        case 0:
            r = (flags & 4) ? 1 : 0;
            break;
        case 1:
            r = (flags & 8) ? 1 : 0;
            break;
        case 2:
            r = (flags & 1) ? 1 : 0;
            break;
        case 3:
            r = (flags & 2) ? 1 : 0;
            break;
        default:
            if (k >= 0xC && k < 0x1C) {
                mask = D_003312A0[k];
                r = ((u8)((mask & d->unk_04) == mask) && !(u8)((mask & func_0015ED70(o)) == mask)) ? 1 : 0;
            }
            break;
        }
    }
    D_0035F968++;
    return r;
}
