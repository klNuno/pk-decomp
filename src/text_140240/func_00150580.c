/* profile: opt_noprop */
#include "func_00156310.h"

void func_00150580(f32 angle, void *transform, unk_func_00150580_0 *axis) {
    unk_func_00156310_1 *m = transform;
    unk_func_00150580_0 saved;
    unk_func_00156310_0 translation[4];
    f32 tmp[4][4];
    unk_func_00156310_0 pos[4];
    f32 w, x, y, z, sine;
    unk_func_00156310_0 *first;
    s32 type;
    f32 scale;
    unk_func_00150580_0 *saved_scale;
    unk_func_00156310_0 *dst, *src;
    unk_func_00156310_0 *scales;

    angle = 0.5f * angle;
    w = func_00114D70(angle);
    sine = func_00115110(angle);
    x = sine * axis->unk_00;
    y = sine * axis->unk_04;
    z = sine * axis->unk_08;
    switch (m->type) {
    case 1:
    case 2:
        type = 5;
        m->type = type;
        first = pos;
        copyRow(first, m->basis.rows[3]);
        func_00157260(m->basis.matrix, x, y, z, w);
        src = pos;
        copyRow(m->basis.rows[3], src);
        break;
    case 3:
        scale = m->unk_50[0].f;
        m->type = 6;
        func_00157260(tmp, x, y, z, w);
        scale_row(m->basis.rows[0], tmp[0], scale);
        scale_row(m->basis.rows[1], tmp[1], scale);
        scale_row(m->basis.rows[2], tmp[2], scale);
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
        break;
    case 7:
        saved_scale = &saved;
        copy_scale(saved_scale, m->unk_50);
        func_00156310(m, m);
        func_00157260(tmp, x, y, z, w);
        func_0014FCD0(m->basis.rows, m->basis.rows, tmp);
        func_00156DC0(m, &saved);
        break;
    case 5:
    case 6:
    case 8:
        dst = translation;
        copyRow(dst, m->basis.rows[3]);
        func_00157260(tmp, x, y, z, w);
        func_0014FCD0(m->basis.rows, m->basis.rows, tmp);
        src = translation;
        copyRow(m->basis.rows[3], src);
        break;
    }
}
