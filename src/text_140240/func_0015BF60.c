#include "func_0015BF60.h"

s32 func_0015BF60(u8 arg0, u8 arg1) {
    unk_func_0015BF60_0 *a = D_00367B20[arg0].unk_00[arg1];
    unk_func_0015BF60_0 *b = D_00367B60[arg0].unk_00[arg1];

    return (a != NULL && a->unk_18 < 0) && (b != NULL && b->unk_18 < 0) ? 1 : 0;
}
