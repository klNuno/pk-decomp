/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_002FEA30_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_002FEA30_0;

extern "C" {
s32 func_002EA770(...);
s32 func_002EA780(...);

class unk_func_002FEA30_2 {
public:
    s32 unk_00;
    virtual void unk_vf08(void *, s32, s32);
};
}

#define SWAP(v) { \
    f32 t; \
    s64 r; \
    s64 *p; \
    f32 *q; \
    t = v; \
    p = (s64 *)&t; \
    r = (*p >> 24) | ((*p >> 8) & 0xFF00) | ((*p << 8) & 0xFF0000) | (*p << 24); \
    q = (f32 *)&r; \
    v = t = *q; \
}

extern "C" {
void func_002FEA30(unk_func_002FEA30_0 *arg0, unk_func_002FEA30_2 *arg1) {
    f32 x;
    f32 y;
    f32 z;

    x = arg0->unk_04;
    if (func_002EA770(func_002EA780()) == 1) {
        SWAP(x);
    }
    arg1->unk_vf08(&x, 4, 1);
    y = arg0->unk_00;
    if (func_002EA770(func_002EA780()) == 1) {
        SWAP(y);
    }
    arg1->unk_vf08(&y, 4, 1);
    z = arg0->unk_08;
    if (func_002EA770(func_002EA780()) == 1) {
        SWAP(z);
    }
    arg1->unk_vf08(&z, 4, 1);
}
}
