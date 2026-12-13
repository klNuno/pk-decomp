#include "func_002C1E50.h"

void *memcpy(void *, const void *, s64);

void func_002C1E50(void *arg0, s64 arg1) {
    unk_func_002BFD60_4 *p;

    p = D_007B8EF4[0];
    p->unk_00_2.unk_00 = arg1;
    p->unk_00_2.unk_02 = 0;
    p->unk_00_2.unk_03 = 0x10;
    p->unk_00_2.unk_08 = 0x11000000;
    p->unk_00_2.unk_0C = arg1 | 0x50000000;
    memcpy(p + 1, arg0, arg1 * 16);
    D_007B8EF4[0] += (s32)(arg1 + 1);
}
