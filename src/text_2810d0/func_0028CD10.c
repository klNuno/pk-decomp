/* profile: opt_300 */
#include "common.h"

typedef struct {
    u32 unk_00 : 12;
    u32 unk_0C : 11;
    u32 unk_17 : 9;
    u8 pad_04[0xC];
} unk_func_0028CD10_0;

typedef union {
    f32 unk_00;
    struct {
        u32 unk_00 : 21;
        u32 unk_15 : 11;
    } unk_04;
    u32 unk_08;
} unk_func_0028CD10_1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[0x1A];
} unk_func_0028CD10_2;

typedef struct {
    u32 unk_00;
    u8 pad_04[0x394];
    unk_func_0028CD10_2 unk_398[0x200];
    u8 pad_3B98[0xC];
    f32 unk_3BA4[0x25E];
    s32 unk_451C[10];
} unk_func_0028CD10_3;

void func_0011B418(const char *);
void func_0028A1B0(void);
void func_00297C20(void);
s32 func_00297CE0(void);
void func_002C7520(s32);
void func_00322F68(s32);
extern char D_00350E70[];
extern s32 D_0035F628;
extern f32 D_0035F62C;
extern unk_func_0028CD10_0 D_007B041C;
extern unk_func_0028CD10_0 D_007B0444;
extern unk_func_0028CD10_0 D_007B0744;
extern unk_func_0028CD10_0 D_007B074C;
extern u8 D_007B0775[];
extern unk_func_0028CD10_3 D_007B2370;
extern volatile s32 D_007B5F10[];
extern u8 D_007B7B98[];
extern u8 D_007B7B9A[];
extern u8 D_007B7B9C[];
extern volatile s32 D_007B8480[];

void func_0028CD10(void) {
    unk_func_0028CD10_1 temp6;
    s32 temp5;
    s32 temp7;
    s32 temp8;

    func_00297C20();
    *(f32 *)&temp6 = D_0035F62C;
    {
        s64 x = (s32)temp6.unk_08;
        x = (x & ~0xFFE00000L) | ((*D_007B5F10 & 0x7FF) << 21);
        temp6.unk_08 = x;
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
        *(unk_func_0028CD10_1 *)((u8 *)&D_007B2370 + temp8 + 0x3BA4) = temp6;
    }
    for (temp5 = 0; temp5 < 10; temp5++) {
        D_007B2370.unk_451C[temp5] = 0;
    }
    D_007B7B9A[D_007B8480[0]] = 1;
    D_007B7B98[D_007B8480[0]] = 1;
    D_007B7B9C[0] = 1;
    if (D_007B2370.unk_00 & 0x8000) {
        if (func_00297CE0() != 0) {
            func_0011B418(D_00350E70);
        }
        if (D_0035F628 != 0) {
            func_002C7520(0);
        } else {
            func_00322F68(0);
        }
    } else if (func_00297CE0() != 0) {
        func_0011B418(D_00350E70);
    }

    D_007B0744.unk_00 = D_007B074C.unk_00 = D_007B041C.unk_00 = D_007B0444.unk_00 = 0;
    D_007B0744.unk_0C = D_007B074C.unk_0C = D_007B041C.unk_0C = D_007B0444.unk_0C = 0;
    if (D_007B0775[0] != 0 && D_007B041C.unk_0C != 0) {
        D_007B041C.unk_0C--;
        D_007B0444.unk_0C--;
    }
    func_0028A1B0();
}
