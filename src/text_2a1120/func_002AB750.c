#include "func_002AB5F0.h"

s8 func_00285B50(s32);
void func_00285C80(s32);
void func_002B4490(s32, s32);
extern s32 D_007B0764[];

void func_002AB750(void) {
    D_00360470 = D_007B0970[0].fields.unk_03;
    D_00360468 = (u32)D_007B0970[0].fields.unk_00;
    D_00360464 = D_007B0970[0].mask.high;
    if (D_007B0764[0] != 0) {
        func_002B4490(0, D_007B0764[0]);
    }
    D_00360460 = func_00285B50(0xB71);
    func_00285C80(0xB71);
    D_007B07E0[0] = D_007B0920[0];
}
