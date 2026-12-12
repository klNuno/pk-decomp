#include "common.h"

typedef struct unk_func_0015A7C0_0 {
    u8 pad_00[0x18];
    s32 unk_18;
} unk_func_0015A7C0_0;

s32 func_0015A7C0(unk_func_0015A7C0_0 *arg0) {
    return (arg0 != NULL && arg0->unk_18 > 0) ? 1 : 0;
}
