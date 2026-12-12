#include "common.h"

typedef struct unk_func_00182E30_0 {
    u8 unk_00_0 : 4;
    u8 unk_00_4 : 1;
    u8 unk_00_5 : 1;
    u8 unk_00_6 : 1;
    u8 unk_00_7 : 1;
    u8 pad_01[0xF];
} unk_func_00182E30_0;

typedef struct unk_func_00182E30_1 {
    u8 pad_00[0x2];
    u8 unk_02_0 : 1;
    u8 unk_02_1 : 2;
    u8 unk_02_3 : 5;
    u8 pad_03[0xD];
} unk_func_00182E30_1;

void func_00285C30(void);
void func_00285CA0(s32);
void func_00285910(s32, s32, s32);
extern unk_func_00182E30_1 D_007B0948;
extern unk_func_00182E30_0 D_007B09D4;
extern u32 D_007B2370[];
extern s32 D_007B24B4[];

void func_00182E30(void) {
    struct {
        u64 mode : 8;
    } value;

    func_00285C30();
    D_007B2370[0] |= 0x800;
    D_007B0948.unk_02_0 = 1;
    D_007B09D4.unk_00_5 = 1;
    value.mode = 1;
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
    func_00285CA0(1);
    func_00285910(0xDE1, 0x2800, 0x2601);
}
