#ifndef MATRIX_OPS_H
#define MATRIX_OPS_H

#include "matrix.h"

#define ABS(x) ((x) > 0.0f ? (x) : -(x))
#define NEAR(a, b) (ABS((a) - (b)) < 0.0001f)

#define COPY_BASIS(dst, src) { \
    (dst)->rows[0] = (src)->rows[0]; \
    (dst)->rows[1] = (src)->rows[1]; \
    (dst)->rows[2] = (src)->rows[2]; \
}

#define COPY_SCALE(dst, src) ((dst)->scale = (src)->scale)

#define MULTIPLY_SCALE(dst, a, b) { \
    (dst)->scale.v[0] = (a)->scale.v[0] * (b)->scale.v[0]; \
    (dst)->scale.v[1] = (a)->scale.v[1] * (b)->scale.v[1]; \
    (dst)->scale.v[2] = (a)->scale.v[2] * (b)->scale.v[2]; \
    (dst)->scale.v[3] = 1.0f; \
}

static inline u8 uniform(MatrixRow *scale) {
    if (NEAR(scale->v[0], scale->v[1]) && NEAR(scale->v[0], scale->v[2])) {
        return 1;
    }
    return 0;
}

static inline void simplify_scale(Matrix *out, s32 *changes) {
    switch (out->type) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 8:
        break;
    case 4:
        if (!uniform(&out->scale)) {
            break;
        }
        out->type = 3;
        (*changes)++;
        /* fall through */
    case 3:
        if (NEAR(out->scale.v[0], 1.0f)) {
            out->type = 2;
            (*changes)++;
        }
        break;
    case 7:
        if (!uniform(&out->scale)) {
            break;
        }
        out->type = 6;
        (*changes)++;
        /* fall through */
    case 6:
        if (NEAR(out->scale.v[0], 1.0f)) {
            (*changes)++;
            out->type = 5;
        }
        break;
    }
}

#endif
