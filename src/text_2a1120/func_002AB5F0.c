#include "func_002AB5F0.h"

extern u8 D_007B7B98[], D_007B7B9A[], D_007B7B9C[];
extern s32 D_0036042C;

void func_00285C50(s32);

void func_002AB5F0(void) {
    D_007B0970[0].fields.unk_00 = D_00360468;
    D_007B09D4[0].unk_01_2 = 1;
    D_007B7B9C[0] = 1;
    D_007B7B9A[0] = 1;
    D_007B7B98[0] = 1;
    D_007B0970[0].fields.unk_03 = D_00360470;
    D_007B09D4[0].unk_01_2 = 1;
    D_007B0970[0].mask.high = (u32)D_00360464;
    D_007B09D4[0].unk_01_2 = 1;
    if (D_00360460) {
        func_00285C50(0xB71);
    }
    ((u8 *)D_007B07E0)[8] = 0x42;
    func_002C1650(0xE, D_007B07E0);
    D_007B0920[0] = D_007B07E0[0];
    func_002BFD60();
    D_0036042C = 0;
}
