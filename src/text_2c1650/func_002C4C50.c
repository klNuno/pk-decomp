#include "func_002AB5F0.h"

extern u8 D_007B24B0[], D_007B24B1[], D_007B24B2[], D_007B24B3[];

void func_002C4C50(u8 r, u8 g, u8 b, u8 a) {
    u32 mask = 0;

    D_007B24B0[0] = r;
    D_007B24B1[0] = g;
    D_007B24B2[0] = b;
    D_007B24B3[0] = a;
    if (r) mask |= 0xFF;
    if (g) mask |= 0xFF00;
    if (b) mask |= 0xFF0000;
    if (a) mask |= 0xFF000000;
    D_007B0970[0].mask.high = ~mask;
    D_007B09D4[0].unk_01_2 = 1;
}
