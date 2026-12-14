/* profile: opt_300_noprop */
#include "common.h"

typedef union {
    u64 unk_00;
    struct {
        u32 pad_00 : 15;
        u32 unk_00 : 5;
        u32 pad_01 : 12;
        u32 unk_04;
    } unk_00_b;
} unk_func_002AB4A0_0;

extern "C" {
extern u64 D_00360468;
extern s32 D_00360470;
extern unk_func_002AB4A0_0 D_007B0410[];
extern u16 D_007B0470[];
extern s32 D_007B0754[];
extern s32 D_007B0760[];
extern s32 D_007B0768[];
extern u32 D_007B8318[];
extern u32 D_007B831C[];

void func_002AB4A0(s32 arg0, u64 *arg1, u64 *arg2) {
    u64 a;
    u64 b;
    unk_func_002AB4A0_0 t;

    switch (arg0) {
    case 0:
        {
            *(u64 *)&t = *(u64 *)&D_007B0410[0];
            a = D_007B831C[0] >> 5;
            b = t.unk_00_b.unk_00;
        }
        break;
    case 1:
        {
            *(u64 *)&t = *(u64 *)&D_007B0410[0];
            a = D_007B8318[0] >> 5;
            b = t.unk_00_b.unk_00;
        }
        break;
    case 2:
        a = D_007B0760[0];
        b = D_007B0768[0];
        break;
    case 3:
        a = (u16)(D_007B0470[0] & 0x1FF);
        if (D_007B0754[0] == 0x10) {
            b = D_007B0768[0];
        } else {
            *(u64 *)&t = *(u64 *)&D_007B0410[0];
            b = t.unk_00_b.unk_00;
        }
        break;
    case 4:
        a = (u16)(D_007B0470[0] & 0x1FF);
        {
            *(u64 *)&t = *(u64 *)&D_007B0410[0];
            b = t.unk_00_b.unk_00;
        }
        break;
    default:
        a = D_00360468;
        b = D_00360470;
        break;
    }
    *arg1 = a;
    *arg2 = b;
}
}
