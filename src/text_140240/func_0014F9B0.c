#include "func_0014F6B0.h"

typedef union {
    unk_func_0014F6B0_1 first;
    f32 f[4][4];
    f32 values[16];
    unk_func_0014F6B0_1 rows[4];
} Matrix;

void func_00157260(f32 [4][4], f32, f32, f32, f32);
void func_00157390(f32 *, f32 *, f32 *, f32 *, f32 *);
void func_0014FCD0(void *, void *, void *);

static inline void set_quat(Quat *q, f32 x, f32 y, f32 z, f32 w) {
    q->x = x;
    q->y = y;
    q->z = z;
    q->w = w;
}

static inline void swap(f32 *x, f32 *y) {
    f32 temp = *x;
    *x = *y;
    *y = temp;
}

void func_0014F9B0(unk_func_0014F6B0_2 *m, unk_func_0014F6B0_0 *v) {
    Matrix tmp;
    f32 x, y, z, w;
    unk_func_0014F6B0_1 *r0, *r1, *r2;
    unk_func_0014F6B0_1 *rows;

    switch (m->unk_00) {
    case 1:
    case 2:
        m->unk_00 = 5;
        /* fallthrough */
    case 5:
        copy_axes(m, &v[0], &v[1], &v[2]);
        break;
    case 3:
        m->unk_00 = 6;
        /* fallthrough */
    case 6:
        scale_axes_uniform(m, &v[0], &v[1], &v[2]);
        break;
    case 4:
        m->unk_00 = 7;
        /* fallthrough */
    case 7:
        scale_axes(m, &v[0], &v[1], &v[2]);
        break;
    case 8:
        rows = m->rows;
        func_00157260(tmp.f, m->data.scale[0], m->data.scale[1], m->data.scale[2], m->data.scale[3]);
        swap(&tmp.f[0][1], &tmp.f[1][0]);
        swap(&tmp.f[0][2], &tmp.f[2][0]);
        swap(&tmp.f[1][2], &tmp.f[2][1]);
        func_0014FCD0(rows, &tmp, rows);
        r0 = (unk_func_0014F6B0_1 *)&tmp;
        r0->v.words.x = v[0].words.x;
        r0->v.words.y = v[0].words.y;
        r0->v.words.z = v[0].words.z;
        tmp.rows[0].w = 1.0f;
        r1 = &tmp.rows[1];
        r1->v.words.x = v[1].words.x;
        r1->v.words.y = v[1].words.y;
        r1->v.words.z = v[1].words.z;
        tmp.rows[1].w = 1.0f;
        r2 = &tmp.rows[2];
        r2->v.words.x = v[2].words.x;
        r2->v.words.y = v[2].words.y;
        r2->v.words.z = v[2].words.z;
        tmp.rows[2].w = 1.0f;
        tmp.rows[3].w = 1.0f;
        tmp.rows[3].v.f.x = 0.0f;
        tmp.rows[3].v.f.y = 0.0f;
        tmp.rows[3].v.f.z = 0.0f;
        func_0014FCD0(rows, &tmp, rows);
        func_00157390(tmp.values, &x, &y, &z, &w);
        set_quat(&m->data.q, x, y, z, w);
        break;
    }
}
