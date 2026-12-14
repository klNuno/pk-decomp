/* profile: opt_300 */
#include "common.h"

typedef struct {
    s16 unk_00;
    u8 unk_02, unk_03;
    void *unk_04;
    u32 unk_08, unk_0C;
} unk_0029B070_0;

typedef struct {
    u8 *unk_00;
    u32 unk_04;
} unk_0029B070_1;

typedef struct {
    u8 pad_00[0x14];
    unk_0029B070_0 *unk_14;
    s32 unk_18;
    unk_0029B070_1 *unk_1C;
    u32 unk_20, unk_24;
    u64 unk_28;
    unk_0029B070_0 *unk_30;
} unk_0029B070_2;

typedef struct {
    u8 pad_00[0x18];
    u8 unk_18, unk_19;
    u8 pad_1A[2];
} unk_0029B070_3;

typedef union {
    f32 unk_00;
    struct {
        u32 unk_00_0 : 10;
        u32 unk_00_10 : 11;
        u32 unk_15 : 11;
    } unk_00_2;
    u32 unk_00_3;
} unk_0029B070_4;

typedef struct {
    u8 pad_00[0x380];
    unk_0029B070_3 unk_380[0x200];
    u8 pad_3B80[0x24];
    unk_0029B070_4 unk_3BA4[0x25E];
    s32 unk_451C[10];
} unk_0029B070_5;

void func_00297710(void);
void func_00297760(s32);
void func_0029B950(unk_0029B070_2 *);
s32 func_0029BA10(unk_0029B070_2 *);
void func_0029DE00(unk_0029B070_2 *);
u32 func_002CC5D0(void);
void *memcpy(void *, const void *, u32);

extern unk_0029B070_4 D_0035F634;
extern s32 D_0035F640;
extern void *(*D_0035F644)(s32);
extern void (*D_0035F64C)(void *);
extern u8 D_007B09D8[];
extern unk_0029B070_5 D_007B2370;
extern u32 D_007B244C[];
extern volatile s32 D_007B5F10[];
extern u8 D_007B7B8C[], D_007B7B98[], D_007B7B9A[], D_007B7B9C[];
extern unk_0029B070_2 *D_007B8048[];
extern volatile s32 D_007B8480[];
extern unk_0029B070_0 *D_007B8EEC[], *D_007B8EF4[];

void func_0029B070(unk_0029B070_2 *arg1) {
    unk_0029B070_0 *temp = *D_007B8EF4;
    unk_0029B070_0 *temp1;
    s32 temp0 = D_0035F640;
    s32 temp2;
    u32 temp3;
    unk_0029B070_0 *temp4;
    s32 temp5;
    unk_0029B070_2 *arg0;

    temp1 = *D_007B8EEC;
    arg0 = arg1;
    func_00297760(4);
    func_00297710();
    if (arg0->unk_24 & 0x100) {
        *D_007B7B8C = 1;
    }
    if (!(arg0->unk_24 & 0x10)) {
        D_007B7B9A[*D_007B8480] = 1;
        D_007B7B98[*D_007B8480] = 1;
        *D_007B7B9C = 1;
    }
    D_0035F640 = arg0->unk_18;
    temp4 = D_0035F644(D_0035F640 * 0x10);
    *D_007B8EEC = temp4;
    *D_007B8EF4 = temp4;
    arg0->unk_14 = temp4;
    temp2 = func_0029BA10(arg0);
    if (temp2 != 0) {
        arg0->unk_1C = D_0035F644(temp2 * ((arg0->unk_24 & 0x800) ? 4 : 2) * 4);
    }

    if (!(arg0->unk_24 & 0x10)) {
        unk_0029B070_4 temp6;
        s32 temp7;
        s32 temp8;

        *(f32 *)&temp6 = D_0035F634.unk_00;
        {
            s64 x = (s32)temp6.unk_00_3;
            x = (x & ~0xFFE00000L) | ((*D_007B5F10 & 0x7FF) << 21);
            temp6.unk_00_3 = x;
        }
        temp5 = 0;
        temp7 = 0;
        do {
            u8 *temp9 = (u8 *)&D_007B2370 + temp7;
            if (temp9[0x398]) {
                temp9[0x399] = 0;
            }
            temp5++;
            temp7 += 0x1C;
        } while (temp5 < 0x200);
        temp5 = 0;
        for (temp8 = 0; temp5 < *D_007B5F10; temp8 += 4, temp5++) {
            *(unk_0029B070_4 *)((u8 *)&D_007B2370 + temp8 + 0x3BA4) = temp6;
        }
        for (temp5 = 0; temp5 < 10; temp5++) {
            D_007B2370.unk_451C[temp5] = 0;
        }
    }

    temp3 = *D_007B244C;
    *D_007B244C = arg0->unk_24;
    *(u64 *)D_007B09D8 = 0;
    *D_007B8048 = arg0;
    *D_007B244C |= 0x01000000;
    func_0029B950(arg0);
    *D_007B244C = temp3;
    arg0->unk_20 >>= 1;
    *D_007B8048 = NULL;
    arg0->unk_28 = *(u64 *)D_007B09D8 & 0x1FFFD0560000UL;
    if (arg0->unk_24 & 4) {
        arg0->unk_28 |= 0x100000;
    }
    temp4 = *D_007B8EF4;
    temp4->unk_00 = 0;
    temp4->unk_02 = 0;
    temp4->unk_03 = 0x60;
    temp4->unk_04 = arg0->unk_14;
    temp4->unk_0C = 0;
    temp4->unk_08 = 0;
    if (func_002CC5D0() > 0x400U) {
        s32 temp6 = ((s32)*D_007B8EF4 - (s32)*D_007B8EEC) / 0x10 + 1;
        s32 temp7 = temp6 * 0x10;
        unk_0029B070_1 *temp9;
        u32 temp8;
        s32 temp10;

        arg0->unk_18 = temp6;
        arg0->unk_14 = D_0035F644(temp7);
        memcpy(arg0->unk_14, *D_007B8EEC, temp7);
        temp10 = (u8 *)arg0->unk_14 - (u8 *)*D_007B8EEC;
        temp9 = arg0->unk_1C;
        for (temp8 = 0; temp8 < arg0->unk_20; temp8++, temp9++) {
            temp9->unk_00 += temp10;
        }
        D_0035F64C(*D_007B8EEC);
    }
    arg0->unk_30 = arg0->unk_14;
    if (!(arg0->unk_28 & 8)) {
        func_0029DE00(arg0);
    }
    D_0035F640 = temp0;
    *D_007B8EF4 = temp;
    *D_007B8EEC = temp1;
}
