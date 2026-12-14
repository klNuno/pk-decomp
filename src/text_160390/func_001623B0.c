#include "common.h"

extern s32 D_0035F410;
extern u8 D_0035F414;
extern volatile u8 D_0035F415;
extern volatile u8 D_0035F418;
extern s16 D_0035FA08;

void func_001623B0(void) {
    D_0035F410 = 1;
    D_0035F414 = 0xFF;
    D_0035F415 = 0xFF;
    D_0035F418 = 0xFF;
    D_0035FA08 = 0;
}
