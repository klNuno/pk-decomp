#pragma opt_dead_assignments off
#include "func_00156310.h"

void func_00156A10(unk_func_00156310_1 *, f32);

static inline void multiply_row(unk_func_00156310_0 *row, f32 factor) {
    row[0].f = factor * row[0].f;
    row[1].f = factor * row[1].f;
    row[2].f = factor * row[2].f;
    row[3].bits = 0x3F800000;
}

static inline unk_func_00156310_0 *row_at(unk_func_00156310_3 *m, int i) {
    return m->rows[i];
}

static inline void store_scale(unk_func_00156310_1 *out, unk_func_00150580_0 *scale) {
    out->unk_50[0].bits = scale->bits_00;
    out->unk_50[1].bits = scale->bits_04;
    out->unk_50[2].bits = scale->bits_08;
}

static inline void clear_column(unk_func_00156310_0 m[4][4]) {
    m[2][3].bits = 0;
    m[1][3].bits = 0;
    m[0][3].bits = 0;
}

static inline void multiply_rows(unk_func_00156310_0 m[4][4], unk_func_00150580_0 *scale) {
    multiply_row(m[0], scale->unk_00);
    multiply_row(m[1], scale->unk_04);
    multiply_row(m[2], scale->unk_08);
}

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

void func_001565B0(unk_func_00156310_1 *out, unk_func_00150580_0 *scale) {
    unk_func_00156310_0 (*m)[4];

    if (same_scale(scale)) {
        func_00156A10(out, scale->unk_00);
        return;
    }
    m = out->basis.rows;
    switch (out->type) {
    case 1:
    case 2:
    case 3:
        out->type = 4;
        /* fallthrough */
    case 4:
        m[0][0].f = scale->unk_00;
        m[1][1].f = scale->unk_04;
        m[2][2].f = scale->unk_08;
        store_scale(out, scale);
        break;
    case 5:
        out->type = 7;
        multiply_rows(m, scale);
        clear_column(m);
        store_scale(out, scale);
        break;
    case 6:
        out->type = 7;
        /* fallthrough */
    case 7:
        multiply_row(m[0], scale->unk_00 / out->unk_50[0].f);
        multiply_row(m[1], scale->unk_04 / out->unk_50[1].f);
        multiply_row(m[2], scale->unk_08 / out->unk_50[2].f);
        clear_column(m);
        store_scale(out, scale);
        break;
    case 8: {
        unk_func_00156310_3 temp;
        unk_func_00156310_0 *z;
        unk_func_00156310_0 *y;
        unk_func_00156310_0 *x;
        unk_func_00156310_0 *w;

        func_00157260(temp.matrix, out->unk_50[0].f, out->unk_50[1].f, out->unk_50[2].f, out->unk_50[3].f);
        z = row_at(&temp, 2);
        y = row_at(&temp, 1);
        x = row_at(&temp, 0);
        w = row_at(&temp, 3);
        copyRow(w, m[3]);
        copyRow(m[0], x);
        copyRow(m[1], y);
        copyRow(m[2], z);
        copyRow(m[3], w);
        multiply_rows(m, scale);
        clear_column(m);
        store_scale(out, scale);
        out->type = 7;
        break;
    }
    }
}
