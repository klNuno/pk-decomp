/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 *unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_0030B940_0;

extern unk_func_0030B940_0 D_007D8000[16];
extern u8 D_007D0000[];
extern s32 D_0035F7B8;
extern u32 D_00360838;

void func_0010CC80(s32);
void func_0010C720(s32);
s32 func_0010D1B8(void);
s32 func_0010CF40(u32, u32, void *, u32 *);
void *memcpy(void *, const void *, u32);

static inline void unk_inline_0(u32 sector, u32 count, void *buf) {
    func_0010CC80(0);
    do {
        do {
            func_0010CC80(0);
        } while (!func_0010CF40(sector, count, buf, &D_00360838));
        func_0010C720(0);
    } while (func_0010D1B8());
}

static inline s32 unk_inline_1(u32 base) {
    s32 i;
    for (i = 0; i < 16; i++) {
        if (D_007D8000[i].unk_04 == base) {
            return i;
        }
    }
    return -1;
}

static inline s32 unk_inline_2(u32 sec, s32 *off) {
    u32 base = sec - (s32)sec % 1;
    s32 idx;
    s32 j;
    s32 min;
    unk_func_0030B940_0 *e;

    min = D_0035F7B8;
    idx = -1;
    for (j = 0; j < 16; j++) {
        if (D_007D8000[j].unk_08 < min) {
            min = D_007D8000[j].unk_08;
            idx = j;
        }
    }
    *off = (sec - base) << 11;
    e = &D_007D8000[idx];
    unk_inline_0(base, 1, e->unk_00);
    e->unk_04 = base;
    return idx;
}

static inline s32 unk_inline_3(u32 sec, s32 *off) {
    u32 base = sec - (s32)sec % 1;
    s32 idx;

    *off = (sec - base) << 11;
    idx = unk_inline_1(base);
    return idx;
}

s32 func_0030B940(u32 arg0, u32 arg1, u8 *arg2) {
    s32 i;
    u32 n;
    s32 dofs;
    s32 off;
    s32 idx;
    unk_func_0030B940_0 *e;

    if (D_007D8000[0].unk_00 == NULL) {
        for (i = 0; i < 16; i++) {
            D_007D8000[i].unk_04 = -1;
            D_007D8000[i].unk_00 = D_007D0000 + i * 0x800;
        }
    }
    if (arg1 < 5) {
        n = 0;
        dofs = 0;
        goto test;
    loop:
        idx = unk_inline_3(arg0 + n, &off);
        if (idx < 0) {
            idx = unk_inline_2(arg0 + n, &off);
        }
        e = &D_007D8000[idx];
        memcpy(arg2 + dofs, e->unk_00 + off, 0x800);
        if (D_007D8000[idx].unk_08 < D_0035F7B8) {
            D_007D8000[idx].unk_08 = D_0035F7B8;
        }
        D_0035F7B8++;
        dofs += 0x800;
        n++;
    test:
        if (n < arg1) {
            goto loop;
        }
    } else {
        unk_inline_0(arg0, arg1, arg2);
    }
    return 1;
}
