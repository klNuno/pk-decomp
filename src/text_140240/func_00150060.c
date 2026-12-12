/* profile: opt_noprop */
#include "common.h"

typedef union {
    f32 f;
    u32 bits;
} unk_func_00150060_0;

typedef struct {
    s32 type;
    u8 pad_04[0xC];
    unk_func_00150060_0 unk_10[4][4];
    f32 unk_50[4];
} unk_func_00150060_1;

void func_00157260(f32 [4][4], f32, f32, f32, f32);

void func_00150060(unk_func_00150060_1 *arg0, unk_func_00150060_0 *arg1, unk_func_00150060_0 *arg2,
                   unk_func_00150060_0 *arg3) {
    switch (arg0->type) {
    case 1:
    case 2:
    case 3:
    case 4:
        arg1[0].bits = 0x3F800000;
        arg1[1].bits = 0;
        arg1[2].bits = 0;
        arg2[0].bits = 0;
        arg2[1].bits = 0x3F800000;
        arg2[2].bits = 0;
        arg3[0].bits = 0;
        arg3[1].bits = 0;
        arg3[2].bits = 0x3F800000;
        break;
    case 5:
        arg1[0].bits = arg0->unk_10[0][0].bits;
        arg1[1].bits = arg0->unk_10[0][1].bits;
        arg1[2].bits = arg0->unk_10[0][2].bits;
        arg2[0].bits = arg0->unk_10[1][0].bits;
        arg2[1].bits = arg0->unk_10[1][1].bits;
        arg2[2].bits = arg0->unk_10[1][2].bits;
        arg3[0].bits = arg0->unk_10[2][0].bits;
        arg3[1].bits = arg0->unk_10[2][1].bits;
        arg3[2].bits = arg0->unk_10[2][2].bits;
        break;
    case 6:
    case 7:
        arg1[0].f = (1.0f / arg0->unk_50[0]) * arg0->unk_10[0][0].f;
        arg1[1].f = (1.0f / arg0->unk_50[0]) * arg0->unk_10[0][1].f;
        arg1[2].f = (1.0f / arg0->unk_50[0]) * arg0->unk_10[0][2].f;
        arg2[0].f = (1.0f / arg0->unk_50[1]) * arg0->unk_10[1][0].f;
        arg2[1].f = (1.0f / arg0->unk_50[1]) * arg0->unk_10[1][1].f;
        arg2[2].f = (1.0f / arg0->unk_50[1]) * arg0->unk_10[1][2].f;
        arg3[0].f = (1.0f / arg0->unk_50[2]) * arg0->unk_10[2][0].f;
        arg3[1].f = (1.0f / arg0->unk_50[2]) * arg0->unk_10[2][1].f;
        arg3[2].f = (1.0f / arg0->unk_50[2]) * arg0->unk_10[2][2].f;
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
        arg2[0].bits = y[0];
        arg2[1].bits = y[1];
        arg2[2].bits = y[2];
        arg3[0].bits = z[0];
        arg3[1].bits = z[1];
        arg3[2].bits = z[2];
        break;
    }
    case 0:
        break;
    }
}
