#include "func_00168120.h"

void func_00168490(s32 arg0) {
    s32 i;

    for (i = 0; i < 400; i++) {
        if ((u8)arg0 == D_0035FB24[i]) {
            D_0035FB24[i] = 0xC0DE0005;
            D_0035FB28[i] = NULL;
        }
    }
}
