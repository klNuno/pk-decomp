#include "common.h"

typedef struct unk_func_00173600_0 {
    u8 unk_00_0 : 1;
    u8 unk_00_1 : 3;
    u8 unk_00_4 : 1;
    u8 unk_00_5 : 1;
    u8 unk_00_6 : 1;
    u8 unk_00_7 : 1;
    u8 pad_01;
    u8 unk_02_0 : 1;
    u8 unk_02_1 : 2;
    u8 unk_02_3 : 5;
    u8 pad_03[0xD];
} unk_func_00173600_0;

typedef struct unk_func_00173600_1 {
    u8 unk_00_0 : 4;
    u8 unk_00_4 : 1;
    u8 unk_00_5 : 3;
    u8 unk_01_0 : 6;
    u8 unk_01_6 : 1;
    u8 unk_01_7 : 1;
    u8 pad_02[0xE];
} unk_func_00173600_1;

typedef struct unk_func_00173600_2 {
    u16 unk_00_0 : 11;
    u16 unk_00_11 : 5;
    u16 unk_02_0 : 11;
    u16 unk_02_11 : 5;
    u8 pad_04[0xC];
} unk_func_00173600_2;

void func_00285CA0(s32);
void func_00285D00(s32, s32, s32, s32);
void func_00285C10(void);
void func_002CCB60(void);
extern u32 D_007B2370[];
extern u32 D_007B24E4[];
extern unk_func_00173600_0 D_007B0948;
extern unk_func_00173600_0 D_007B09D4;
extern unk_func_00173600_0 D_007B08C0;
extern unk_func_00173600_1 D_007B09D2;
extern unk_func_00173600_2 D_007B0910;
extern unk_func_00173600_2 D_007B0914;
extern s32 D_007B0778[];
extern s32 D_007B077C[];
extern u8 D_007B8324[];
extern u8 *D_007B8F58[];

extern u32 D_007B24E8[];
extern s32 D_007B8480[];
extern char D_003494E0[];
extern s32 D_0035F4B4;

extern void func_00119548(void *);
extern void func_0011CBB0(s8 *, char *, s8 *);
extern s8 func_0011F0D0(s8);
extern void func_0016BC10(void);
extern s32 func_001DA280(s32);
extern void func_001DA2B0(s32);
extern void func_001DA2D0(s32, void *, u32);
extern s32 func_00273F50(s8 *);
extern void func_00285148(f32, f32, f32, f32);
extern void func_002858E0(f32, f32);
extern void func_00285910(s32, s32, s32);
extern void func_00285920(s32, s32, s32, s32, s32, s32, s32, s32, void *);
extern void func_00285A00(f32, f32);
extern void func_00285AC0(s32);
extern void func_00285B00(void);
extern void func_00285B90(s32, s32 *);
extern void func_00285C00(void);
extern void func_00285C30(void);
extern void func_00285CC0(s32, s32 *);
extern void func_00285D70(f32, f32, f32, f32);
extern void func_00285E30(f32, f32, f32, f32);
extern void func_00285E40(s32);
extern void func_00285E70(s32, s32);
extern void func_00285E80(s32);
extern void *malloc(u32);

static inline void func_00173600_v(f32 x, f32 y, f32 dy) {
    func_002858E0(x, y + dy);
}

