/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0x44];
    s32 unk_44;
    u32 *unk_48;
} unk_func_002B2BC0_0;

typedef struct {
    u8 pad_00;
    u8 unk_01;
    u8 pad_02[0xA];
    s32 unk_0C;
    unk_func_002B2BC0_0 *unk_10;
    unk_func_002B2BC0_0 *unk_14;
    unk_func_002B2BC0_0 *unk_18;
} unk_func_002B2BC0_1;

typedef struct {
    u8 pad_00[2];
    s16 unk_02;
} unk_func_002B2BC0_2;

typedef struct {
    u8 pad_00[0x398];
    unk_func_002B2BC0_1 unk_398[1];
    u8 pad_3B4[0x3BA4 - 0x3B4];
    unk_func_002B2BC0_2 unk_3BA4[1];
} unk_func_002B2BC0_3;

void memset(void *, s32, s32);
void memcpy(void *, void *, s32);
s32 func_002B4230(s32, s32);
void func_002B44E0(s64);
extern void *(*D_0035F644)(s32);
extern unk_func_002B2BC0_3 D_007B2370;
extern s32 D_007B2424[];
extern u8 D_007B2432[];
extern s32 D_007B26F4[];
extern s32 D_007B26FC[];
extern s32 D_007B2704[];
extern s32 D_007B7B80[];
extern u8 D_007B7B84[];
extern u32 *D_007B7B88[];
extern u8 D_007B7B98[];
extern u8 D_007B7B9A[];
extern u8 D_007B7B9C[];
extern volatile s32 D_007B8480[];

static inline unk_func_002B2BC0_0 *func_002B2BC0_1(s32 arg0) {
    unk_func_002B2BC0_0 **p;
    switch (arg0) {
    case 0xDE0: p = &D_007B2370.unk_398[D_007B26F4[D_007B8480[0]]].unk_10; break;
    case 0xDE1: p = &D_007B2370.unk_398[D_007B26FC[D_007B8480[0]]].unk_14; break;
    case 0x8513: p = &D_007B2370.unk_398[D_007B26FC[0]].unk_18; break;
    default: return NULL;
    }
    if (*p == NULL) {
        *p = D_0035F644(0x50);
        memset(*p, 0, 0x50);
    }
    return *p;
}

static inline void func_002B2BC0_2(unk_func_002B2BC0_1 *q) {
    if (q->unk_01 != 0) {
        s32 temp_a0 = q->unk_0C;
        s64 temp_s1 = ((s64)((u64)((unk_func_002B2BC0_3 *)((u8 *)&D_007B2370 + 4 * temp_a0))->unk_3BA4[0].unk_02 << 48)) >> 53;
        if (func_002B4230(temp_a0, -1) != 0) {
            func_002B44E0(temp_s1);
        }
    }
    q->unk_01 = 0;
}

void func_002B2BC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    u32 *dst;
    s32 size;
    s32 i;
    u8 temp[4];
    unk_func_002B2BC0_0 *pal;
    s32 temp_s6;

    temp_s6 = arg0;
    switch (arg0) {
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A:
        temp_s6 = 0x8513;
        break;
    }
    if (temp_s6 == 0x81FB) {
        D_007B7B84[0] = 0;
        size = D_007B7B80[0];
        dst = (u32 *)((u8 *)D_007B7B88[0] + arg1 * 4);
    } else {
        pal = func_002B2BC0_1(temp_s6);
        size = pal->unk_44;
        dst = (u32 *)((u8 *)pal->unk_48 + arg1 * 4);
    }
    if (arg1 < 0 || arg2 <= 0 || size < arg1 + arg2) {
        return;
    }
    switch (arg3) {
    case 0x1907:
        temp[3] = 0x80;
        if (size == 0x10) {
            for (i = 0; i < arg2; i++) {
                memcpy(temp, arg5 + (i + i * 2), 3);
                dst[i] = *(u32 *)temp;
            }
        } else {
            for (i = 0; i < arg2; i++) {
                if ((i & 8) && !(i & 0x10)) {
                    memcpy(temp, arg5 + (i + i * 2), 3);
                    dst[i + 8] = *(u32 *)temp;
                } else if (!(i & 8) && (i & 0x10)) {
                    memcpy(temp, arg5 + (i + i * 2), 3);
                    dst[i - 8] = *(u32 *)temp;
                } else {
                    memcpy(temp, arg5 + (i + i * 2), 3);
                    dst[i] = *(u32 *)temp;
                }
            }
        }
        break;
    case 0x1908:
        if (size == 0x10) {
            for (i = 0; i < arg2; i++) {
                dst[i] = ((u32 *)arg5)[i];
            }
        } else {
            for (i = 0; i < arg2; i++) {
                if ((i & 8) && !(i & 0x10)) {
                    dst[i + 8] = ((u32 *)arg5)[i];
                } else if (!(i & 8) && (i & 0x10)) {
                    dst[i - 8] = ((u32 *)arg5)[i];
                } else {
                    dst[i] = ((u32 *)arg5)[i];
                }
            }
        }
        if (D_007B2424[0] != 2 && D_007B2432[0] == 1) {
            u8 *a = (u8 *)dst + 3;
            for (i = 0; i < size; i++, a += 4) {
                if (*a == 0xFF) {
                    *a = 0x80;
                } else {
                    *a >>= 1;
                }
            }
        }
        break;
    }
    switch (temp_s6) {
    case 0xDE0:
        D_007B7B98[D_007B8480[0]] = 1;
        func_002B2BC0_2(&D_007B2370.unk_398[D_007B26F4[D_007B8480[0]]]);
        break;
    case 0xDE1:
        D_007B7B9A[D_007B8480[0]] = 1;
        func_002B2BC0_2(&D_007B2370.unk_398[D_007B26FC[D_007B8480[0]]]);
        break;
    case 0x8513:
        D_007B7B9C[0] = 1;
        func_002B2BC0_2(&D_007B2370.unk_398[D_007B2704[0]]);
        break;
    }
}
