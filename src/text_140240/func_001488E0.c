/* profile: opt_nodf */
#include "func_001488E0.h"

typedef unk_func_00150580_0 Vector;
typedef unk_func_00156310_1 Transform;

void func_0012D940(unk_func_001488E0_4 *);
unk_func_001488E0_5 *func_001387B0(unk_func_001488E0_3 *);
s32 func_0014F600(Transform *, Transform *);
void func_00150060(Transform *, Vector *, Vector *, Vector *);
void func_00152040(Transform *, s32, Vector *, Vector *, Vector *, Vector *);
void func_00153920(Transform *, Transform *, Transform *);
void func_00155EC0(void *, void *);
Vector *func_00155EE0(Transform *);
void func_00155FA0(void *, Transform *);
void func_001565B0(Transform *, Vector *);
f32 func_001E60E0(f32);

static inline f32 square(f32 x) {
    return x * x;
}

static inline f32 lengthSquared(f32 z, f32 xSquared, f32 y) {
    return square(z) + (xSquared + square(y));
}

static inline void normalize(Vector *v) {
    f32 length = func_001E60E0(lengthSquared(v->unk_08, square(v->unk_00), v->unk_04));

    if (length != 0.0f) {
        f32 inverse = 1.0f / length;
        v->unk_00 = inverse * v->unk_00;
        v->unk_04 = inverse * v->unk_04;
        v->unk_08 = inverse * v->unk_08;
    }
}

static inline void cross(Vector *out, Vector *a, Vector *b) {
    out->unk_00 = a->unk_04 * b->unk_08 - a->unk_08 * b->unk_04;
    out->unk_04 = a->unk_08 * b->unk_00 - a->unk_00 * b->unk_08;
    out->unk_08 = a->unk_00 * b->unk_04 - a->unk_04 * b->unk_00;
}

static inline void makeUpright(Transform *transform, Vector *scale, Vector *x, Vector *y, Vector *z) {
    func_00150060(transform, x, y, z);
    y->bits_08 = 0;
    normalize(y);
    z->bits_00 = 0;
    z->bits_04 = 0;
    z->bits_08 = 0x3F800000;
    cross(x, y, z);
    normalize(x);
    func_00152040(transform, 5, x, y, z, func_00155EE0(transform));
    func_001565B0(transform, scale);
}

void func_001488E0(unk_func_001488E0_3 *arg0, unk_func_001488E0_4 *arg1,
                   Transform *arg2, Transform *arg3, Transform *arg4) {
    Transform product;
    Vector delta;
    Vector x;
    Vector y;
    Vector z;
    Transform *first = &arg0->unk_80;
    Transform *second = &arg0->unk_E0;
    Vector *offset;

    func_00153920(&product, arg4, arg3);
    offset = &func_001387B0(arg0)->unk_14;
    func_00155EC0(second, &delta);
    /* The original computes this offset but never applies it. */
    delta.unk_00 -= offset->unk_00;
    delta.unk_04 = delta.unk_04 - offset->unk_04;
    delta.unk_08 = delta.unk_08 - offset->unk_08;
    delta.bits_00 = 0;
    delta.bits_04 = 0;
    func_00153920(first, &product, first);
    func_00153920(second, &product, second);
    if (((arg0->unk_08 & 0x1000) ? 1 : 0) == 0 && func_0014F600(arg2, arg4) == 0) {
        makeUpright(first, &arg0->unk_48, &x, &y, &z);
        makeUpright(second, &arg0->unk_48, &x, &y, &z);
    }
    func_00155FA0(arg1->unk_24, second);
    func_0012D940(arg1);
}
