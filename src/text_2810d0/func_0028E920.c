/* profile: opt_nodf_dpa0 */
#include "common.h"

typedef struct {
    f32 unk_00[4];
} __attribute__((aligned(16))) unk_func_0028E920_3;

typedef struct {
    unk_func_0028E920_3 unk_00;
    unk_func_0028E920_3 unk_10;
    unk_func_0028E920_3 unk_20;
    u8 unk_30[0x10];
    u8 unk_40[0x10];
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    u8 pad_68[0x8];
} unk_func_0028E920_0;

typedef union {
    __int128 unk_00;
    f32 unk_00f[4];
} unk_func_0028E920_2;

typedef struct {
    u8 pad_00[0x5840];
    unk_func_0028E920_0 unk_5840[9];
} unk_func_0028E920_1;

void func_001018F8();
void func_001019B8();
void func_00101B58(void *, void *, f32);
s32 func_00114228(f64);
void func_002C9350();
f32 int2dB__Fi(s32);
void *memcpy(void *, const void *, s32);
extern f32 D_007B07C0[];
extern unk_func_0028E920_1 D_007B2370;
extern u8 D_007B7B8C[];
extern u8 D_007B7B8E[];
extern u8 D_007B8620[];
extern u8 D_007B8660[];

void func_0028E920(u32 arg0, s32 arg1, unk_func_0028E920_3 *arg2) {
    unk_func_0028E920_0 *p;
    u8 var0;

    if (arg0 < 0x4000 || arg0 > 0x4008) {
        return;
    }
    {
        {
        if ((s32)arg2 & 0xF) {
            memcpy(D_007B07C0, arg2, 0x10);
        } else {
            *(unk_func_0028E920_3 *)D_007B07C0 = *arg2;
        }
        p = &D_007B2370.unk_5840[arg0 - 0x4000];
        switch (arg1) {
        case 0x1200:
            p->unk_00 = *(unk_func_0028E920_3 *)D_007B07C0;
            break;
        case 0x1201:
            p->unk_10 = *(unk_func_0028E920_3 *)D_007B07C0;
            break;
        case 0x1202:
            p->unk_20 = *(unk_func_0028E920_3 *)D_007B07C0;
            break;
        case 0x1203:
            D_007B07C0[3] = 0.0f;
            var0 = D_007B07C0[3] == 0.0f;
            p = (void *)p->unk_30;
            func_001018F8((u8 *)p, D_007B8620, D_007B07C0);
            if (var0) {
                func_001019B8((u8 *)p, (u8 *)p);
            } else {
                func_00101B58((u8 *)p, (u8 *)p, 1.0f / ((f32 *)(u8 *)p)[3]);
            }
            break;
        case 0x1204:
            if (D_007B7B8C[0] != 0) {
                func_002C9350();
            }
            func_001018F8(p->unk_40, D_007B8660, D_007B07C0);
            func_001019B8(p->unk_40, p->unk_40);
            break;
        case 0x1205:
            p->unk_50 = D_007B07C0[0];
            break;
        case 0x1206:
            p->unk_54 = D_007B07C0[0];
            p->unk_58 = int2dB__Fi(func_00114228((f64)(0.017453292f * D_007B07C0[0])));
            break;
        case 0x1207:
            p->unk_5C = D_007B07C0[0];
            break;
        case 0x1208:
            p->unk_60 = D_007B07C0[0];
            break;
        case 0x1209:
            p->unk_64 = D_007B07C0[0];
            break;
        }
        D_007B7B8E[0] = 1;
        }
    }
}
