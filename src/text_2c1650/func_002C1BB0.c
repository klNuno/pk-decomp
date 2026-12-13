#include "func_002C1E50.h"

typedef struct unk_func_002C1BB0_0 {
    u32 unk_00 : 15;
    u32 unk_01 : 1;
} unk_func_002C1BB0_0;

typedef struct unk_func_002C1BB0_1 {
    s32 unk_00;
    u8 *unk_04;
    unk_func_002C1BB0_0 *unk_08;
    u8 unk_0C;
} unk_func_002C1BB0_1;

void *memcpy(void *, const void *, s64);
extern u8 D_007B09E0[];
extern u8 D_007B09F0[];
extern unk_func_002C1BB0_1 D_007B0E40;

void func_002C1BB0(void) {
    s64 count;
    unk_func_002BFD60_4 *p;

    if (D_007B0E40.unk_00 > 1) {
        D_007B0E40.unk_08->unk_01 = 1;
        count = D_007B0E40.unk_00;
        p = D_007B8EF4[0];
        p->unk_00_2.unk_00 = count;
        p->unk_00_2.unk_02 = 0;
        p->unk_00_2.unk_03 = 0x10;
        p->unk_00_2.unk_08 = 0x11000000;
        p->unk_00_2.unk_0C = count | 0x50000000;
        memcpy(p + 1, D_007B09E0, count * 16);
        D_007B8EF4[0] += count + 1;
    }
    D_007B0E40.unk_0C = 0;
    D_007B0E40.unk_00 = 1;
    D_007B0E40.unk_04 = D_007B09F0;
    D_007B0E40.unk_08 = (unk_func_002C1BB0_0 *)D_007B09E0;
    func_002C1EE0(D_007B0E40.unk_08, 1, 0, 0, 0, 0, 0, 0);
}
