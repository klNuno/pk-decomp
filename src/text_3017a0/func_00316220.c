#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_00316220_0;

f32 func_00114E58(f32);
f32 func_00115110(f32);
f32 func_001157B8(f32, f32);
f32 func_001E60E0(f32);

void func_00316220(unk_func_00316220_0 *arg0, unk_func_00316220_0 *arg1, unk_func_00316220_0 *arg2, f32 arg3) {
    f32 c;
    f32 s;
    f32 angle;
    f32 inv;
    f32 k0;
    f32 k1;

    if ((f64)(arg2->unk_04 * arg1->unk_04 + arg2->unk_00 * arg1->unk_00 + arg2->unk_08 * arg1->unk_08 + arg2->unk_0C * arg1->unk_0C) < 0.0) {
        arg2->unk_00 = -arg2->unk_00;
        arg2->unk_04 = -arg2->unk_04;
        arg2->unk_08 = -arg2->unk_08;
        arg2->unk_0C = -arg2->unk_0C;
    }
    c = arg1->unk_00 * arg2->unk_00 + arg1->unk_04 * arg2->unk_04 + arg1->unk_08 * arg2->unk_08 + arg1->unk_0C * arg2->unk_0C;
    s = func_001E60E0(func_00114E58(1.0f - c * c));
    if (func_00114E58(s) < 0.001f) {
        arg0->unk_00 = arg1->unk_00;
        arg0->unk_04 = arg1->unk_04;
        arg0->unk_08 = arg1->unk_08;
        arg0->unk_0C = arg1->unk_0C;
    } else {
        angle = func_001157B8(s, c);
        inv = 1.0f / s;
        k0 = inv * func_00115110((1.0f - arg3) * angle);
        k1 = inv * func_00115110(arg3 * angle);
        arg0->unk_00 = arg1->unk_00 * k0 + arg1->unk_00 * k1;
        arg0->unk_04 = arg1->unk_04 * k0 + arg1->unk_04 * k1;
        arg0->unk_08 = arg1->unk_08 * k0 + arg1->unk_08 * k1;
        arg0->unk_0C = arg1->unk_0C * k0 + arg1->unk_0C * k1;
    }
}
