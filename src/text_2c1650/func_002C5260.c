#include "common.h"

typedef struct {
    u16 unk_00_0 : 1;
    u16 unk_00_1 : 3;
    u16 unk_00_4 : 8;
    u16 unk_00_C : 4;
    u8 pad_02[0xE];
} unk_func_002C5260_0;

typedef struct {
    u8 unk_00_0 : 5;
    u8 unk_00_5 : 1;
    u8 unk_00_6 : 2;
    u8 pad_01[0xF];
} unk_func_002C5260_1;

extern unk_func_002C5260_0 D_007B0948;
extern unk_func_002C5260_1 D_007B09D4;
extern s32 D_007B2474[];
extern f32 D_007B2478[];

void func_002C5260(s32 arg0, f32 arg1) {
    s32 mode;
    s8 value;

    D_007B2474[0] = arg0;
    mode = 1;
    D_007B2478[0] = arg1;
    value = (s8)(s32)(128.0f * arg1);
    switch (arg0) {
    case 0x200:
        mode = 0;
        break;
    case 0x207:
        mode = 1;
        break;
    case 0x201:
        mode = 2;
        break;
    case 0x203:
        mode = 3;
        break;
    case 0x202:
        mode = 4;
        break;
    case 0x206:
        mode = 5;
        break;
    case 0x204:
        mode = 6;
        break;
    case 0x205:
        mode = 7;
        break;
    }
    D_007B0948.unk_00_1 = mode;
    D_007B09D4.unk_00_5 = 1;
    D_007B0948.unk_00_4 = value;
    D_007B09D4.unk_00_5 = 1;
}
