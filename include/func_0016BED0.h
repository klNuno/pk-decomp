#ifndef FUNC_0016BED0_H
#define FUNC_0016BED0_H

#include "common.h"

typedef struct {
    u8 unk_00_0 : 1;
    u8 unk_00_1 : 2;
    u8 unk_00_3 : 1;
    u8 unk_00_4 : 1;
    u8 unk_00_5 : 1;
    u8 unk_00_6 : 1;
    u8 unk_00_7 : 1;
    u8 pad_01[8];
} unk_func_0016BED0_0;

typedef struct {
    u8 unk_00_0 : 4;
    u8 unk_00_4 : 1;
    u8 unk_00_5 : 3;
    u8 unk_01_0 : 6;
    u8 unk_01_6 : 1;
    u8 unk_01_7 : 1;
    u8 pad_02[8];
} unk_func_0016BED0_1;

typedef struct {
    u8 unk_00_0 : 1;
    u8 unk_00_1 : 7;
    u8 pad_01;
    u8 unk_02_0 : 1;
    u8 unk_02_1 : 2;
    u8 unk_02_3 : 5;
    u8 pad_03[8];
} unk_func_0016BED0_2;

typedef struct {
    u16 unk_00_0 : 11;
    u16 unk_00_11 : 5;
    u16 unk_02_0 : 11;
    u16 unk_02_11 : 5;
    u8 pad_04[0xC];
} unk_func_0016BED0_3;

extern unk_func_0016BED0_0 D_007B08C0;
extern unk_func_0016BED0_3 D_007B0910;
extern unk_func_0016BED0_3 D_007B0914;
extern unk_func_0016BED0_2 D_007B0948;
extern unk_func_0016BED0_1 D_007B09D2;
extern unk_func_0016BED0_0 D_007B09D4;
extern u32 D_007B2370[];
extern s32 D_007B24B4[];
extern u32 D_007B24E4[];

void func_0016BED0(void);
void func_00285CA0(s32);
void func_00285D00(s32, s32, s32, s32);

static inline void set_depth_mode(void) {
    struct {
        u64 mode : 8;
    } value;

    value.mode = 1;
    D_007B2370[0] |= 0x800;
    D_007B0948.unk_02_0 = 1;
    D_007B09D4.unk_00_5 = 1;
    switch (D_007B24B4[0]) {
    case 0x200:
        value.mode = 0;
        break;
    case 0x207:
        value.mode = 1;
        break;
    case 0x203:
        value.mode = 2;
        break;
    case 0x201:
        value.mode = 3;
        break;
    case 0x202:
    case 0x204:
    case 0x205:
    case 0x206:
        break;
    }
    D_007B0948.unk_02_1 = value.mode;
    D_007B09D4.unk_00_5 = 1;
}

#endif
