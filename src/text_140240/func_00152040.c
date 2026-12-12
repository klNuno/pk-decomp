/* profile: opt_noprop */
#include "common.h"

#pragma opt_common_subs off

typedef union {
    f32 f;
    u32 bits;
} unk_func_00152040_0;

typedef struct {
    s32 type;
    u8 pad_04[0xC];
    unk_func_00152040_0 unk_10[4][4];
    unk_func_00152040_0 unk_50[4];
} unk_func_00152040_1;

f32 func_001E60E0(f32);

static inline f32 length(unk_func_00152040_0 *row) {
    f32 y = row[1].f;
    f32 x = row[0].f;
    f32 z = row[2].f;

    return func_001E60E0(x * x + y * y + z * z);
}

void func_00152040(unk_func_00152040_1 *arg0, s32 type, u32 *x, u32 *y, u32 *z, u32 *w) {
    f32 zeroY, zeroZ, zeroW;
    u32 one;

    arg0->type = type;
    if (x != NULL) {
        arg0->unk_10[0][0].bits = x[0];
        arg0->unk_10[0][1].bits = x[1];
        arg0->unk_10[0][2].bits = x[2];
        arg0->unk_10[0][3].bits = 0x3F800000;
    } else {
        one = 0x3F800000;
        arg0->unk_10[0][0].bits = one;
        arg0->unk_10[0][1].bits = arg0->unk_10[0][2].bits = 0;
        arg0->unk_10[0][3].bits = one;
    }
    arg0->unk_10[0][3].bits = 0;
    zeroY = 0.0f;
    if (y != NULL) {
        arg0->unk_10[1][0].bits = y[0];
        arg0->unk_10[1][1].bits = y[1];
        arg0->unk_10[1][2].bits = y[2];
        arg0->unk_10[1][3].bits = 0x3F800000;
    } else {
        one = 0x3F800000;
        arg0->unk_10[1][0].f = zeroY;
        arg0->unk_10[1][2].bits = one;
        arg0->unk_10[1][1].f = zeroY;
        arg0->unk_10[1][3].bits = one;
    }
    arg0->unk_10[1][3].bits = 0;
    zeroZ = 0.0f;
    if (z != NULL) {
        arg0->unk_10[2][0].bits = z[0];
        arg0->unk_10[2][1].bits = z[1];
        arg0->unk_10[2][2].bits = z[2];
        arg0->unk_10[2][3].bits = 0x3F800000;
    } else {
        one = 0x3F800000;
        arg0->unk_10[2][0].f = zeroZ;
        arg0->unk_10[2][2].f = zeroZ;
        arg0->unk_10[2][1].bits = one;
        arg0->unk_10[2][3].bits = one;
    }
    arg0->unk_10[2][3].bits = 0;
    zeroW = 0.0f;
    if (w != NULL) {
        arg0->unk_10[3][0].bits = w[0];
        arg0->unk_10[3][1].bits = w[1];
        arg0->unk_10[3][2].bits = w[2];
        arg0->unk_10[3][3].bits = 0x3F800000;
    } else {
        arg0->unk_10[3][0].f = zeroW;
        arg0->unk_10[3][1].f = zeroW;
        arg0->unk_10[3][2].f = zeroW;
        arg0->unk_10[3][3].bits = 0x3F800000;
    }

    switch (type) {
    case 1:
    case 2:
    case 5:
        one = 0x3F800000;
        arg0->unk_50[0].bits = one;
        arg0->unk_50[1].bits = one;
        arg0->unk_50[2].bits = one;
        arg0->unk_50[3].bits = one;
        break;
    case 3:
    case 4: {
        f32 sx, sy, sz;

        sz = arg0->unk_10[2][2].f;
        sy = arg0->unk_10[1][1].f;
        sx = arg0->unk_10[0][0].f;

        arg0->unk_50[0].f = sx;
        arg0->unk_50[1].f = sy;
        arg0->unk_50[2].f = sz;
        arg0->unk_50[3].bits = 0x3F800000;
        break;
    }
    case 6:
    case 7: {
        f32 sz = length(arg0->unk_10[2]);
        f32 sy = length(arg0->unk_10[1]);
        f32 sx = length(arg0->unk_10[0]);

        arg0->unk_50[0].f = sx;
        arg0->unk_50[1].f = sy;
        arg0->unk_50[2].f = sz;
        arg0->unk_50[3].bits = 0x3F800000;
        break;
    }
    case 0:
    case 8:
        break;
    }
}
