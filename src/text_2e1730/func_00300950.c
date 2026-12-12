#include "common.h"

void func_00302110(u8 *);

s32 func_00300950(void *arg0) {
    func_00302110(arg0);
    return *(s32 *)((u8 *)arg0 + 0x18);
}
