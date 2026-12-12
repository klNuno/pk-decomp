/* profile: opt_300 */
#include "matrix_ops.h"

extern s32 D_0035F950;
extern s32 D_0035F954;
void func_001541D0(MatrixRow *, MatrixRow *, MatrixRow *);

void func_00153920(Matrix *dst, Matrix *a, Matrix *b) {
    Matrix tmp;
    Matrix *out;
    u8 multiply;
    u8 translate;
    u8 simplify;

    if (a->type == 1) {
        *dst = *b;
        return;
    }
    if (b->type == 1) {
        *dst = *a;
        return;
    }
    if (dst == a || dst == b) {
        out = &tmp;
        tmp.type = 1;
    } else {
        out = dst;
    }
    multiply = 0;
    translate = 0;
    simplify = 0;
    switch (a->kind) {
    case 2:
        out->type = b->type;
        out->rows[3].v[0] = a->rows[3].v[0] + b->rows[3].v[0];
        out->rows[3].v[1] = a->rows[3].v[1] + b->rows[3].v[1];
        out->rows[3].v[2] = a->rows[3].v[2] + b->rows[3].v[2];
        out->rows[3].v[3] = 1.0f;
        COPY_BASIS(out, b);
        COPY_SCALE(out, b);
        break;
    case 5:
    case 6:
        translate = 1;
        switch (b->kind) {
        case 2:
            out->type = a->type;
            COPY_BASIS(out, a);
            COPY_SCALE(out, a);
            break;
        case 5:
            out->type = a->type;
            multiply = 1;
            COPY_SCALE(out, a);
            break;
        case 3:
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
        translate = 1;
        switch (b->kind) {
        case 2:
            out->type = a->type;
            COPY_BASIS(out, a);
            COPY_SCALE(out, a);
            break;
        case 5:
            multiply = 1;
            out->type = 6;
            COPY_SCALE(out, a);
            break;
        case 3:
        case 4:
        case 6:
        case 7:
            simplify = 1;
            /* fall through */
        case 8:
            multiply = 1;
            out->type = b->type;
            COPY_SCALE(out, b);
            break;
        }
        break;
    case 4:
    case 7:
    case 8:
        translate = 1;
        switch (b->kind) {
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
            simplify = 1;
            /* fall through */
        case 8:
            multiply = 1;
            out->type = 8;
            COPY_SCALE(out, b);
            break;
        }
        break;
    }
    if (multiply) {
        func_0014FCD0(out->rows, a->rows, b->rows);
    } else if (translate) {
        func_001541D0(&out->rows[3], a->rows, &b->rows[3]);
        out->rows[3].v[3] = 1.0f;
    }
    if (simplify) {
        D_0035F954++;
        simplify_scale(out, &D_0035F950);
    }
    if (dst != out) {
        *dst = *out;
    }
}
