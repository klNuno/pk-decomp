#include "func_002C1650.h"
#include "func_002C1EE0.h"

typedef struct {
    s16 unk_00;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04[4];
    s32 unk_08;
    s32 unk_0C;
} unk_func_002C1650_0;

extern unk_func_002C1650_1 D_007B09E0[];
extern unk_func_002C1650_1 D_007B09F0[];
extern s32 D_007B0E40[];
extern unk_func_002C1650_1 *D_007B0E44[];
extern unk_func_002C1EE0 *D_007B0E48[];
extern s8 D_007B0E4C[];
extern unk_func_002C1650_0 *D_007B8EF4[];

void *memcpy(void *, const void *, u64);

static inline void flush(void) {
    s64 count;
    unk_func_002C1650_0 *p;

    if (D_007B0E40[0] > 1) {
        D_007B0E48[0]->unk_01_7 = 1;
        count = D_007B0E40[0];
        p = D_007B8EF4[0];
        p->unk_00 = count;
        p->unk_02 = 0;
        p->unk_03 = 0x10;
        p->unk_08 = 0x11000000;
        p->unk_0C = count | 0x50000000;
        memcpy(p + 1, D_007B09E0, (u64)count * 16);
        D_007B8EF4[0] += (s32)(count + 1);
    }
    D_007B0E4C[0] = 0;
    D_007B0E40[0] = 1;
    D_007B0E44[0] = D_007B09F0;
    D_007B0E48[0] = (unk_func_002C1EE0 *)D_007B09E0;
    func_002C1EE0(D_007B0E48[0], 1, 0, 0, 0, 0, 0, NULL);
}

void func_002C1650(s32 arg0, const unk_func_002C1650_1 *arg1) {
    unk_func_002C1650_1 *dst;
    unk_func_002C1EE0 *tag;
    s8 count;

    if (D_007B0E40[0] >= 64) {
        flush();
    }
    if (D_007B0E4C[0] >= 16) {
        if (D_007B0E40[0] >= 63) {
            flush();
        } else {
            D_007B0E48[0] = (unk_func_002C1EE0 *)D_007B0E44[0]++;
            func_002C1EE0(D_007B0E48[0], 1, 0, 0, 0, 0, 0, NULL);
            D_007B0E4C[0] = 0;
            D_007B0E40[0]++;
        }
    }
    tag = D_007B0E48[0];
    switch (D_007B0E4C[0]) {
    case 0:
        tag->unk_08_0 = arg0;
        break;
    case 1:
        tag->unk_08_4 = arg0;
        break;
    case 2:
        tag->unk_09_0 = arg0;
        break;
    case 3:
        tag->unk_09_4 = arg0;
        break;
    case 4:
        tag->unk_0A_0 = arg0;
        break;
    case 5:
        tag->unk_0A_4 = arg0;
        break;
    case 6:
        tag->unk_0B_0 = arg0;
        break;
    case 7:
        tag->unk_0B_4 = arg0;
        break;
    case 8:
        tag->unk_0C_0 = arg0;
        break;
    case 9:
        tag->unk_0C_4 = arg0;
        break;
    case 10:
        tag->unk_0D_0 = arg0;
        break;
    case 11:
        tag->unk_0D_4 = arg0;
        break;
    case 12:
        tag->unk_0E_0 = arg0;
        break;
    case 13:
        tag->unk_0E_4 = arg0;
        break;
    case 14:
        tag->unk_0F_0 = arg0;
        break;
    case 15:
        tag->unk_0F_4 = arg0;
        break;
    }
    count = ++D_007B0E4C[0];
    D_007B0E48[0]->unk_07_4 = count & 0xF;
    D_007B0E48[0]->unk_00_0 = 1;
    D_007B0E40[0]++;
    dst = D_007B0E44[0]++;
    *dst = *arg1;
}
