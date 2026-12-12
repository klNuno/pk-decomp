#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} Vector;

typedef struct unk_func_0014A970_1 {
    u8 pad_00[0x3C];
    f32 unk_3C;
    f32 unk_40;
    f32 unk_44;
    u8 pad_48[0x38];
    u8 unk_80[0x60];
    u8 unk_E0[0x60];
} unk_func_0014A970_1;

Vector *func_00155EE0(void *);
void func_00155DA0(void *, Vector *, Vector *);
f32 func_001E60E0(f32);

static inline f32 mul(f32 x, f32 y) {
    return x * y;
}

#define ABS(x) ((x) > 0.0f ? (x) : -(x))

static inline f32 lengthSquared(f32 z, f32 xSquared, f32 y) {
    return z * z + (xSquared + y * y);
}

void func_0014A970(unk_func_0014A970_1 *arg0, f32 step) {
    void *transform;
    Vector *start;
    Vector *end;
    Vector direction;
    f32 len;
    f32 inv;
    f32 distance;
    u8 small;

    transform = arg0->unk_E0;
    start = func_00155EE0(arg0->unk_80);
    end = func_00155EE0(transform);
    direction.unk_00 = end->unk_00 - start->unk_00;
    direction.unk_04 = end->unk_04 - start->unk_04;
    direction.unk_08 = end->unk_08 - start->unk_08;
    small = (ABS(direction.unk_00) < 0.001f && ABS(direction.unk_04) < 0.001f) && ABS(direction.unk_08) < 0.001f;
    if (!small) {
        len = func_001E60E0(lengthSquared(direction.unk_08, direction.unk_00 * direction.unk_00, direction.unk_04));
        if (len != 0.0f) {
            inv = 1.0f / len;
            direction.unk_00 = inv * direction.unk_00;
            direction.unk_04 = inv * direction.unk_04;
            direction.unk_08 = inv * direction.unk_08;
        }
    } else {
        direction.unk_00 = 0.0f;
        direction.unk_04 = 0.0f;
        direction.unk_08 = 0.0f;
    }
    distance = mul(direction.unk_00 * arg0->unk_3C + direction.unk_04 * arg0->unk_40 + direction.unk_08 * arg0->unk_44, step);
    direction.unk_00 = direction.unk_00 * distance;
    direction.unk_04 = direction.unk_04 * distance;
    direction.unk_08 = direction.unk_08 * distance;
    func_00155DA0(transform, start, &direction);
}
