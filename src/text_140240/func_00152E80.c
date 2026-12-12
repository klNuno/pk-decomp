/* profile: opt_300 */
#include "matrix_ops.h"

extern s32 D_0035F958;
extern s32 D_0035F95C;

#define UNIT_SCALE(dst) { \
    (dst)->scale.v[0] = 1.0f; \
    (dst)->scale.v[1] = 1.0f; \
    (dst)->scale.v[2] = 1.0f; \
    (dst)->scale.v[3] = 1.0f; \
}

#define SCALE_ROW(dst, src, k) { \
    f32 factorValue = (k); \
    (dst).v[0] = factorValue * (src).v[0]; \
    (dst).v[1] = factorValue * (src).v[1]; \
    (dst).v[2] = factorValue * (src).v[2]; \
    (dst).v[3] = 1.0f; \
}

#define SCALE_BASIS(dst, src, factor) { \
    SCALE_ROW((dst)->rows[0], (src)->rows[0], (factor)->scale.v[0]); \
    SCALE_ROW((dst)->rows[1], (src)->rows[1], (factor)->scale.v[1]); \
    SCALE_ROW((dst)->rows[2], (src)->rows[2], (factor)->scale.v[2]); \
    (dst)->rows[3] = (src)->rows[3]; \
    (dst)->rows[0].v[3] = (dst)->rows[1].v[3] = (dst)->rows[2].v[3] = 0.0f; \
}

void func_00152E80(Matrix *dst, Matrix *a, Matrix *b) {
    Matrix tmp;
    Matrix *out;
    u8 multiply;
    u8 simplify;

    if (a->type == 1 || a->type == 2) {
        if (dst != b) {
            *dst = *b;
        }
        return;
    }
    if (b->type == 1) {
        if (dst != a) {
            *dst = *a;
        }
        return;
    }
    if (dst == a || dst == b) {
        out = &tmp;
        tmp.type = 1;
    } else {
        out = dst;
    }
    multiply = 0;
    UNIT_SCALE(out);
    simplify = 0;
    switch (a->kind) {
    case 5:
    case 6:
        switch (b->type) {
        case 2:
            out->type = a->type;
            COPY_BASIS(out, a);
            COPY_SCALE(out, a);
            break;
        case 5:
            multiply = 1;
            out->type = 5;
            UNIT_SCALE(out);
            break;
        case 3:
            simplify = 1;
            out->type = 6;
            SCALE_BASIS(out, a, b);
            MULTIPLY_SCALE(out, a, b);
            break;
        case 6:
            multiply = 1;
            out->type = 6;
            simplify = 1;
            MULTIPLY_SCALE(out, a, b);
            break;
        case 4:
        case 7:
            multiply = 1;
            out->type = 7;
            simplify = 1;
            MULTIPLY_SCALE(out, a, b);
            break;
        case 8:
            multiply = 1;
            out->type = 8;
            COPY_SCALE(out, b);
            break;
        }
        break;
    case 3:
        switch (b->type) {
        case 2:
            out->type = a->type;
            COPY_BASIS(out, a);
            COPY_SCALE(out, a);
            break;
        case 5:
            out->type = 6;
            SCALE_BASIS(out, b, a);
            COPY_SCALE(out, a);
            break;
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
            out->type = b->type;
            SCALE_BASIS(out, b, a);
            simplify = 1;
            if (b->type != 8) {
                MULTIPLY_SCALE(out, a, b);
            }
            break;
        }
        break;
    case 4:
    case 7:
    case 8:
        switch (b->type) {
        case 2:
            out->type = a->type;
            COPY_BASIS(out, a);
            COPY_SCALE(out, a);
            break;
        case 3:
        case 4:
            out->type = a->type;
            multiply = 1;
            simplify = 1;
            MULTIPLY_SCALE(out, a, b);
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            multiply = 1;
            out->type = 8;
            simplify = 1;
            COPY_SCALE(out, b);
            break;
        }
        break;
    }
    if (multiply) {
        func_0014FCD0(out->rows, a->rows, b->rows);
    }
    out->rows[3] = b->rows[3];
    if (simplify) {
        D_0035F95C++;
        simplify_scale(out, &D_0035F958);
    }
    if (dst != out) {
        *dst = *out;
    }
}
