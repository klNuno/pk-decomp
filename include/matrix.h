#ifndef MATRIX_H
#define MATRIX_H

#include "common.h"

typedef struct {
    f32 v[4];
} MatrixRow;

typedef struct {
    union {
        s32 type;
        u32 kind;
    };
    u8 pad_04[0xC];
    MatrixRow rows[4];
    MatrixRow scale;
} __attribute__((aligned(16))) Matrix;

void func_0014FCD0(MatrixRow *, MatrixRow *, MatrixRow *);
void func_00152E80(Matrix *, Matrix *, Matrix *);
void func_00153920(Matrix *, Matrix *, Matrix *);

#endif
