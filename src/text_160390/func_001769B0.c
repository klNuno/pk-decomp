#include "common.h"

typedef struct unk_func_001769B0_0 {
    u8 pad_00[4];
    s16 unk_04;
    s16 unk_06;
    u8 pad_08[4];
    void **unk_0C;
} unk_func_001769B0_0;

void func_00176B70();

void func_001769B0(unk_func_001769B0_0 **arg0, s32 arg1) {
    unk_func_001769B0_0 *p;
    s16 n;
    s16 i;

    if (arg0 == NULL || (p = *arg0) == NULL || ((u32)p & 0xF0000000)) return;
    if (p->unk_06 != 0) return;
    n = p->unk_04;
    if (n == 0) {
        n = 1;
    }
    if (((u32)p->unk_0C & 0xF0000000) || p->unk_0C == NULL) return;
    for (i = 0; i < n; i++) {
        if (p->unk_0C[i] != NULL) func_00176B70(p->unk_0C[i], arg1);
    }
}
