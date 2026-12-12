#include "func_0014F6B0.h"

f32 func_001E60E0(f32);

void func_0014F6B0(unk_func_0014F6B0_2 *m, unk_func_0014F6B0_0 *a,
                   unk_func_0014F6B0_0 *b, unk_func_0014F6B0_0 *c) {
    f32 y, z;
    unk_func_0014F6B0_1 *rows;

    switch (m->unk_00) {
    case 1:
    case 2:
        m->unk_00 = 5;
        /* fallthrough */
    case 5:
        copy_axes(m, a, b, c);
        break;
    case 3:
        m->unk_00 = 6;
        /* fallthrough */
    case 6:
        scale_axes_uniform(m, a, b, c);
        break;
    case 4:
        m->unk_00 = 7;
        /* fallthrough */
    case 7:
        scale_axes(m, a, b, c);
        break;
    case 8:
        rows = m->rows;
        m->unk_00 = 7;
        y = rows[0].v.f.y;
        z = rows[0].v.f.z;
        m->data.scale[0] = func_001E60E0(rows[0].v.f.x * rows[0].v.f.x + y * y + z * z);
        rows[0].v.f.x = m->data.scale[0] * a->f.x;
        rows[0].v.f.y = m->data.scale[0] * a->f.y;
        rows[0].v.f.z = m->data.scale[0] * a->f.z;
        y = rows[1].v.f.y;
        z = rows[1].v.f.z;
        m->data.scale[1] = func_001E60E0(rows[1].v.f.x * rows[1].v.f.x + y * y + z * z);
        rows[1].v.f.x = m->data.scale[1] * b->f.x;
        rows[1].v.f.y = m->data.scale[1] * b->f.y;
        rows[1].v.f.z = m->data.scale[1] * b->f.z;
        y = rows[2].v.f.y;
        z = rows[2].v.f.z;
        m->data.scale[2] = func_001E60E0(rows[2].v.f.x * rows[2].v.f.x + y * y + z * z);
        rows[2].v.f.x = m->data.scale[2] * c->f.x;
        rows[2].v.f.y = m->data.scale[2] * c->f.y;
        rows[2].v.f.z = m->data.scale[2] * c->f.z;
        break;
    }
}
