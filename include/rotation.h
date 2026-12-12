#ifndef ROTATION_H
#define ROTATION_H

#include "eval.h"
#include "matrix.h"

f32 func_00114D70(f32);
f32 func_00115110(f32);
f32 func_00151360(f32);
f32 func_001E60E0(f32);
void func_0012DAE0(void *);
Matrix *func_001979C0(void *);
void func_00155C70(void *);
void func_0014F6B0(Matrix *, Vec *, Vec *, Vec *);
void func_00150ED0(Matrix *);
void func_00154B00(Matrix *, Matrix *);
void func_0019A230(void *);
void func_0012D940(void *);
s32 *func_00239E30(s32, s32 *, Result *, Matrix *, void *, u8);
void func_0014FFA0(Matrix *, Vec *);
void func_0014FEA0(Matrix *, Vec *);
void func_0014FDE0(Matrix *, Vec *);
void func_00155FA0(Matrix *, Matrix *);
void func_00150060(Matrix *, Vec *, Vec *, Vec *);

#define NORMALIZE(dst, src) { \
    f32 len = func_001E60E0(func_00151360((src).x) + func_00151360((src).y) + func_00151360((src).z)); \
    if (len != 0.0f) { \
        len = 1.0f / len; \
        (dst).x = len * (src).x; \
        (dst).y = len * (src).y; \
        (dst).z = len * (src).z; \
    } else { \
        (dst) = (src); \
    } \
}

#define CROSS(dst, lhs, rhs) { \
    (dst).x = (lhs).y * (rhs).z - (lhs).z * (rhs).y; \
    (dst).y = (lhs).z * (rhs).x - (lhs).x * (rhs).z; \
    (dst).z = (lhs).x * (rhs).y - (lhs).y * (rhs).x; \
}

#endif
