#include "common.h"

void func_0031CBC8(s32);
s32 func_0031A210(void);
void func_0031D638(void *, s32);
void func_0031D6D0(void *, s32, s32, void *, s32, s32, void *);
void func_0031DAE8(void *);
extern u8 D_007D8140[];

void func_0030C620(s32 arg0) {
    u8 sp20[0x20];
    u8 sp40[0x50];

    func_0031CBC8(0);
    func_0031D638(sp20, func_0031A210());
    func_0031D6D0(sp40, 0x204, arg0, (void *)(u32)D_007D8140, 0, 0, sp20);
    func_0031DAE8(sp20);
}
