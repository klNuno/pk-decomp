#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_0018D6A0_0;

f32 func_001E60E0(f32);

void func_0018D6A0(unk_func_0018D6A0_0 *arg0, unk_func_0018D6A0_0 *arg1) {
    f32 x;
    f32 y;
    f32 z;
    f32 len;
    f32 az;
    f32 t;
    f32 l3;
    f32 ax;
    f32 nz;
    f32 ay;
    f32 l2;
    f32 inv;

    ay = arg0->unk_04;
    az = arg0->unk_08;
    ax = arg0->unk_00;
    x = -ay;
    y = ax;
    z = 0.0f;
    nz = -az;
    len = x * x + y * y + z * z;
    t = nz * nz + z * z;
    l2 = ay * ay - -t;
    l3 = ax * ax - -t;
    if (l2 > len) {
        x = 0.0f;
        y = nz;
        z = ay;
        len = l2;
    }
    if (l3 > len) {
        x = nz;
        y = 0.0f;
        z = ax;
        len = l3;
    }
    inv = 1.0f / func_001E60E0(len);
    x *= inv;
    y *= inv;
    z *= inv;
    arg1->unk_00 = x;
    arg1->unk_04 = y;
    arg1->unk_08 = z;
}
