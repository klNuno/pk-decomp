#include "common.h"

void func_00108B50();
void func_00108FB0();
void func_0027A840();
void func_0027A8C0();
void func_0027A910();
void func_0027A940();
void func_0027A970();
void func_0027A9A0();

s32 func_0027ADE0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00108B50(arg0, arg1, arg2);
    func_00108FB0(arg0, 0, (s32)func_0027A9A0, 0);
    func_00108FB0(arg0, 1, func_0027A970, 0);
    func_00108FB0(arg0, 2, func_0027A940, 0);
    func_00108FB0(arg0, 3, func_0027A910, 0);
    func_00108FB0(arg0, 5, (s32)func_0027A8C0, 0);
    *(s32 *)(arg0 + 0xA8) = 0;
    func_0027A840(arg0 + 0x48, arg3, arg4, arg5, arg6, arg7);
    return 1;
}
