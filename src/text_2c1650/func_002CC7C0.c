#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    u8 pad_14[0x10];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[2];
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    u8 pad_40[0x10];
    s32 unk_50;
    s32 unk_54;
} unk_func_002CC7C0_0;

void func_0028B580();
void func_002C7420();
void func_002CCB70();
void func_002CCC20();
void func_002CCD60();
void func_002CCEA0();
void func_002CCFE0();
void func_002CCFF0();
extern u8 D_003604C8;
extern u8 D_00360420;
extern s32 D_0035F658;
extern s32 D_0035F65C;
extern s32 D_0035F660;
extern u8 D_003604CC;
extern u16 D_007B2430[];
extern s32 D_003604B0;
extern s32 D_003604B4;
extern s32 D_003604B8;
extern s32 D_003604BC;
extern s32 D_003604C0;
extern s32 D_003604C4;
extern void *D_003604E0;
extern void *D_003604E4;
extern void *D_003604E8;
extern void *D_003604EC;
extern void *D_003604F0;
extern void *D_003604F4;

void func_002CC7C0(void) {
    unk_func_002CC7C0_0 s;

    if (D_003604C8 == 0 && D_00360420 == 0) {
        func_002C7420();
    }
    if (!(D_0035F658 & 2)) {
        D_003604CC = 1;
    }
    s.unk_00 = (D_0035F658 & 0x400) ? 0x10 : 0x20;
    s.unk_04 = (D_0035F658 & 0x20) ? 0x18 : 0x10;
    s.unk_08 = (D_0035F658 & 0x40) ? 0 : 0;
    s.unk_0C = (D_0035F658 & 8) ? D_007B2430[0] : 0;
    if (D_0035F658 & 8) {
        s.unk_0C = D_007B2430[0];
    } else {
        s.unk_0C = (D_007B2430[0] = 0);
    }
    s.unk_10 = (D_0035F658 & 0x80) ? 1 : 0;
    s.unk_24 = (D_0035F658 & 2) ? 1 : 0;
    s.unk_25 = (D_0035F658 & 0x800) ? 1 : 0;
    s.unk_28 = D_0035F65C;
    s.unk_2C = D_0035F660;
    s.unk_50 = D_003604B0;
    s.unk_54 = D_003604B4;
    s.unk_30 = D_003604BC;
    s.unk_34 = D_003604B8;
    s.unk_38 = D_003604C4;
    s.unk_3C = D_003604C0;
    func_0028B580(&s);
    if (D_00360420 == 0) {
        D_00360420 = 1;
        D_003604E4 = func_002CCFF0;
        D_003604E0 = func_002CCFE0;
        D_003604F0 = func_002CCD60;
        D_003604EC = func_002CCC20;
        D_003604F4 = func_002CCEA0;
        D_003604E8 = func_002CCB70;
    }
}
