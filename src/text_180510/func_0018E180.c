#include "common.h"

typedef struct unk_func_0018E180_0 {
    u8 pad_00[0x10];
} unk_func_0018E180_0;

typedef struct unk_func_0018E180_1 {
    u8 pad_00[6];
    s8 unk_06;
    u8 pad_07[0x50 - 7];
} unk_func_0018E180_1;

typedef struct unk_func_0018E180_2 {
    u8 pad_00[0x84];
    u32 unk_84;
    unk_func_0018E180_1 unk_88[1];
} unk_func_0018E180_2;

typedef struct unk_func_0018E180_3 {
    u8 pad_00[8];
    unk_func_0018E180_2 **unk_08;
    unk_func_0018E180_0 **unk_0C;
    u8 pad_10[4];
    u32 *unk_14;
} unk_func_0018E180_3;

void func_0018E180(unk_func_0018E180_3 *arg0, s32 arg1, unk_func_0018E180_0 **arg2, unk_func_0018E180_0 **arg3,
                   unk_func_0018E180_0 **arg4, unk_func_0018E180_0 **arg5, unk_func_0018E180_0 **arg6) {
    unk_func_0018E180_0 *ptr;
    u32 n;
    u32 half;
    unk_func_0018E180_2 *p;
    u32 count;
    u32 i;
    s32 mask;
    s32 has;

    ptr = (unk_func_0018E180_0 *)&arg0->unk_14[arg1];
    n = *(u32 *)ptr;
    ptr = arg0->unk_0C[arg1];
    *arg2 = ptr;
    n = n * 3;
    half = (n + 3) >> 2;
    p = arg0->unk_08[arg1];
    ptr += n;
    if (p != NULL && p->unk_84 != 0) {
        count = p->unk_84;
    } else {
        count = 0;
    }
    if (count == 0) {
        count++;
        has = 0;
    } else {
        has = 1;
    }
    mask = 0;
    if (has) {
        for (i = 0; i < count; i++) {
            switch (p->unk_88[i].unk_06) {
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
        *arg3 = ptr;
        ptr += half;
    }
    if (mask & 2) {
        *arg4 = ptr;
        ptr += half;
    }
    if (mask & 4) {
        *arg5 = ptr;
        ptr += n;
    }
    *arg6 = ptr;
}
