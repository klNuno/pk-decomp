#include "common.h"

void func_00302110(u8 *);

u8 func_002DD190(void *arg0) {
    func_00302110(arg0);
    return *(u8 *)((u8 *)arg0 + 0x18);
}
