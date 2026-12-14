/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[6];
    s8 unk_06;
    u8 pad_07[0x49];
} unk_00175750_0;

typedef struct {
    u8 pad_00[0x84];
    u32 unk_84;
    unk_00175750_0 unk_88[1];
} unk_00175750_1;

typedef struct {
    u32 unk_00;
    u8 pad_04[4];
    unk_00175750_1 **unk_08;
    u8 **unk_0C;
    s32 *unk_10;
    u32 *unk_14;
    u32 *unk_18;
} unk_00175750_2;

typedef struct {
    u8 pad_00[0x7C];
    unk_00175750_2 *unk_7C;
} unk_00175750_3;

extern char D_003494F0[], D_00349510[], D_00349530[], D_00349560[];
extern u8 D_00332F80[];
extern s32 D_0035FB70;
extern s32 D_0035FC50, D_0035FC54, D_0035FC74, D_0035FC78;
extern s32 D_0035FC7C, D_0035FC84, D_0035FD64, D_0035FE20;
extern u32 D_0035FB74;

void func_0011B418(char *);
void func_00183120(unk_00175750_1 *);
s32 func_0018EAD0(s32, s32, u32);
void func_0018EB40(s32);
void func_0018EC30(s32, s32);
void func_00285AC0(s32);
void func_00285AF0(void *);
void func_00285C60(s32, s32, u32);
void func_00289DF0(u32, s32, s32, void *);
void func_00289E20(u32, s32, s32, void *);
void func_00289EA0(s32, s32, void *);
void func_00289F00(u32, s32, s32, void *);

void func_00175750(unk_00175750_3 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *a = NULL;
    s32 big = 0;
    u8 *sel;
    u8 *b2;
    u32 n;
    u32 i;
    u32 j;
    unk_00175750_1 *obj;
    u8 *b = NULL;
    u8 *c = NULL;
    u32 cnt;
    s32 mask;
    u32 n16;
    u8 *cur;
    unk_00175750_2 *info;
    s32 has;
    u32 eoff;
    s32 off;
    u32 q;
    u8 *base;

    info = arg0->unk_7C;
    has = 0;
    if (0x100 == (info->unk_00 & 0x100)) {
        big = 1;
    }
    off = arg3 * 4;
    obj = *(unk_00175750_1 **)((u8 *)info->unk_08 + off);
    cnt = 0;
    if (obj != NULL) {
        cnt = obj->unk_84 ? obj->unk_84 : 0;
    }
    if (cnt == 0) {
        ++cnt;
    } else {
        has = 1;
    }
    n = *(u32 *)((u8 *)info->unk_14 + off) * 3;
    q = (n + 3) >> 2;
    if (q * 4 < n) {
        func_0011B418(D_003494F0);
    }
    if ((q << 2) < n) {
        func_0011B418(D_00349510);
    }
    if (D_0035FC78) {
        D_0035FC50 += *(s32 *)((u8 *)info->unk_10 + off) * 0x10;
    }
    n16 = n * 0x10;
    base = *(u8 **)((u8 *)info->unk_0C + off);
    cur = base + n16;

    mask = 0;
    if (has) {
        for (j = 0; j < cnt; ++j) {
            switch (obj->unk_88[j].unk_06) {
            case 0:
                mask |= 1;
                break;
            case 1:
                mask |= 2;
                break;
            case 4:
                mask |= 4;
                break;
            }
        }
    } else {
        mask = 1;
    }
    if (mask & 1) {
        a = cur;
        cur = a + q * 0x10;
    }
    if (mask & 2) {
        b = cur;
        cur = b + q * 0x10;
    }
    if (mask & 4) {
        c = cur;
        cur = c + n16;
    }
    if (big) {
        cur += q * 0x10;
    }

    i = 0;
    if (i < cnt) {
    eoff = 0;
    do {
        D_0035FB74 = i;
        D_0035FD64 = 0;
        b2 = cur + i * q * 0x10;
        if ((1 << i) & *(u32 *)(off + (u32)info->unk_18)) {
            D_0035FD64 = 1;
        }
        D_0035FB70 = 1;
        func_0018EC30(D_0035FE20, func_0018EAD0(D_0035FC84, D_0035FC7C, i * q * 0x10));
        func_00285AC0(0x1700);
        func_00285AF0(D_00332F80);
        func_00183120(obj);
        ++D_0035FC7C;

        sel = NULL;
        if (has) {
            switch (((unk_00175750_1 *)((u8 *)obj + eoff))->unk_88[0].unk_06) {
            case 0:
                sel = a;
                break;
            case 1:
                sel = b;
                break;
            case 4:
                sel = c;
                break;
            }
        } else {
            sel = a;
        }
        if (sel == NULL) {
            if (a != NULL) {
                sel = a;
            } else if (b != NULL) {
                sel = b;
            } else {
                sel = c ? c : b2;
            }
        }

        func_00289EA0(0x1406, -2, base);
        func_00289E20(n, 0x1406, -2, sel);
        func_00289F00(n, 0x1406, -2, b2);
        func_00289DF0(n, 0x1406, -2, base);
        if ((u32)sel & 0xF) {
            func_0011B418(D_00349530);
        }
        if ((u32)b2 & 0xF) {
            func_0011B418(D_00349560);
        }
        func_00285C60(4, 0, n);
        D_0035FC54 += n / 3;
        func_0018EB40(D_0035FE20);
        ++i;
        eoff += 0x50;
        D_0035FC74 = 1;
    } while (i < cnt);
    }
}
