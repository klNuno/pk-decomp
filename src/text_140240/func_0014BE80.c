/* profile: opt_300 */
#include "func_0014BE80.h"

typedef unk_func_0014BE80_0 Vector;

void func_00138EF0(Vector *, Vector *, Vector *, Vector *);
void func_0014FDE0(void *, Vector *);
f32 func_001E60E0(f32);

static inline f32 square(f32 x) {
    return x * x;
}

static inline f32 lengthSquared(f32 z, f32 xSquared, f32 y) {
    return square(z) + (xSquared + square(y));
}

#define ABS(x) ((x) > 0.0f ? (x) : -(x))

static inline void normalize(Vector *v) {
    f32 y = v->unk_04;
    f32 x = v->unk_00;
    f32 z = v->unk_08;
    f32 t = func_001E60E0(x * x + y * y + z * z);
    if (t != 0.0f) {
        f32 r = 1.0f / t;
        v->unk_00 = r * v->unk_00;
        v->unk_04 = r * v->unk_04;
        v->unk_08 = r * v->unk_08;
    }
}

static inline void cross(Vector *p, Vector *a, Vector *b) {
    p->unk_00 = a->unk_04 * b->unk_08 - a->unk_08 * b->unk_04;
    p->unk_04 = a->unk_08 * b->unk_00 - a->unk_00 * b->unk_08;
    p->unk_08 = a->unk_00 * b->unk_04 - a->unk_04 * b->unk_00;
}

void func_0014BE80(void *arg0, unk_func_0014BE80_1 *arg1, Vector *from,
                   Vector *to, Vector *xAxis, Vector *yAxis, Vector *zAxis) {
    Vector delta;
    u32 *ptr = (u32 *)&delta;
    u8 small;

    yAxis->unk_00 = from->unk_00 - to->unk_00;
    yAxis->unk_04 = from->unk_04 - to->unk_04;
    yAxis->unk_08 = from->unk_08 - to->unk_08;
    ptr[0] = yAxis->bits[0];
    ptr[1] = yAxis->bits[1];
    ptr[2] = yAxis->bits[2];
    small = (ABS(yAxis->unk_00) < 0.001f && ABS(yAxis->unk_04) < 0.001f) && ABS(yAxis->unk_08) < 0.001f;
    if (!small) {
        normalize(yAxis);
    }
    func_00138EF0(&delta, &delta, zAxis, zAxis);
    if (func_001E60E0(lengthSquared(delta.unk_08, square(delta.unk_00), delta.unk_04)) < 0.2f) {
        func_0014FDE0(arg1->unk_24, zAxis);
    }
    cross(xAxis, yAxis, zAxis);
    if (0.0f == xAxis->unk_00 && 0.0f == xAxis->unk_04 && 0.0f == xAxis->unk_08) {
        func_0014FDE0(arg1->unk_24, zAxis);
        cross(xAxis, yAxis, zAxis);
    }
    normalize(xAxis);
    cross(zAxis, xAxis, yAxis);
    normalize(zAxis);
}
