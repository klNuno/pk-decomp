/* profile: opt_noprop */
#include "func_00156310.h"

static inline void multiply_row(unk_func_00156310_0 *row, f32 factor) {
    row[0].f = factor * row[0].f;
    row[1].f = factor * row[1].f;
    row[2].f = factor * row[2].f;
    row[3].bits = 0x3F800000;
}

void func_00156A10(unk_func_00156310_1 *out, f32 scale) {
    unk_func_00156310_0 (*m)[4];
    f32 one = 1.0f;
    f32 d = scale - one;
    f32 zero = 0.0f;

    if ((d > zero ? d : -d) < 0.0001f) {
        func_00156310(out, out);
        return;
    }
    m = out->basis.rows;
    switch (out->type) {
    case 1:
    case 2:
    case 4:
        out->type = 3;
        /* fallthrough */
    case 3:
        m[2][2].f = scale;
        m[1][1].f = scale;
        m[0][0].f = scale;
        out->unk_50[0].f = scale;
        out->unk_50[1].f = scale;
        out->unk_50[2].f = scale;
        out->unk_50[3].bits = 0x3F800000;
        break;
    case 5:
        out->type = 6;
        multiply_row(m[0], scale);
        multiply_row(m[1], scale);
        multiply_row(m[2], scale);
        m[2][3].bits = 0;
        m[1][3].bits = 0;
        m[0][3].bits = 0;
        out->unk_50[0].f = scale;
        out->unk_50[1].f = scale;
        out->unk_50[2].f = scale;
        out->unk_50[3].bits = 0x3F800000;
        break;
    case 7:
        out->type = 6;
        /* fallthrough */
    case 6:
        multiply_row(m[0], scale / out->unk_50[0].f);
        multiply_row(m[1], scale / out->unk_50[1].f);
        multiply_row(m[2], scale / out->unk_50[2].f);
        m[2][3].bits = 0;
        m[1][3].bits = 0;
        m[0][3].bits = 0;
        out->unk_50[0].f = scale;
        out->unk_50[1].f = scale;
        out->unk_50[2].f = scale;
        out->unk_50[3].bits = 0x3F800000;
        break;
    case 8: {
        union {
            f32 matrix[4][4];
            unk_func_00156310_0 rows[4][4];
        } temp;
        unk_func_00156310_0 *z;
        unk_func_00156310_0 *y;
        unk_func_00156310_0 *x;
        unk_func_00156310_0 *w;

        func_00157260(temp.matrix, out->unk_50[0].f, out->unk_50[1].f, out->unk_50[2].f, out->unk_50[3].f);
        z = temp.rows[2];
        y = temp.rows[1];
        x = temp.rows[0];
        w = temp.rows[3];
        copyRow(w, m[3]);
        copyRow(m[0], x);
        copyRow(m[1], y);
        copyRow(m[2], z);
        copyRow(m[3], w);
        multiply_row(m[0], scale);
        multiply_row(m[1], scale);
        multiply_row(m[2], scale);
        m[2][3].bits = 0;
        m[1][3].bits = 0;
        m[0][3].bits = 0;
        out->unk_50[0].f = scale;
        out->unk_50[1].f = scale;
        out->unk_50[2].f = scale;
        out->unk_50[3].bits = 0x3F800000;
        out->type = 6;
        break;
    }
    }
}
