#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00172680_0;

void func_00155810(unk_func_00172680_0 *, void *, unk_func_00172680_0 *);
f32 func_001E60E0(f32);
extern unk_func_00172680_0 D_0036EE20;
extern unk_func_00172680_0 D_0036EE30;

static inline f32 sq(f32 x) { return x * x; }

void func_00172680(void *arg0, unk_func_00172680_0 *arg1, f32 arg2, f32 arg3) {
    unk_func_00172680_0 up;
    unk_func_00172680_0 t;
    unk_func_00172680_0 c;
    f32 len;
    f32 inv;

    up.unk_08 = -1.0f;
    up.unk_00 = 0.0f;
    up.unk_04 = 0.0f;
    func_00155810(&t, arg0, &up);
    D_0036EE20.unk_00 = arg1->unk_00;
    D_0036EE20.unk_04 = arg1->unk_04;
    D_0036EE20.unk_08 = arg1->unk_08;
    len = func_001E60E0(sq(D_0036EE20.unk_08) + (sq(D_0036EE20.unk_00) + D_0036EE20.unk_04 * D_0036EE20.unk_04));
    if (len != 0.0f) {
        inv = 1.0f / len;
        D_0036EE20.unk_00 = inv * D_0036EE20.unk_00;
        D_0036EE20.unk_04 = inv * D_0036EE20.unk_04;
        D_0036EE20.unk_08 = inv * D_0036EE20.unk_08;
    }
    c.unk_00 = D_0036EE20.unk_04 * t.unk_08 - D_0036EE20.unk_08 * t.unk_04;
    c.unk_04 = D_0036EE20.unk_08 * t.unk_00 - D_0036EE20.unk_00 * t.unk_08;
    c.unk_08 = D_0036EE20.unk_00 * t.unk_04 - D_0036EE20.unk_04 * t.unk_00;
    {
        f32 fy = c.unk_04;
        f32 fx = c.unk_00;
        f32 fz = c.unk_08;
        f32 yy = fy * fy;
        f32 xx = fx * fx;
        len = func_001E60E0(xx + yy + fz * fz);
    }
    if (len != 0.0f) {
        inv = 1.0f / len;
        D_0036EE30.unk_00 = inv * c.unk_00;
        D_0036EE30.unk_04 = inv * c.unk_04;
        D_0036EE30.unk_08 = inv * c.unk_08;
    } else {
        D_0036EE30 = c;
    }
    D_0036EE30.unk_00 *= arg2;
    D_0036EE30.unk_04 *= arg2;
    D_0036EE30.unk_08 *= arg2;
    D_0036EE20.unk_00 *= arg3;
    D_0036EE20.unk_04 *= arg3;
    D_0036EE20.unk_08 *= arg3;
}
