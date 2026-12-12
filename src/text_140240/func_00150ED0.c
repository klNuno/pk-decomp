#include "func_00156310.h"

f32 func_00151360(f32);
f32 func_001E60E0(f32);

static inline void cross(unk_func_00156310_0 *dst, unk_func_00156310_0 *a, unk_func_00156310_0 *b) {
    dst[0].f = a[1].f * b[2].f - a[2].f * b[1].f;
    dst[1].f = a[2].f * b[0].f - a[0].f * b[2].f;
    dst[2].f = a[0].f * b[1].f - a[1].f * b[0].f;
    dst[3].bits = 0x3F800000;
}

static inline void normalize(unk_func_00156310_0 *v) {
    f32 sum, inv, z, len;

    sum = func_00151360(v[0].f);
    sum += func_00151360(v[1].f);
    z = func_00151360(v[2].f);
    len = func_001E60E0(z + sum);
    inv = 1.0f / len;
    v[0].f = inv * v[0].f;
    v[1].f = inv * v[1].f;
    v[2].f = inv * v[2].f;
    v[3].bits = 0x3F800000;
}

void func_00150ED0(unk_func_00156310_1 *out) {
    unk_func_00156310_0 (*m)[4];

    switch (out->type) {
    case 0:
    case 1:
    case 2:
        break;
    case 3:
    case 4:
        m = out->basis.rows;
        out->type = 2;
        m[0][0].bits = 0x3F800000;
        m[0][1].bits = 0;
        m[0][2].bits = 0;
        m[0][3].bits = 0;
        m[1][0].bits = 0;
        m[1][1].bits = 0x3F800000;
        m[1][2].bits = 0;
        m[1][3].bits = 0;
        m[2][0].bits = 0;
        m[2][1].bits = 0;
        m[2][2].bits = 0x3F800000;
        m[2][3].bits = 0;
        out->unk_50[0].bits = 0x3F800000;
        out->unk_50[1].bits = 0x3F800000;
        out->unk_50[2].bits = 0x3F800000;
        out->unk_50[3].bits = 0x3F800000;
        break;
    case 6:
    case 7:
        func_00156310(out, out);
        /* fallthrough */
    case 5:
        m = out->basis.rows;
        cross(m[1], m[2], m[0]);
        normalize(m[0]);
        normalize(m[1]);
        cross(m[2], m[0], m[1]);
        m[2][3].bits = 0;
        m[1][3].bits = 0;
        m[0][3].bits = 0;
        break;
    case 8: {
        unk_func_00156310_3 temp;
        unk_func_00156310_3 *basis = &out->basis;

        m = basis->rows;
        func_00157260(temp.matrix, out->unk_50[0].f, out->unk_50[1].f, out->unk_50[2].f, out->unk_50[3].f);
        temp.vectors[3] = basis->vectors[3];
        basis->vectors[0] = temp.vectors[0];
        basis->vectors[1] = temp.vectors[1];
        basis->vectors[2] = temp.vectors[2];
        basis->vectors[3] = temp.vectors[3];
        cross(m[1], m[2], m[0]);
        normalize(m[0]);
        normalize(m[1]);
        cross(m[2], m[0], m[1]);
        m[2][3].bits = 0;
        m[1][3].bits = 0;
        m[0][3].bits = 0;
        out->unk_50[0].bits = 0x3F800000;
        out->unk_50[1].bits = 0x3F800000;
        out->unk_50[2].bits = 0x3F800000;
        out->unk_50[3].bits = 0x3F800000;
        out->type = 5;
        break;
    }
    }
}
