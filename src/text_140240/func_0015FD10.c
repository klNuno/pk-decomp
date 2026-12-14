/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_0015FD10_0 {
    u32 unk_00;
    u32 unk_04;
    u8 unk_08;
    u8 pad_09[3];
    s32 unk_0C;
    u8 unk_10;
    u8 pad_11[3];
    s32 unk_14;
    u8 unk_18;
    u8 pad_19[3];
    s32 unk_1C;
    u8 pad_20[4];
} unk_func_0015FD10_0;

typedef struct unk_func_0015FD10_1 {
    unk_func_0015FD10_0 unk_00[3];
    unk_func_0015FD10_0 unk_6C[20];
} unk_func_0015FD10_1;

typedef struct unk_func_0015FD10_2 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_0015FD10_2;

typedef struct unk_func_0015FD10_3 {
    u8 pad_00[2];
    s16 unk_02;
} unk_func_0015FD10_3;

void func_0010B5B0();
s32 func_0015FFD0();
u8 func_0015FFE0();
extern unk_func_0015FD10_2 D_003313F0[];
extern u8 D_0035F9E8;
extern u8 D_0035F9E9;
extern s32 D_0035F9F0[2];
extern unk_func_0015FD10_1 D_00369280[];

void func_0015FD10(u32 arg0, unk_func_0015FD10_3 *arg1) {
    s16 i;
    s16 cnt;
    u8 r;
    s16 idx;
    s16 k;
    s32 off;
    unk_func_0015FD10_0 *p;
    u32 *t;

    r = 0;
    if (arg1 == NULL || D_0035F9F0[arg1->unk_02] == 0) return;
    idx = arg1->unk_02;
    for (i = 0, cnt = 0; i < 3;) {
        r |= (u8)func_0015FFD0(arg0, &D_00369280[idx].unk_00[i]);
        cnt += func_0015FFE0(&D_00369280[idx].unk_00[i++], arg0);
    }
    for (i = 0; i < 20;) {
        r |= (u8)func_0015FFD0(arg0, &D_00369280[idx].unk_6C[i]);
        cnt += func_0015FFE0(&D_00369280[idx].unk_6C[i++], arg0);
    }
    k = arg1->unk_02;
    D_0035F9E8 = r ? 1 : 0;
    D_0035F9E9 = cnt < 0xFF ? cnt : 0xFF;
    func_0010B5B0(D_003313F0[k].unk_00, D_003313F0[k].unk_04, &D_0035F9E8);
    for (i = 0, off = 0; i < 3; i++, off += sizeof(unk_func_0015FD10_0)) {
        p = (unk_func_0015FD10_0 *)((s32)D_00369280[idx].unk_00 + off);
        t = &p->unk_04;
        if (*t < arg0 && p->unk_00 != 0) {
            p->unk_00 = 0;
            *t = 0;
            p->unk_08 = 0;
            p->unk_0C = 0;
            p->unk_10 = 0;
            p->unk_14 = 0;
            p->unk_18 = 0;
            p->unk_1C = 0;
        }
    }
}
