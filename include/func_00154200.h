#ifndef FUNC_00154200_H
#define FUNC_00154200_H

#include "func_00156310.h"

#ifndef INVERSE_SAVE_ROTATION
#error Define INVERSE_SAVE_ROTATION for the desired type 7 behavior
#endif

typedef unk_func_00156310_0 Cell;

typedef struct {
    s32 type;
    u8 pad_04[0xC];
    unk_func_00156310_3 basis;
    Cell unk_50[4];
} __attribute__((aligned(16))) Transform;

extern char D_00348090[];
extern char D_003480B0[];

s32 func_0011B418(const char *, ...);
void func_0014FD50(void *, void *);
void func_00150C20(Transform *, Transform *);
void func_00151560(void *);
void func_00154A80(Cell *, Cell *);
void func_00157390(f32 *, f32 *, f32 *, f32 *, f32 *);

static inline void negate_position(unk_func_00156310_0 *dst, unk_func_00156310_0 *src) {
    if (1.0f != src[3].f) {
        func_0011B418(D_00348090, 0x9A);
        func_0011B418(D_003480B0);
        for (;;) {
        }
    }
    dst[0].f = -src[0].f;
    dst[1].f = -src[1].f;
    dst[2].f = -src[2].f;
    dst[3].f = 1.0f;
}

static inline void reset_scale(Transform *m) {
    m->unk_50[0].bits = 0x3F800000;
    m->unk_50[1].bits = 0x3F800000;
    m->unk_50[2].bits = 0x3F800000;
    m->unk_50[3].bits = 0x3F800000;
}

static inline void swap(f32 *x, f32 *y) {
    f32 tmp = *x;
    *x = *y;
    *y = tmp;
}

static inline void identity(Transform *out) {
    out->type = 1;
    func_00151560(out->basis.rows);
    reset_scale(out);
}

static inline void scaleRow(Cell *d, f32 k, Cell *s) {
    d[0].f = k * s[0].f;
    d[1].f = k * s[1].f;
    d[2].f = k * s[2].f;
    d[3].bits = 0x3F800000;
}

static inline void clearW(Cell m[4][4]) {
    m[2][3].bits = 0;
    m[1][3].bits = 0;
    m[0][3].bits = 0;
}

static inline void scaleBasis(Cell m[4][4], f32 k) {
    scaleRow(m[0], k, m[0]);
    scaleRow(m[1], k, m[1]);
    scaleRow(m[2], k, m[2]);
    clearW(m);
}

