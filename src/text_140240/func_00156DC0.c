#include "func_00156310.h"

void func_00157000(unk_func_00156310_1 *, f32);

static inline f32 absolute(f32 x) {
    return x > 0.0f ? x : -x;
}

static inline u8 same_scale(unk_func_00150580_0 *scale) {
    if (absolute(scale->unk_00 - scale->unk_04) < 0.0001f &&
        absolute(scale->unk_00 - scale->unk_08) < 0.0001f) {
        return 1;
    }
    return 0;
}

void func_00156DC0(unk_func_00156310_1 *out, unk_func_00150580_0 *scale) {
    unk_func_00156310_0 (*m)[4];

    if (same_scale(scale)) {
        func_00157000(out, scale->unk_00);
        return;
    }
    m = out->basis.rows;
    switch (out->type) {
    case 1:
    case 2:
        out->type = 4;
        m[0][0].f = scale->unk_00;
        m[1][1].f = scale->unk_04;
        m[2][2].f = scale->unk_08;
        out->unk_50[0].bits = scale->bits_00;
        out->unk_50[1].bits = scale->bits_04;
        out->unk_50[2].bits = scale->bits_08;
        break;
    case 3:
        out->type = 4;
        /* fall through */
    case 4:
        m[0][0].f *= scale->unk_00;
        m[1][1].f *= scale->unk_04;
        m[2][2].f *= scale->unk_08;
        break;
    case 5:
    case 6:
        out->type = 7;
        /* fall through */
    case 7:
        out->unk_50[0].f *= scale->unk_00;
        out->unk_50[1].f *= scale->unk_04;
        out->unk_50[2].f *= scale->unk_08;
        /* fall through */
    case 8: {
        f32 x = scale->unk_00;
        f32 y;
        f32 z;

        m[0][0].f = x * m[0][0].f;
        m[0][1].f = x * m[0][1].f;
        m[0][2].f = x * m[0][2].f;
        m[0][3].bits = 0x3F800000;
        y = scale->unk_04;
        m[1][0].f = y * m[1][0].f;
        m[1][1].f = y * m[1][1].f;
        m[1][2].f = y * m[1][2].f;
        m[1][3].bits = 0x3F800000;
        z = scale->unk_08;
        m[2][0].f = z * m[2][0].f;
        m[2][1].f = z * m[2][1].f;
        m[2][2].f = z * m[2][2].f;
        m[2][3].bits = 0x3F800000;
        m[0][3].bits = m[1][3].bits = m[2][3].bits = 0;
        break;
    }
    case 0:
        break;
    }
}
