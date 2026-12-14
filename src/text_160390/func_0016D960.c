#include "common.h"

typedef struct {
    f32 unk_00[4];
    f32 unk_10[4];
    f32 unk_20;
    f32 unk_24;
    u8 pad_28[8];
    s32 unk_30;
} unk_func_0016D960_0;

f32 func_00114E58(f32);
s32 func_001273A8(f32);
extern f32 *D_0035FBBC;
extern f32 D_0035FBC0;

#define ABS(x) ((x) < 0.0f ? -(x) : (x))
#define SET_PAIR(n) \
    b##n = left * arg1->unk_00[n]; \
    c##n = right * arg2->unk_00[n]; \
    arg0->unk_00[n] = b##n + c##n + D_0035FBC0 * *(f32 *)((u8 *)D_0035FBBC + off##n); \
    arg0->unk_10[n] = left * arg1->unk_10[n] + right * arg2->unk_10[n]

void func_0016D960(unk_func_0016D960_0 *arg0, unk_func_0016D960_0 *arg1,
                   unk_func_0016D960_0 *arg2, f32 arg3) {
    f32 delta;
    f32 left;
    f32 right;
    s32 index;
    s32 off0;
    s32 off1;
    s32 off2;
    s32 off3;
    f32 b0;
    f32 c0;
    f32 b1;
    f32 c1;
    f32 b2;
    f32 c2;
    f32 b3;
    f32 c3;
    f32 f0;
    f32 a;
    f32 b;

    delta = arg2->unk_24 - arg1->unk_24;
    if (delta != 0.0f) {
        right = (arg3 - arg1->unk_24) / delta;
    } else {
        right = 1.0f;
    }
    left = 1.0f - right;
    f0 = arg1->unk_20;
    a = 1.5564321f;
    b = 3.465988f;
    index = func_001273A8(1024.0f * func_00114E58(a * f0 + b * arg3));
    if (ABS(left) < 1e-7f || ABS(right) < 1e-7f) {
        arg0->unk_30 = 1;
    } else {
        arg0->unk_30 = 0;
    }
    index &= 0x7FF;
    off1 = (index + 1) * 4;
    off0 = index * 4;
    off2 = (index + 2) * 4;
    off3 = (index + 3) * 4;
    SET_PAIR(0);
    SET_PAIR(1);
    SET_PAIR(2);
    SET_PAIR(3);
}
