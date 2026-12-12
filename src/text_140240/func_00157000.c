/* profile: opt_noprop */
#include "common.h"

typedef union {
    f32 f;
    u32 bits;
} unk_func_00157000_0;

typedef struct {
    s32 type;
    u8 pad_04[0xC];
    unk_func_00157000_0 unk_10[4][4];
    unk_func_00157000_0 unk_50[4];
} unk_func_00157000_1;

void func_00157000(unk_func_00157000_1 *arg0, f32 scale) {
    unk_func_00157000_0 (*m)[4];
    f32 one = 1.0f;
    f32 d = scale - one;
    f32 zero = 0.0f;

    if ((d > zero ? d : -d) < 0.0001f) {
        return;
    }
    m = arg0->unk_10;
    switch (arg0->type) {
    case 1:
    case 2:
        arg0->type = 3;
        m[0][0].f = m[1][1].f = m[2][2].f = scale;
        arg0->unk_50[0].f = scale;
        arg0->unk_50[1].f = scale;
        arg0->unk_50[2].f = scale;
        arg0->unk_50[3].bits = 0x3F800000;
        break;
    case 5:
        arg0->type = 6;
        /* fall through */
    case 6:
    case 7:
        arg0->unk_50[0].f = scale * arg0->unk_50[0].f;
        arg0->unk_50[1].f = scale * arg0->unk_50[1].f;
        arg0->unk_50[2].f = scale * arg0->unk_50[2].f;
        /* fall through */
    case 8:
        m[0][0].f = scale * m[0][0].f;
        m[0][1].f = scale * m[0][1].f;
        m[0][2].f = scale * m[0][2].f;
        m[0][3].bits = 0x3F800000;
        m[1][0].f = scale * m[1][0].f;
        m[1][1].f = scale * m[1][1].f;
        m[1][2].f = scale * m[1][2].f;
        m[1][3].bits = 0x3F800000;
        m[2][0].f = scale * m[2][0].f;
        m[2][1].f = scale * m[2][1].f;
        m[2][2].f = scale * m[2][2].f;
        m[2][3].bits = 0x3F800000;
        m[0][3].bits = m[1][3].bits = m[2][3].bits = 0;
        break;
    case 3:
    case 4:
        m[0][0].f *= scale;
        m[1][1].f *= scale;
        m[2][2].f *= scale;
        arg0->unk_50[0].f = scale * arg0->unk_50[0].f;
        arg0->unk_50[1].f = scale * arg0->unk_50[1].f;
        arg0->unk_50[2].f = scale * arg0->unk_50[2].f;
        break;
    case 0:
        break;
    }
}
