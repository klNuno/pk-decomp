#include "func_0016BED0.h"

extern s32 D_007B0778[];
extern s32 D_007B077C[];
extern u8 D_007B8324[];

void func_0016C9C0(void) {
    D_007B2370[0] &= ~0x20;
    D_007B0910.unk_00_0 = 0;
    D_007B09D2.unk_01_6 = 1;
    D_007B0910.unk_02_0 = D_007B0778[0] - 1;
    D_007B09D2.unk_01_6 = 1;
    D_007B0914.unk_00_0 = 0;
    D_007B09D2.unk_01_6 = 1;
    if (D_007B8324[0] == 1) {
        D_007B0914.unk_02_0 = (D_007B077C[0] >> 1) - 1;
        D_007B09D2.unk_01_6 = 1;
    } else {
        D_007B0914.unk_02_0 = D_007B077C[0] - 1;
        D_007B09D2.unk_01_6 = 1;
    }
    set_depth_mode();
}
