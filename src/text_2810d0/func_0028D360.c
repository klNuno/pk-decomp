#include "func_0028D360.h"

void func_0028D360(u32 arg0, unk_func_0028D360_0 *arg1) {
    if (!(arg0 >= 0x3000 && arg0 < D_007B8370[0] + 0x3000U)) {
        return;
    }
    *(unk_func_0028D360_0 *)((u8 *)&D_007B2370 + 0x6010 + (arg0 - 0x3000) * 0x10) = *arg1;
}
