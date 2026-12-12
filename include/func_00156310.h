#ifndef FUNC_00156310_H
#define FUNC_00156310_H

#include "func_00150580.h"

typedef union {
    f32 f;
    u32 bits;
} unk_func_00156310_0;

typedef struct {
    f32 x, y, z, w;
} unk_func_00156310_2;

typedef union {
    unk_func_00156310_0 rows[4][4];
    unk_func_00156310_2 vectors[4];
    f32 matrix[4][4];
} unk_func_00156310_3;

typedef struct {
    s32 type;
    u8 pad_04[0xC];
    unk_func_00156310_3 basis;
    unk_func_00156310_0 unk_50[4];
} unk_func_00156310_1;

f32 func_00114D70(f32);
f32 func_00115110(f32);
void func_0014FCD0(void *, void *, void *);
void func_00156DC0(unk_func_00156310_1 *, unk_func_00150580_0 *);
void func_00156310(unk_func_00156310_1 *, unk_func_00156310_1 *);
void func_00150BF0(void *, void *, void *);
void func_00157260(f32 [4][4], f32, f32, f32, f32);

static inline void copyRow(unk_func_00156310_0 *out, unk_func_00156310_0 *in) {
    f32 x = in[0].f;
    f32 y = in[1].f;
    f32 z = in[2].f;
    f32 w = in[3].f;

    out[0].f = x;
    out[1].f = y;
    out[2].f = z;
    out[3].f = w;
}

static inline void copy_scale(unk_func_00150580_0 *out, unk_func_00156310_0 *in) {
    f32 x = in[0].f;
    f32 y = in[1].f;
    f32 z = in[2].f;

    out->unk_00 = x;
    out->unk_04 = y;
    out->unk_08 = z;
}

static inline void scale_row(unk_func_00156310_0 *row, f32 *values, f32 scale) {
    row[0].f = scale * values[0];
    row[1].f = scale * values[1];
    row[2].f = scale * values[2];
    row[3].bits = 0x3F800000;
}

#endif
