/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_002B32B0_0 {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[0xA];
    s32 unk_0C;
    void *unk_10;
    void *unk_14;
    void *unk_18;
} unk_func_002B32B0_0;

typedef struct unk_func_002B32B0_1 {
    s32 unk_00_0 : 21;
    s32 unk_00_21 : 11;
} unk_func_002B32B0_1;

typedef struct unk_func_002B32B0_2 {
    u8 pad_00[0x398];
    unk_func_002B32B0_0 unk_398[0x200];
    u8 pad_3B98[0xC];
    unk_func_002B32B0_1 unk_3BA4[1];
} unk_func_002B32B0_2;

typedef struct unk_func_002B32B0_4 {
    u8 unk_00[3];
} unk_func_002B32B0_4;

typedef struct unk_func_002B32B0_3 {
    u8 pad_00[0x44];
    s32 unk_44;
    u32 *unk_48;
} unk_func_002B32B0_3;

s32 func_002B4230(s32, s32);
void func_002B44E0(s32);
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);
extern void *(*D_0035F644)(s32);
extern void *(*D_0035F648)(s32);
extern void (*D_0035F64C)(void *);
extern unk_func_002B32B0_2 D_007B2370;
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

static inline unk_func_002B32B0_3 *func_002B32B0_inl(s32 target) {
    void **slot;

    switch (target) {
    case 0xDE0:
        slot = &D_007B2370.unk_398[D_007B26F4[D_007B8480[0]]].unk_10;
        break;
    case 0xDE1:
        slot = &D_007B2370.unk_398[D_007B26FC[D_007B8480[0]]].unk_14;
        break;
    case 0x8513:
        slot = &D_007B2370.unk_398[D_007B26FC[0]].unk_18;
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

void func_002B32B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    s32 target;
    s32 i;
    u32 *dst;
    u8 tmp[4];
    u32 *tp;
    unk_func_002B32B0_3 *pal;
    unk_func_002B32B0_0 *e;
    s32 temp;
    u8 *a;
    u8 v;

    target = arg0;
    switch (arg0) {
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A:
        target = 0x8513;
        break;
    }
    if (target == 0x81FB) {
        D_007B7B84[0] = 0;
        D_007B7B80[0] = arg2;
        dst = D_007B7B88[0];
    } else {
        pal = func_002B32B0_inl(target);
        if (pal->unk_44 != arg2) {
            if (pal->unk_48 != NULL) {
                D_0035F64C(pal->unk_48);
            }
            pal->unk_48 = D_0035F648(arg2 * 4);
            pal->unk_44 = arg2;
        }
        dst = pal->unk_48;
    }
    switch (arg3) {
    case 0x1907:
        tmp[3] = 0x80;
        if (arg2 == 0x10) {
            for (i = 0; i < arg2; i++) {
                memcpy(tmp, arg5 + (i + i * 2), 3);
                tp = (u32 *)tmp;
                dst[i] = *tp;
            }
        } else {
            for (i = 0; i < arg2; i++) {
                if ((i & 8) && !(i & 0x10)) {
                    memcpy(tmp, arg5 + ((i + 8) + (i + 8) * 2), 3);
                } else if (!(i & 8) && (i & 0x10)) {
                    memcpy(tmp, arg5 + ((i - 8) + (i - 8) * 2), 3);
                } else {
                    memcpy(tmp, arg5 + (i + i * 2), 3);
                }
                tp = (u32 *)tmp;
                dst[i] = *tp;
            }
        }
        break;
    case 0x1908:
        if (arg2 == 0x10) {
            for (i = 0; i < arg2; i++) {
                dst[i] = ((u32 *)arg5)[i];
            }
        } else if (D_007B2424[0] == 0) {
            for (i = 0; i < arg2; i++) {
                if ((i & 8) && !(i & 0x10)) {
                    dst[i] = ((u32 *)arg5)[i + 8];
                } else if (!(i & 8) && (i & 0x10)) {
                    dst[i] = ((u32 *)arg5)[i - 8];
                } else {
                    dst[i] = ((u32 *)arg5)[i];
                }
            }
        } else {
            memcpy(dst, arg5, arg2 * 4);
        }
        if (D_007B2424[0] != 2 && D_007B2432[0] == 1) {
            a = (u8 *)dst + 3;
            for (i = 0; i < arg2; i++) {
                v = *a;
                if (v == 0xFF) {
                    *a = 0x80;
                } else {
                    *a = (u32)v >> 1;
                }
                a += 4;
            }
        }
        break;
    }
    switch (target) {
    case 0xDE0:
        D_007B7B98[D_007B8480[0]] = 1;
        e = &D_007B2370.unk_398[D_007B26F4[D_007B8480[0]]];
        if (e->unk_01 != 0) {
            temp = D_007B2370.unk_3BA4[e->unk_0C].unk_00_21;
            if (func_002B4230(e->unk_0C, -1)) {
                func_002B44E0(temp);
            }
        }
        e->unk_01 = 0;
        break;
    case 0xDE1:
        D_007B7B9A[D_007B8480[0]] = 1;
        e = &D_007B2370.unk_398[D_007B26FC[D_007B8480[0]]];
        if (e->unk_01 != 0) {
            temp = D_007B2370.unk_3BA4[e->unk_0C].unk_00_21;
            if (func_002B4230(e->unk_0C, -1)) {
                func_002B44E0(temp);
            }
        }
        e->unk_01 = 0;
        break;
    case 0x8513:
        D_007B7B9C[0] = 1;
        e = &D_007B2370.unk_398[D_007B2704[0]];
        if (e->unk_01 != 0) {
            temp = D_007B2370.unk_3BA4[e->unk_0C].unk_00_21;
            if (func_002B4230(e->unk_0C, -1)) {
                func_002B44E0(temp);
            }
        }
        e->unk_01 = 0;
        break;
    }
}
