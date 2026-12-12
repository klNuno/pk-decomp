#ifndef FUNC_0014F6B0_H
#define FUNC_0014F6B0_H

#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Quat;

typedef union {
    struct { f32 x, y, z; } f;
    struct { u32 x, y, z; } words;
} unk_func_0014F6B0_0;

typedef struct {
    unk_func_0014F6B0_0 v;
    f32 w;
} unk_func_0014F6B0_1;

typedef struct {
    u32 unk_00;
    u8 pad_04[0xC];
    unk_func_0014F6B0_1 rows[4];
    union {
        f32 scale[4];
        Quat q;
    } data;
} unk_func_0014F6B0_2;

static inline void copy_axes(unk_func_0014F6B0_2 *m, unk_func_0014F6B0_0 *a,
                             unk_func_0014F6B0_0 *b, unk_func_0014F6B0_0 *c) {
    m->rows[0].v.words.x = a->words.x;
    m->rows[0].v.words.y = a->words.y;
    m->rows[0].v.words.z = a->words.z;
    m->rows[0].w = 1.0f;
    m->rows[1].v.words.x = b->words.x;
    m->rows[1].v.words.y = b->words.y;
    m->rows[1].v.words.z = b->words.z;
    m->rows[1].w = 1.0f;
    m->rows[2].v.words.x = c->words.x;
    m->rows[2].v.words.y = c->words.y;
    m->rows[2].v.words.z = c->words.z;
    m->rows[2].w = 1.0f;
    m->rows[0].w = 0.0f;
    m->rows[1].w = 0.0f;
    m->rows[2].w = 0.0f;
}

static inline void scale_axes_uniform(unk_func_0014F6B0_2 *m, unk_func_0014F6B0_0 *a,
                                      unk_func_0014F6B0_0 *b, unk_func_0014F6B0_0 *c) {
    f32 scale;

    scale = m->data.scale[0];
    m->rows[0].v.f.x = scale * a->f.x;
    m->rows[0].v.f.y = scale * a->f.y;
    m->rows[0].v.f.z = scale * a->f.z;
    m->rows[1].v.f.x = scale * b->f.x;
    m->rows[1].v.f.y = scale * b->f.y;
    m->rows[1].v.f.z = scale * b->f.z;
    m->rows[2].v.f.x = scale * c->f.x;
    m->rows[2].v.f.y = scale * c->f.y;
    m->rows[2].v.f.z = scale * c->f.z;
}

static inline void scale_axes(unk_func_0014F6B0_2 *m, unk_func_0014F6B0_0 *a,
                              unk_func_0014F6B0_0 *b, unk_func_0014F6B0_0 *c) {
    m->rows[0].v.f.x = m->data.scale[0] * a->f.x;
    m->rows[0].v.f.y = m->data.scale[0] * a->f.y;
    m->rows[0].v.f.z = m->data.scale[0] * a->f.z;
    m->rows[1].v.f.x = m->data.scale[1] * b->f.x;
    m->rows[1].v.f.y = m->data.scale[1] * b->f.y;
    m->rows[1].v.f.z = m->data.scale[1] * b->f.z;
    m->rows[2].v.f.x = m->data.scale[2] * c->f.x;
    m->rows[2].v.f.y = m->data.scale[2] * c->f.y;
    m->rows[2].v.f.z = m->data.scale[2] * c->f.z;
}

#endif
