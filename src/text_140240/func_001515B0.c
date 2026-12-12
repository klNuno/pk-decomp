/* profile: opt_noprop */
#pragma opt_common_subs off
#include "func_00156310.h"

static inline f32 magnitude(f32 value) {
    return value > 0.0f ? value : -value;
}

static inline u8 near_vector(unk_func_00156310_0 *a, unk_func_00156310_0 *b, f32 tolerance) {
    unk_func_00156310_0 *q, *p;
    f32 x = a[0].f;
    f32 delta = x - b[0].f;
    f32 zero = 0.0f;

    p = a;
    q = b;

    /* The third comparison uses the first vector's X again in the EU executable. */
    return (delta > zero ? delta : -delta) < tolerance &&
           magnitude(p[1].f - q[1].f) < tolerance &&
           magnitude(x - q[2].f) < tolerance;
}

static inline u8 near_matrix(unk_func_00156310_1 *a, unk_func_00156310_1 *b, f32 tolerance) {
    f32 delta = a->basis.rows[0][0].f - b->basis.rows[0][0].f;
    f32 zero = 0.0f;

    return (delta > zero ? delta : -delta) < tolerance &&
           magnitude(a->basis.rows[0][1].f - b->basis.rows[0][1].f) < tolerance &&
           magnitude(a->basis.rows[0][2].f - b->basis.rows[0][2].f) < tolerance &&
           magnitude(a->basis.rows[0][3].f - b->basis.rows[0][3].f) < tolerance &&
           magnitude(a->basis.rows[1][0].f - b->basis.rows[1][0].f) < tolerance &&
           magnitude(a->basis.rows[1][1].f - b->basis.rows[1][1].f) < tolerance &&
           magnitude(a->basis.rows[1][2].f - b->basis.rows[1][2].f) < tolerance &&
           magnitude(a->basis.rows[1][3].f - b->basis.rows[1][3].f) < tolerance &&
           magnitude(a->basis.rows[2][0].f - b->basis.rows[2][0].f) < tolerance &&
           magnitude(a->basis.rows[2][1].f - b->basis.rows[2][1].f) < tolerance &&
           magnitude(a->basis.rows[2][2].f - b->basis.rows[2][2].f) < tolerance &&
           magnitude(a->basis.rows[2][3].f - b->basis.rows[2][3].f) < tolerance &&
           magnitude(a->basis.rows[3][0].f - b->basis.rows[3][0].f) < tolerance &&
           magnitude(a->basis.rows[3][1].f - b->basis.rows[3][1].f) < tolerance &&
           magnitude(a->basis.rows[3][2].f - b->basis.rows[3][2].f) < tolerance &&
           magnitude(a->basis.rows[3][3].f - b->basis.rows[3][3].f) < tolerance;
}

s32 func_001515B0(unk_func_00156310_1 *a, unk_func_00156310_1 *b, f32 tolerance) {
    s32 type = a->type;
    s32 equal;

    if (type != b->type) {
        return 0;
    }
    switch (type) {
    case 1:
        equal = 1;
        return (u8)equal;
    case 3:
    case 4:
        equal = near_vector(a->unk_50, b->unk_50, tolerance);
        if (!equal) {
            break;
        }
        /* fallthrough */
    case 2:
        equal = near_vector(a->basis.rows[3], b->basis.rows[3], tolerance);
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        return near_matrix(a, b, tolerance);
    case 0:
    default:
        equal = 0;
        break;
    }
    return equal;
}
