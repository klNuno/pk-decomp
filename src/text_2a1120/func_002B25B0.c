/* profile: opt_300 */
#include "common.h"

void memset();
extern void *(*D_0035F644)(s32);
extern u8 D_007B2370[];
extern s32 D_007B24E8[];
extern s32 D_007B26F4[];
extern s32 D_007B26FC[];
extern s32 D_007B8480[];

static inline s32 *func_inl(s32 arg0) {
    void **slot;
    s32 id;

    switch (arg0) {
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A:
        arg0 = 0x8513;
        break;
    }
    switch (arg0) {
    case 0xDE0:
        id = D_007B26F4[D_007B8480[0]];
        slot = (void **)(D_007B2370 + id * 0x1C + 0x3A8);
        break;
    case 0xDE1:
        id = D_007B26FC[D_007B8480[0]];
        slot = (void **)(D_007B2370 + id * 0x1C + 0x3AC);
        break;
    case 0x8513:
        id = D_007B26FC[0];
        slot = (void **)(D_007B2370 + id * 0x1C + 0x3B0);
        break;
    default:
        return 0;
    }
    if (*slot == 0) {
        *slot = D_0035F644(0x50);
        memset(*slot, 0, 0x50);
    }
    return *slot;
}

void func_002B25B0(s32 arg0, s32 arg1, s32 *arg2) {
    s32 t;

    switch (arg1) {
    case 0x80D8:
        *arg2 = 0x8058;
        return;
    case 0x80D9:
        *arg2 = func_inl(arg0)[0x11];
        return;
    case 0x80DA:
    case 0x80DB:
    case 0x80DC:
    case 0x80DD:
        *arg2 = 1;
        return;
    case 0x81FB:
        *arg2 = (D_007B24E8[0] & 0x10) == 0 ? 0 : 1;
    default:
        *arg2 = 0;
        return;
    }
}
