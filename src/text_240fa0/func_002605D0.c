/* profile: opt */
#include "func_00266D90.h"

s32 rand(void);

void func_002605D0(unk_func_00266E40_0 *arg0, unk_func_00266E40_0 *arg1, s32 arg2) {
    unk_func_00266E40_0 a;
    unk_func_00266E40_0 b;
    f32 f;
    s32 i;

    {
        f32 *d = (f32 *)&a;
        f32 *s = (f32 *)arg0;
        s32 j;
        for (j = 0; j < 3; j++) {
            d[j] = s[j];
        }
    }
    {
        f32 *d = (f32 *)&b;
        f32 *s = (f32 *)arg1;
        s32 j;
        for (j = 0; j < 3; j++) {
            d[j] = s[j];
        }
    }
    for (i = 0; i < 10; i++) {
        b.unk_00 = -1.0f + 2.0f * (f32)rand() / 2147483648.0f;
        b.unk_04 = -1.0f + 2.0f * (f32)rand() / 2147483648.0f;
        b.unk_08 = 0.0f;
        f = 0.0f;
        func_00266E40(0x10001, &a, &b, arg2, 1.0f + 2.0f * (f32)rand() / 2147483648.0f, f, f);
    }
}
