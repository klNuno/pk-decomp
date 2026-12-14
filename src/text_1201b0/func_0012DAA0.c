#include "common.h"

typedef struct unk_func_0012DAA0_0 {
    u8 pad_00[0x14];
    struct unk_func_0012DAA0_0 *unk_14;
} unk_func_0012DAA0_0;

typedef struct {
    u8 pad_00[0x8];
    unk_func_0012DAA0_0 *unk_08;
} unk_func_0012DAA0_1;
unk_func_0012DAA0_0 *func_0012DAA0(unk_func_0012DAA0_1 *arg0, s32 arg1) {
    unk_func_0012DAA0_0 *p = arg0->unk_08;
    s32 i;
    for (i = 0; (s16)i < arg1; i = (s16)(i + 1)) {
        p = p->unk_14;
    }
    return p;
}