void func_00173600(s8 *arg0, s8 *arg1) {
    s8 temp0[0x400], temp1[0x400];
    s32 temp2[4];
    void *temp6, *temp5;
    s32 temp4, temp3;
    void *temp7;
    s32 i;
    u32 k, l, m;
    s32 n;
    s32 o;
    f32 temp8;

    {
        s8 *temp9;
        s8 temp11;
        i = 0;
        while (temp9 = arg1 + i, (temp11 = *temp9) != 0) {
            *temp9 = func_0011F0D0(temp11);
            i++;
        }
    }
    {
        s8 *temp10;
        s8 temp12;
        s32 j = 0;
        while (temp10 = arg0 + j, (temp12 = *temp10) != 0) {
            *temp10 = func_0011F0D0(temp12);
            j++;
        }
    }
    func_00285CA0(1);
    D_007B2370[0] &= ~0x400;
    D_007B0948.unk_00_0 = 0;
    D_007B09D4.unk_00_5 = 1;
    D_007B24E4[0] &= ~0x400;
    D_007B2370[0] &= ~0x80;
    D_007B08C0.unk_00_5 = 0;
    D_007B09D2.unk_00_4 = 1;
    *D_007B8F58[0] = 0;
    D_007B2370[0] &= ~0x20;
    D_007B0910.unk_00_0 = 0;
    D_007B09D2.unk_01_6 = 1;
    D_007B0910.unk_02_0 = D_007B0778[0] - 1;
    D_007B0914.unk_00_0 = 0;
    D_007B09D2.unk_01_6 = 1;
    D_007B09D2.unk_01_6 = 1;
    if (D_007B8324[0] == 1) {
        D_007B0914.unk_02_0 = (D_007B077C[0] >> 1) - 1;
        D_007B09D2.unk_01_6 = 1;
    } else {
        D_007B0914.unk_02_0 = D_007B077C[0] - 1;
        D_007B09D2.unk_01_6 = 1;
    }
    func_00285D00(1, 1, 1, 0);
    func_0011CBB0(temp0, D_003494E0, arg1);
    func_0011CBB0(temp1, D_003494E0, arg0);
    temp3 = func_001DA280(func_00273F50(temp0));
    temp4 = func_001DA280(func_00273F50(temp1));
    if (temp3 >= 0 && temp4 >= 0) {
        temp5 = malloc(0x30080);
        temp6 = malloc(0x30080);
        func_00285C00();
        func_00285C10();
        func_0016BC10();
        func_00285B90(4, (s32 *)(s32)temp2);
        func_00285B90(1, (s32 *)(s32)&D_0035F4B4);

        D_007B24E4[0] &= ~0x400;
        D_007B2370[0] &= ~0x800;
        D_007B0948.unk_02_0 = 1;
        D_007B09D4.unk_00_5 = 1;
        D_007B0948.unk_02_1 = 1;
        D_007B09D4.unk_00_5 = 1;
        D_007B24E8[0] |= D_007B8480[0] == 0 ? 2 : 0x200;
        D_007B08C0.unk_00_4 = 1;
        D_007B09D2.unk_00_4 = 1;
        func_00285E30(0.0f, 0.0f, 0.0f, 0.0f);
        func_00285E40(0x4000);
        func_00285C00();
        func_00285C10();
        func_002CCB60();
        func_00285E30(0.0f, 0.0f, 0.0f, 0.0f);
        func_00285E40(0x4000);
        func_00285C00();
        func_00285C10();
        func_002CCB60();
        func_00285E30(0.0f, 0.0f, 0.0f, 0.0f);
        func_00285E40(0x4000);
        func_00285C00();
        func_00285C10();
        func_002CCB60();

        m = 0;
        n = 0;
        do {
            void *temp12 = (void *)(((u32)temp6 + 0x7F) & ~0x7F);
            func_001DA2D0(temp4, temp12, 0x30000);
            func_00285E70(0xDE1, *(s32 *)((u8 *)temp2 + n));
            func_00285920(0xDE1, 0, 0x1907, 0x200, 0x80, 0, 0x1907, 0x1401, temp12);
            m++;
            n += 4;
        } while (m < 4);
        temp7 = (void *)(((u32)temp5 + 0x7F) & ~0x7F);
        func_001DA2D0(temp3, temp7, 0x30000);
        func_00285E70(0xDE1, D_0035F4B4);
        func_00285920(0xDE1, 0, 0x1907, 0x100, 0x100, 0, 0x1907, 0x1401, temp7);
        func_00285AC0(0x1701);
        func_00285B00();
        func_00285148(0.0f, 100.0f, 100.0f, 0.0f);
        func_00285AC0(0x1702);
        func_00285B00();
        func_00285AC0(0x1700);
        func_00285B00();

        k = 0;
        do {
            temp8 = 0.0f;
            m = 0;
            o = 0;
            do {
                D_007B24E8[0] |= D_007B8480[0] == 0 ? 2 : 0x200;
                D_007B08C0.unk_00_4 = 1;
                D_007B09D2.unk_00_4 = 1;
                func_00285E70(0xDE1, *(s32 *)((u8 *)temp2 + o));
                func_00285910(0xDE1, 0x2802, 0x2900);
                func_00285910(0xDE1, 0x2803, 0x2900);
                func_00285E80(4);
                func_00285D70(0.5f, 0.5f, 0.5f, 1.0f);
                func_00285A00(0.0f, 0.0f);
                func_002858E0(0.0f, temp8);
                func_00285A00(1.0f, 0.0f);
                func_002858E0(100.0f, temp8);
                func_00285A00(1.0f, 1.0f);
                func_00173600_v(100.0f, temp8, 25.0f);
                func_00285A00(0.0f, 0.0f);
                func_002858E0(0.0f, temp8);
                func_00285A00(1.0f, 1.0f);
                func_00173600_v(100.0f, temp8, 25.0f);
                func_00285A00(0.0f, 1.0f);
                func_00173600_v(0.0f, temp8, 25.0f);
                func_00285C30();
                temp8 += 25.0f;
                m++;
                o += 4;
            } while (m < 4);
            D_007B24E8[0] &= D_007B8480[0] == 0 ? ~2 : ~0x200;
            D_007B08C0.unk_00_4 = (D_007B24E8[0] & 0xF) ? 1 : 0;
            D_007B09D2.unk_00_4 = 1;
            D_007B2370[0] &= ~0x100;
            D_007B08C0.unk_00_6 = 0;
            D_007B09D2.unk_00_4 = 1;
            func_00285C00();
            func_00285C10();
            func_002CCB60();
            k++;
        } while (k < 4);
        func_001DA2B0(temp3);
        func_001DA2B0(temp4);
        func_002CCB60();
        func_002CCB60();
        func_00119548(temp5);
        func_00119548(temp6);
        func_00285CC0(4, (s32 *)(u32)temp2);
        D_007B24E8[0] &= D_007B8480[0] == 0 ? ~2 : ~0x200;
        D_007B08C0.unk_00_4 = (D_007B24E8[0] & 0xF) ? 1 : 0;
        D_007B09D2.unk_00_4 = 1;
    }
    func_00285C10();
}
