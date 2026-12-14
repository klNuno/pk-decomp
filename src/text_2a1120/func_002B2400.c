/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0x44];
    s32 unk_44;
} unk_func_002B2400_0;

extern void *(*D_0035F644)();
void *memset();
extern u8 D_007B2370[];
extern s32 D_007B26F4[];
extern s32 D_007B26FC[];
extern s32 D_007B8480[];

static inline unk_func_002B2400_0 *func_002B2400_get(s32 id) {
    void **slot;

    switch (id) {
    case 0xDE0:
        slot = (void **)(D_007B2370 + D_007B26F4[D_007B8480[0]] * 0x1C + 0x3A8);
        break;
    case 0xDE1:
        slot = (void **)(D_007B2370 + D_007B26FC[D_007B8480[0]] * 0x1C + 0x3AC);
        break;
    case 0x8513:
        slot = (void **)(D_007B2370 + D_007B26FC[0] * 0x1C + 0x3B0);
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

void func_002B2400(s32 arg0, s32 arg1, f32 *arg2) {
    switch (arg1) {
    case 0x80D9:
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
        *arg2 = func_002B2400_get(arg0)->unk_44;
        break;
    case 0x80DA:
    case 0x80DB:
    case 0x80DC:
    case 0x80DD:
        *arg2 = 1.0f;
        break;
    default:
        *arg2 = 0.0f;
        break;
    }
}
