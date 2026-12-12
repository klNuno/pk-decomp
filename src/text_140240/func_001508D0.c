/* profile: opt_noprop */
#include "func_00156310.h"

void func_001508D0(unk_func_00156310_1 *m, unk_func_00150580_0 *axis, f32 angle) {
    unk_func_00150580_0 saved;
    f32 tmp[4][4];
    f32 w, x, y, z, sine;
    f32 scale;
    unk_func_00150580_0 *p;
    unk_func_00156310_0 *scales;

    angle = 0.5f * angle;
    w = func_00114D70(angle);
    sine = func_00115110(angle);
    x = sine * axis->unk_00;
    y = sine * axis->unk_04;
    z = sine * axis->unk_08;
    switch (m->type) {
    case 1:
        m->type = 5;
        func_00157260(m->basis.matrix, x, y, z, w);
        break;
    case 2:
        m->type = 5;
        func_00157260(m->basis.matrix, x, y, z, w);
        func_00150BF0(m->basis.rows[3], m->basis.rows, m->basis.rows[3]);
        break;
    case 3:
        scale = m->unk_50[0].f;
        m->type = 6;
        func_00157260(tmp, x, y, z, w);
        scale_row(m->basis.rows[0], tmp[0], scale);
        scale_row(m->basis.rows[1], tmp[1], scale);
        scale_row(m->basis.rows[2], tmp[2], scale);
        func_00150BF0(m->basis.rows[3], m->basis.rows, m->basis.rows[3]);
        break;
    case 4:
        m->type = 7;
        scales = m->unk_50;
        func_00157260(tmp, x, y, z, w);
        scale = scales[0].f;
        scale_row(m->basis.rows[0], tmp[0], scale);
        scale = scales[1].f;
        scale_row(m->basis.rows[1], tmp[1], scale);
        scale = scales[2].f;
        scale_row(m->basis.rows[2], tmp[2], scale);
        func_00150BF0(m->basis.rows[3], m->basis.rows, m->basis.rows[3]);
        break;
    case 7:
        p = &saved;
        copy_scale(p, m->unk_50);
        func_00156310(m, m);
        func_00157260(tmp, x, y, z, w);
        func_0014FCD0(m->basis.rows, m->basis.rows, tmp);
        func_00156DC0(m, &saved);
        break;
    case 5:
    case 6:
    case 8:
        func_00157260(tmp, x, y, z, w);
        func_0014FCD0(m->basis.rows, m->basis.rows, tmp);
        break;
    }
}
