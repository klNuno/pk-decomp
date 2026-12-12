#include "func_00168120.h"

void func_00168310(void) {
    s32 i;

    for (i = 0; i < 400; i++) {
        if (D_0035FB24[i] != 0xC0DE0005 && D_0035FB28[i] != NULL) {
            D_0035FB28[i]->unk_18 = D_0035FB28[i]->unk_1C;
            D_0035FB28[i]->unk_1A = D_0035FB28[i]->unk_1E;
            D_0035FB28[i]->unk_38 = 0;
        }
    }
}
