#include "common.h"

typedef struct {
    u8 pad_00[8];
    u32 unk_08;
} unk_func_00148D00_0;

typedef struct {
    u8 pad_00[0xA8];
    u32 unk_A8;
} unk_func_00148D00_1;

unk_func_00148D00_1 *func_001387B0(unk_func_00148D00_0 *);
void func_001A2AD0(s32);

void func_00148D00(unk_func_00148D00_0 *arg0, s32 arg1) {
    u32 flags = arg0->unk_08 & 0xBFFFFFFF;

    arg0->unk_08 = flags;
    arg0->unk_08 = flags;
    if ((arg0->unk_08 & 0x40000000 ? 1 : 0) == 0) {
        func_001387B0(arg0)->unk_A8 = 0;
        func_001A2AD0(arg1);
    }
}
