#include "common.h"

typedef struct {
    s32 type;
    u8 pad_04[0x4C];
    u32 unk_50[3];
} unk_func_001562B0_0;

void func_001562B0(unk_func_001562B0_0 *arg0, u32 *arg1) {
    switch (arg0->type) {
    case 1:
    case 2:
    case 5:
        arg1[0] = 0x3F800000;
        arg1[1] = 0x3F800000;
        arg1[2] = 0x3F800000;
        break;
    case 3:
    case 4:
    case 6:
    case 7:
        arg1[0] = arg0->unk_50[0];
        arg1[1] = arg0->unk_50[1];
        arg1[2] = arg0->unk_50[2];
        break;
    case 0:
    case 8:
        break;
    }
}
