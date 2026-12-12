#include "common.h"

typedef union {
    f32 f;
    u32 bits;
} unk_func_00152DF0_0;

typedef struct {
    s32 type;
    u8 pad_04[0x3C];
    unk_func_00152DF0_0 unk_40[4];
} unk_func_00152DF0_1;

void func_00152DF0(unk_func_00152DF0_1 *arg0, unk_func_00152DF0_0 *arg1) {
    switch (arg0->type) {
    case 1:
        arg0->type = 2;
        arg0->unk_40[0].bits = arg1[0].bits;
        arg0->unk_40[1].bits = arg1[1].bits;
        arg0->unk_40[2].bits = arg1[2].bits;
        arg0->unk_40[3].bits = 0x3F800000;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        arg0->unk_40[0].f += arg1[0].f;
        arg0->unk_40[1].f = arg0->unk_40[1].f + arg1[1].f;
        arg0->unk_40[2].f = arg0->unk_40[2].f + arg1[2].f;
        break;
    case 0:
        break;
    }
}
