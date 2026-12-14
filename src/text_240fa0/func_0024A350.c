/* profile: o0_301_p */
#include "common.h"

typedef struct {
    s32 unk_00[3];
    u8 pad_0C[0x18];
    s32 unk_24[3];
    u8 pad_30[4];
} unk_func_0024A350_1;

typedef struct {
    u8 pad_00[0x1C];
    u8 unk_1C;
    u8 pad_1D[0x17];
    unk_func_0024A350_1 unk_34[1];
} unk_func_0024A350_0;

void func_0024A350(unk_func_0024A350_0 *arg0) {
    u16 i;
    u16 n;

    n = arg0->unk_1C;
    for (i = 0; i < n - 1; i++) {
        ((s32 *)arg0->unk_34[i].unk_24)[0] = ((s32 *)arg0->unk_34[i].unk_00)[0];
        ((s32 *)arg0->unk_34[i].unk_24)[1] = ((s32 *)arg0->unk_34[i].unk_00)[1];
        ((s32 *)arg0->unk_34[i].unk_24)[2] = ((s32 *)arg0->unk_34[i].unk_00)[2];
    }
}
