#include "common.h"

typedef unsigned int unk_u128 __attribute__((mode(TI)));

typedef struct unk_func_00136F20_0 {
    unk_u128 unk_00;
    unk_u128 unk_10;
} unk_func_00136F20_0;

typedef struct unk_func_00136F20_1 {
    u32 unk_00;
    u32 unk_04;
    unk_func_00136F20_0 *unk_08;
} unk_func_00136F20_1;

typedef struct unk_func_00136F20_2 {
    u8 pad_00[4];
    unk_func_00136F20_1 *unk_04;
} unk_func_00136F20_2;

void func_00136830();
void func_001339C0(void *);
void func_00133980(void *);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
extern unk_func_00136F20_2 *D_0035F928;
extern u8 D_0035F914;
extern u8 D_0035F3AC;
extern char D_00347960[];
extern char D_003478E0[];
extern u8 D_00367100[];


#define H ((unk_func_00136F20_0 *)(arg0 - 0x10))

void func_00136F20(u8 *arg0, s32 arg1) {
    unk_func_00136F20_1 *temp_s1;
    unk_func_00136F20_0 *cur;
    unk_func_00136F20_0 *prev;
    unk_func_00136F20_0 *hdr;

    temp_s1 = D_0035F928[(u8)arg1].unk_04;
    if ((u32)arg0 < temp_s1->unk_00 || (u32)arg0 > temp_s1->unk_04) {
        func_00136830(0x22, 0, arg1);
    }
    if (D_0035F914 == 0xFF) {
        func_00136830(0x11, D_00347960, arg1);
    }
    if (temp_s1->unk_08 == (unk_func_00136F20_0 *)-1) {
        Erm_fn_v_UpdateLastError(0x1D, D_0035F3AC, 0, 0x1C, -1, 0xFF, 0xFF, 0, D_003478E0, 0x531);
    }
    func_001339C0(D_00367100);
    cur = temp_s1->unk_08;
    prev = cur;
    while (cur != NULL && (u8 *)cur < arg0) {
        prev = cur;
        cur = (unk_func_00136F20_0 *)(s32)cur->unk_10;
    }
    hdr = (unk_func_00136F20_0 *)(arg0 - 0x10);
    if (prev == cur) {
        if ((u8 *)hdr + (s32)hdr->unk_00 * 16 == (u8 *)cur) {
            H->unk_00 = (u32)((s32)H->unk_00 + (s32)cur->unk_00);
            H->unk_10 = cur->unk_10;
        } else {
            H->unk_10 = (u32)cur;
        }
        temp_s1->unk_08 = hdr;
    } else {
        if ((u8 *)hdr + (s32)hdr->unk_00 * 16 == (u8 *)cur) {
            H->unk_00 = (u32)((s32)H->unk_00 + (s32)cur->unk_00);
            H->unk_10 = cur->unk_10;
        } else {
            H->unk_10 = prev->unk_10;
        }
        if ((u8 *)prev + (s32)prev->unk_00 * 16 == (u8 *)hdr) {
            prev->unk_00 = (u32)((s32)prev->unk_00 + (s32)H->unk_00);
            prev->unk_10 = H->unk_10;
        } else {
            prev->unk_10 = (u32)hdr;
        }
    }
    func_00133980(D_00367100);
}
