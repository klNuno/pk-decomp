/* profile: opt_noprop */
#include "common.h"

typedef union {
    f32 f;
    u32 bits;
} unk_func_00150270_0;

typedef struct {
    s32 type;
    u8 pad_04[0xC];
    unk_func_00150270_0 unk_10[4][4];
    f32 unk_50[4];
} unk_func_00150270_1;

void func_00157260(f32 [4][4], f32, f32, f32, f32);

void func_00150270(unk_func_00150270_1 *arg0, unk_func_00150270_0 *arg1) {
    switch (arg0->type) {
    case 1:
    case 2:
    case 3:
    case 4:
        arg1[0].bits = 0x3F800000;
        arg1[1].bits = 0;
        arg1[2].bits = 0;
        arg1[3].bits = 0;
        arg1[4].bits = 0x3F800000;
        arg1[5].bits = 0;
        arg1[6].bits = 0;
        arg1[7].bits = 0;
        arg1[8].bits = 0x3F800000;
        break;
    case 5:
        arg1[0].bits = arg0->unk_10[0][0].bits;
        arg1[1].bits = arg0->unk_10[0][1].bits;
        arg1[2].bits = arg0->unk_10[0][2].bits;
        arg1[3].bits = arg0->unk_10[1][0].bits;
        arg1[4].bits = arg0->unk_10[1][1].bits;
        arg1[5].bits = arg0->unk_10[1][2].bits;
        arg1[6].bits = arg0->unk_10[2][0].bits;
        arg1[7].bits = arg0->unk_10[2][1].bits;
        arg1[8].bits = arg0->unk_10[2][2].bits;
        break;
    case 6:
    case 7:
        arg1[0].f = arg0->unk_10[0][0].f / arg0->unk_50[0];
        arg1[1].f = arg0->unk_10[0][1].f / arg0->unk_50[0];
        arg1[2].f = arg0->unk_10[0][2].f / arg0->unk_50[0];
        arg1[3].f = arg0->unk_10[1][0].f / arg0->unk_50[1];
        arg1[4].f = arg0->unk_10[1][1].f / arg0->unk_50[1];
        arg1[5].f = arg0->unk_10[1][2].f / arg0->unk_50[1];
        arg1[6].f = arg0->unk_10[2][0].f / arg0->unk_50[2];
        arg1[7].f = arg0->unk_10[2][1].f / arg0->unk_50[2];
        arg1[8].f = arg0->unk_10[2][2].f / arg0->unk_50[2];
        break;
    case 8: {
        union {
            f32 matrix[4][4];
            u32 bits[4][4];
        } temp;
        u32 *x;
        u32 *y;
        u32 *z;

        func_00157260(temp.matrix, arg0->unk_50[0], arg0->unk_50[1], arg0->unk_50[2], arg0->unk_50[3]);
        x = temp.bits[0];
        y = temp.bits[1];
        z = temp.bits[2];
        arg1[0].bits = x[0];
        arg1[1].bits = x[1];
        arg1[2].bits = x[2];
        arg1[3].bits = y[0];
        arg1[4].bits = y[1];
        arg1[5].bits = y[2];
        arg1[6].bits = z[0];
        arg1[7].bits = z[1];
        arg1[8].bits = z[2];
        break;
    }
    case 0:
        break;
    }
}
