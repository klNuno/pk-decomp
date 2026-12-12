/* profile: opt_noprop */
#pragma opt_common_subs off
#include "func_00156310.h"

typedef unk_func_00156310_0 Component;

static inline void apply(Component *out, Component m[4][4], Component *x, Component *y, Component *z) {
    out[0].f = m[0][0].f * x->f + m[1][0].f * y->f + m[2][0].f * z->f;
    out[1].f = m[0][1].f * x->f + m[1][1].f * y->f + m[2][1].f * z->f;
    out[2].f = m[0][2].f * x->f + m[1][2].f * y->f + m[2][2].f * z->f;
}

static inline void rotate(Component *out, Component m[4][4], Component *v) {
    Component temp[3];
    Component *z, *y, *p;

    if (v == out) {
        p = temp;
        y = &temp[1];
        z = &temp[2];
        p[0].bits = v[0].bits;
        p[1].bits = v[1].bits;
        p[2].bits = v[2].bits;
        apply(out, m, temp, y, z);
    } else {
        apply(out, m, v, &v[1], &v[2]);
    }
}

void func_001553C0(Component *out, unk_func_00156310_1 *m, Component *v) {
    unk_func_00156310_1 temp;
    unk_func_00156310_3 basis;

    switch (m->type) {
    case 1:
    case 2:
    case 3:
    case 4:
        if (out != v) {
            out[0].bits = v[0].bits;
            out[1].bits = v[1].bits;
            out[2].bits = v[2].bits;
        }
        break;
    case 5:
        rotate(out, m->basis.rows, v);
        break;
    case 6:
    case 7:
        func_00156310(&temp, m);
        rotate(out, temp.basis.rows, v);
        break;
    case 8:
        func_00157260(basis.matrix, m->unk_50[0].f, m->unk_50[1].f, m->unk_50[2].f, m->unk_50[3].f);
        rotate(out, basis.rows, v);
        break;
    }
}
