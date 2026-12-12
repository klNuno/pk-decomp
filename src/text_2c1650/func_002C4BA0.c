#include "common.h"

typedef struct unk_func_002C4BA0_0 {
    u8 unk_00_0 : 4;
    u8 unk_00_4 : 1;
    u8 unk_00_5 : 1;
    u8 unk_00_6 : 1;
    u8 unk_00_7 : 1;
    u8 pad_01[0xF];
} unk_func_002C4BA0_0;

typedef struct unk_func_002C4BA0_1 {
    u8 pad_00[0x2];
    u8 unk_02_0 : 1;
    u8 unk_02_1 : 2;
    u8 unk_02_3 : 5;
    u8 pad_03[0xD];
} unk_func_002C4BA0_1;

extern unk_func_002C4BA0_1 D_007B0948;
extern unk_func_002C4BA0_0 D_007B09D4;
extern u32 D_007B2370[];
extern s32 D_007B24B4[];

void func_002C4BA0(s32 arg0) {
    struct {
        u64 mode : 8;
    } value;

    D_007B24B4[0] = arg0;
    value.mode = 1;
    if (D_007B2370[0] & 0x800) {
        switch (arg0) {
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
}
