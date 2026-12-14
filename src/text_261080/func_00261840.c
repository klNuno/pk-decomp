#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00261840_0;

/* The definition takes (u32, T *, T *, s32, f32, f32, f32); ints and floats use separate registers, so listing the floats first passes the same values and only changes the order the compiler loads them. */
void func_00266E40(s32, unk_func_00261840_0 *, unk_func_00261840_0 *, f32, f32, s32, f32);
s32 rand(void);
extern s8 D_00360234;

static inline void copy(unk_func_00261840_0 *d, unk_func_00261840_0 *s) {
    d->unk_00 = s->unk_00;
    d->unk_04 = s->unk_04;
    d->unk_08 = s->unk_08;
}

void func_00261840(unk_func_00261840_0 *arg0, unk_func_00261840_0 *arg1, s32 arg2) {
    unk_func_00261840_0 a;
    unk_func_00261840_0 b;
    f32 s;
    f32 t;
    s32 i;

    copy((unk_func_00261840_0 *)(s32)&a, arg0);
    copy((unk_func_00261840_0 *)(s32)&b, arg1);
    for (i = 0; i < 10; i++) {
        ((f32 *)&b)[0] = -1.0f + (2.0f * (f32)rand()) / 2147483648.0f;
        ((f32 *)&b)[1] = -1.0f + (2.0f * (f32)rand()) / 2147483648.0f;
        ((f32 *)&b)[2] = 0.0f;
        s = 0.01f + (0.09f * (f32)rand()) / 2147483648.0f;
        if (D_00360234) {
            t = 0.2f + (0.8f * (f32)rand()) / 2147483648.0f;
        } else {
            t = 1.0f + (2.0f * (f32)rand()) / 2147483648.0f;
        }
        func_00266E40(0x10003, &a, &b, t, s, arg2, s);
    }
}
