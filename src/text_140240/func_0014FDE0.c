#include "common.h"

typedef union {
    f32 f;
    u32 bits;
} unk_func_0014FDE0_0;

typedef struct {
    s32 type;
    u8 pad_04[0xC];
    unk_func_0014FDE0_0 unk_10[4][4];
    f32 unk_50[4];
} unk_func_0014FDE0_1;

void func_0014FDE0(unk_func_0014FDE0_1 *arg0, unk_func_0014FDE0_0 *arg1) {
    switch (arg0->type) {
    case 1:
    case 2:
    case 3:
    case 4:
        arg1[0].bits = 0;
        arg1[1].bits = 0;
        arg1[2].bits = 0x3F800000;
        break;
    case 5:
        arg1[0].bits = arg0->unk_10[2][0].bits;
        arg1[1].bits = arg0->unk_10[2][1].bits;
        arg1[2].bits = arg0->unk_10[2][2].bits;
        break;
    case 6:
    case 7:
        arg1[0].f = (1.0f / arg0->unk_50[2]) * arg0->unk_10[2][0].f;
        arg1[1].f = (1.0f / arg0->unk_50[2]) * arg0->unk_10[2][1].f;
        arg1[2].f = (1.0f / arg0->unk_50[2]) * arg0->unk_10[2][2].f;
        break;
    case 8:
        arg1[0].bits = 0;
        arg1[1].bits = 0;
        arg1[2].bits = 0x3F800000;
        break;
    case 0:
        break;
    }
}
