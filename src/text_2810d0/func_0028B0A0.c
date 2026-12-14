/* profile: opt_noprop */
#include "common.h"

typedef struct {
    u8 unk_00_0 : 2;
    u8 unk_00_2 : 2;
    u8 unk_00_4 : 2;
    u8 unk_00_6 : 2;
    u8 pad_01[15];
} unk_func_0028B0A0_0;

typedef struct {
    u8 unk_00_0 : 1;
    u8 pad_00 : 7;
    u8 pad_01[15];
} unk_func_0028B0A0_1;

typedef struct {
    u8 unk_00;
    u8 pad_01_0 : 5;
    u8 unk_01_5 : 1;
    u8 pad_01_6 : 2;
} unk_func_0028B0A0_2;

typedef struct {
    u64 unk_00;
    u64 unk_08;
} unk_func_0028B0A0_3;

typedef union {
    unk_func_0028B0A0_0 unk_00;
    unk_func_0028B0A0_3 unk_00_1;
} unk_func_0028B0A0_4;

void func_00297B20(void);
void func_002C1650(s32, unk_func_0028B0A0_3 *);
void func_002C3CA0(s32, s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_007B0775[];
extern s32 D_007B0778[];
extern s32 D_007B077C[];
extern u64 D_007B0908[];
extern unk_func_0028B0A0_4 D_007B0920;
extern u8 D_007B0970[];
extern unk_func_0028B0A0_2 D_007B09D2[];
extern unk_func_0028B0A0_1 D_007B09D4;
extern u32 D_007B242C[];
extern u8 D_007B7B98[];
extern u8 D_007B7B9A[];
extern u8 D_007B7B9C[];
extern u32 D_007B8318[];

void func_0028B0A0(void) {
    unk_func_0028B0A0_3 unk_20;
    unk_func_0028B0A0_3 unk_30;
    f32 temp_f15;
    f32 half;
    f32 zero;
    f32 zero2;
    f32 half2;
    f32 half3;
    s32 temp;

    {
        unk_func_0028B0A0_3 *src = &D_007B0920.unk_00_1;
        unk_func_0028B0A0_3 *dst = &unk_30;
        *dst = *src;
    }
    unk_20.unk_00 = 0x60;
    D_007B0920.unk_00.unk_00_0 = 0;
    D_007B09D4.unk_00_0 = 1;
    D_007B0920.unk_00.unk_00_2 = 1;
    D_007B09D4.unk_00_0 = 1;
    D_007B0920.unk_00.unk_00_4 = 0;
    D_007B09D4.unk_00_0 = 1;
    D_007B0920.unk_00.unk_00_6 = 1;
    D_007B09D4.unk_00_0 = 1;
    *(u8 *)&unk_20.unk_08 = 0x14;
    func_002C1650(0xE, &unk_20);

    unk_20.unk_00 = (D_007B8318[0] | ((u64)(D_007B0778[0] / 64) << 14) |
                     ((u64)((u32)D_007B0970[3] & 0x3F) << 20)) |
                    ((u64)0x68000000 | ((u64)2 << 32));
    *(u8 *)&unk_20.unk_08 = 6;
    func_002C1650(0xE, &unk_20);

    D_007B0908[0] = 1;
    D_007B09D2[0].unk_01_5 = 1;
    half3 = half2 = half = 0.5f;
    temp_f15 = 0.001f * (f32)D_007B242C[0];
    if (D_007B0775[0]) {
        temp = D_007B077C[0] * 16;
    } else {
        temp = D_007B077C[0] * 8;
    }
    zero = 0.0f;
    func_002C3CA0(0x4000, 1, half, half2, half3, temp_f15, zero, (f32)temp,
                  (f32)(D_007B0778[0] * 16), zero);
    *(u8 *)&unk_30.unk_08 = 0x42;
    func_002C1650(0xE, &unk_30);
    D_007B7B9C[0] = 1;
    D_007B7B9A[0] = 1;
    D_007B7B98[0] = 1;
    func_00297B20();
}