/* Both entry points share the same inverse. Only type 7 can save a rotation. */
#if INVERSE_SAVE_ROTATION
void func_00154B00(Transform *out, Transform *in)
#else
void func_00154200(Transform *out, Transform *in)
#endif
{
    Cell *pos;
    Cell (*dst)[4];
    Cell (*src)[4];
    Cell *scale;
    f32 x, y, z;
    Cell (*src5)[4];
    Cell (*dst5)[4];
    Cell *pos5;
    Cell (*src6)[4];
    Cell (*dst6)[4];
    Cell *pos6;
    Cell *ip, *op;
    Cell (*mp)[4];
#if INVERSE_SAVE_ROTATION
    f32 qx, qy, qz, qw;
    f32 ax, ay, az, aw;
#endif
    f32 det;
    f32 k;

    switch (in->type) {
    case 1:
        if (out != in) {
            identity(out);
        }
        break;
    case 2:
        if (out != in) {
            identity(out);
            out->type = 2;
        }
        negate_position(out->basis.rows[3], in->basis.rows[3]);
        break;
    case 3:
    case 4:
        dst = out->basis.rows;
        src = in->basis.rows;
        scale = out->unk_50;
        if (out != in) {
            *out = *in;
        }
        scale[0].f = dst[0][0].f = 1.0f / src[0][0].f;
        scale[1].f = dst[1][1].f = 1.0f / src[1][1].f;
        scale[2].f = dst[2][2].f = 1.0f / src[2][2].f;
        negate_position(out->basis.rows[3], in->basis.rows[3]);
        out->basis.rows[3][0].f = scale[0].f * out->basis.rows[3][0].f;
        out->basis.rows[3][1].f = scale[1].f * out->basis.rows[3][1].f;
        out->basis.rows[3][2].f = scale[2].f * out->basis.rows[3][2].f;
        out->basis.rows[3][3].f = 1.0f;
        break;
    case 5:
        dst5 = out->basis.rows;
        src5 = in->basis.rows;
        pos5 = out->basis.rows[3];
        out->type = 5;
        if (dst5 == src5) {
            swap(&in->basis.rows[0][1].f, &in->basis.rows[1][0].f);
            swap(&in->basis.rows[0][2].f, &in->basis.rows[2][0].f);
            swap(&in->basis.rows[1][2].f, &in->basis.rows[2][1].f);
        } else {
            func_0014FD50(dst5, src5);
        }
        negate_position(pos5, in->basis.rows[3]);
        func_00150BF0(pos5, dst5, pos5);
        reset_scale(out);
        break;
    case 6:
        dst6 = out->basis.rows;
        src6 = in->basis.rows;
        pos6 = out->basis.rows[3];
        out->type = 6;
        if (dst6 == src6) {
            swap(&in->basis.rows[0][1].f, &in->basis.rows[1][0].f);
            swap(&in->basis.rows[0][2].f, &in->basis.rows[2][0].f);
            swap(&in->basis.rows[1][2].f, &in->basis.rows[2][1].f);
        } else {
            func_0014FD50(dst6, src6);
        }
        k = in->unk_50[0].f;
        scaleBasis(dst6, 1.0f / (k * k));
        k = 1.0f / in->unk_50[0].f;
        out->unk_50[0].f = k;
        out->unk_50[1].f = k;
        out->unk_50[2].f = k;
        out->unk_50[3].bits = 0x3F800000;
        negate_position(pos6, in->basis.rows[3]);
        func_00150BF0(pos6, dst6, pos6);
        break;
    case 7:
#if INVERSE_SAVE_ROTATION
        func_00150C20(out, in);
        func_00157390(&out->basis.matrix[0][0], &qx, &qy, &qz, &qw);
#endif
        out->type = 8;
        x = in->unk_50[0].f;
        y = in->unk_50[1].f;
        z = in->unk_50[2].f;
        x = 1.0f / (x * x);
        y = 1.0f / (y * y);
        z = 1.0f / (z * z);
        scaleRow(out->basis.rows[0], x, in->basis.rows[0]);
        scaleRow(out->basis.rows[1], y, in->basis.rows[1]);
        scaleRow(out->basis.rows[2], z, in->basis.rows[2]);
        out->basis.vectors[3] = in->basis.vectors[3];
        clearW(out->basis.rows);
        swap(&out->basis.rows[0][1].f, &out->basis.rows[1][0].f);
        swap(&out->basis.rows[0][2].f, &out->basis.rows[2][0].f);
        swap(&out->basis.rows[1][2].f, &out->basis.rows[2][1].f);
        pos = out->basis.rows[3];
        negate_position(pos, in->basis.rows[3]);
        func_00150BF0(pos, out->basis.rows, pos);
#if INVERSE_SAVE_ROTATION
        aw = qw;
        az = qz;
        ay = qy;
        ax = qx;
        out->unk_50[0].f = ax;
        out->unk_50[1].f = ay;
        out->unk_50[2].f = az;
        out->unk_50[3].f = aw;
#endif
        break;
    case 8:
        out->type = 8;
        dst = out->basis.rows;
        src = in->basis.rows;
        dst[0][0].f = src[1][1].f * src[2][2].f - src[1][2].f * src[2][1].f;
        det = src[0][0].f * dst[0][0].f;
        dst[1][0].f = src[1][2].f * src[2][0].f - src[1][0].f * src[2][2].f;
        det += src[0][1].f * dst[1][0].f;
        dst[2][0].f = src[1][0].f * src[2][1].f - src[1][1].f * src[2][0].f;
        det += src[0][2].f * dst[2][0].f;
        dst[0][1].f = src[0][2].f * src[2][1].f - src[0][1].f * src[2][2].f;
        dst[0][2].f = src[0][1].f * src[1][2].f - src[0][2].f * src[1][1].f;
        dst[1][1].f = src[0][0].f * src[2][2].f - src[0][2].f * src[2][0].f;
        dst[1][2].f = src[0][2].f * src[1][0].f - src[0][0].f * src[1][2].f;
        dst[2][1].f = src[0][1].f * src[2][0].f - src[0][0].f * src[2][1].f;
        dst[2][2].f = src[0][0].f * src[1][1].f - src[0][1].f * src[1][0].f;
        scaleBasis(dst, 1.0f / det);
        /* Both translation passes appear in the executable. */
        op = out->basis.rows[3];
        ip = in->basis.rows[3];
        func_00154A80(op, ip);
        mp = out->basis.rows;
        pos = out->basis.rows[3];
        func_00150BF0(op, mp, pos);
        pos = out->basis.rows[3];
        negate_position(pos, in->basis.rows[3]);
        func_00150BF0(pos, out->basis.rows, pos);
        break;
    }
}

#endif
