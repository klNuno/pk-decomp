#include "common.h"

typedef struct {
    u8 pad_00[0x4];
    u8 unk_04[0x24];
    s32 unk_28;
    u8 pad_2C[0x2];
    s16 unk_2E;
    u8 pad_30[0x38];
} unk_func_00143910_0;

typedef struct {
    u8 pad_00[0xC];
    u32 unk_0C;
} unk_func_00143910_1;

s32 func_0014BB20(unk_func_00143910_0 *);
s32 func_0014BB90(unk_func_00143910_1 *, unk_func_00143910_0 *);
s32 func_0014BBE0(unk_func_00143910_1 *, u8 *);

static inline u8 func_00143910_inline(unk_func_00143910_0 *p) {
    return p->unk_2E != 0x63;
}

void func_00143910(unk_func_00143910_1 *arg0, s32 arg1, unk_func_00143910_0 *arg2) {
    s32 i;
    unk_func_00143910_0 *p;
    unk_func_00143910_0 *a;
    unk_func_00143910_0 *b;

    a = 0;
    b = 0;
    arg0->unk_0C = arg0->unk_0C = arg0->unk_0C & ~0x80000;
    for (i = 0, p = arg2; i < arg1; i++, p++) {
        if (func_00143910_inline(p)) {
            if (a == 0 && func_0014BBE0(arg0, p->unk_04) != 0) {
                a = p;
            }
            if (b == 0 && func_0014BB90(arg0, p) != 0) {
                b = p;
            }
        }
    }
    if (b == 0 || a == 0) {
        return;
    }
    if (((a->unk_28 & 2) && func_0014BB20(a) != 0) || ((b->unk_28 & 2) && func_0014BB20(b) != 0)) {
        arg0->unk_0C = arg0->unk_0C = arg0->unk_0C | 0x80000;
    }
}
