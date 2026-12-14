/* profile: opt_300 */
#include "common.h"

void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);

typedef struct unk_func_002B2790_0 {
    u8 pad_00[0x44];
    s32 unk_44;
    u32 *unk_48;
} unk_func_002B2790_0;

typedef struct unk_func_002B2790_1 {
    unk_func_002B2790_0 *unk_00;
    unk_func_002B2790_0 *unk_04;
    unk_func_002B2790_0 *unk_08;
    u8 pad_0C[0x10];
} unk_func_002B2790_1;

typedef struct unk_func_002B2790_2 {
    u8 pad_00[0x3A8];
    unk_func_002B2790_1 unk_3A8[1];
} unk_func_002B2790_2;

extern void *(*D_0035F644)(s32);
extern unk_func_002B2790_2 D_007B2370;
extern s32 D_007B2424[];
extern u8 D_007B2432[];
extern s32 D_007B26F4[];
extern s32 D_007B26FC[];
extern s32 D_007B7B80[];
extern u32 *D_007B7B88[];
extern s32 D_007B8480[];

static inline unk_func_002B2790_0 *get(s32 target) {
    unk_func_002B2790_0 **slot;

    switch (target) {
    case 0xDE0:
        slot = &D_007B2370.unk_3A8[D_007B26F4[D_007B8480[0]]].unk_00;
        break;
    case 0xDE1:
        slot = &D_007B2370.unk_3A8[D_007B26FC[D_007B8480[0]]].unk_04;
        break;
    case 0x8513:
        slot = &D_007B2370.unk_3A8[D_007B26FC[0]].unk_08;
        break;
    default:
        return NULL;
    }
    if (*slot == NULL) {
        *slot = D_0035F644(0x50);
        memset(*slot, 0, 0x50);
    }
    return *slot;
}

void func_002B2790(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    unk_func_002B2790_0 *pal;
    u32 *data;
    s32 n;
    s32 i;
    u8 *p;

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
    if (arg0 == 0x81FB) {
        n = D_007B7B80[0];
        data = D_007B7B88[0];
    } else {
        pal = get(arg0);
        n = pal->unk_44;
        data = pal->unk_48;
    }
    if (n <= 0) {
        return;
    }
    switch (arg1) {
    case 0x1907:
        if (n == 0x10) {
            for (i = 0; i < n; i++) {
                memcpy(arg3, &data[i], 3);
                arg3 += 3;
            }
        } else {
            for (i = 0; i < n; i++) {
                if ((i & 8) && !(i & 0x10)) {
                    memcpy(arg3, &data[i + 8], 3);
                } else if (!(i & 8) && (i & 0x10)) {
                    memcpy(arg3, &data[i - 8], 3);
                } else {
                    memcpy(arg3, &data[i], 3);
                }
                arg3 += 3;
            }
        }
        break;
    case 0x1908:
        if (n == 0x10) {
            for (i = 0; i < n; i++) {
                ((u32 *)arg3)[i] = data[i];
            }
        } else {
            for (i = 0; i < n; i++) {
                if ((i & 8) && !(i & 0x10)) {
                    ((u32 *)arg3)[i] = data[i + 8];
                } else if (!(i & 8) && (i & 0x10)) {
                    ((u32 *)arg3)[i] = data[i - 8];
                } else {
                    ((u32 *)arg3)[i] = data[i];
                }
            }
        }
        if (D_007B2424[0] != 2 && D_007B2432[0] == 1) {
            p = arg3 + 3;
            for (i = 0; i < n; i++) {
                if (*p == 0x80) {
                    *p = 0xFF;
                } else {
                    *p <<= 1;
                }
                p += 4;
            }
        }
        break;
    }
}
