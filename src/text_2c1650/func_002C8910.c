#include "common.h"

typedef struct unk_func_002C8910_0 {
    f32 unk_00[16];
} __attribute__((aligned(16))) unk_func_002C8910_0;

f32 dptofp(s64);
extern s8 D_007B7B8C[];
extern unk_func_002C8910_0 *D_007B83E4[];

void func_002C8910(s64 *arg0) {
    unk_func_002C8910_0 sp30;
    f32 *p;

    p = (f32 *)&sp30;
    *p++ = dptofp(arg0[0]);
    *p++ = dptofp(arg0[1]);
    *p++ = dptofp(arg0[2]);
    *p++ = dptofp(arg0[3]);
    *p++ = dptofp(arg0[4]);
    *p++ = dptofp(arg0[5]);
    *p++ = dptofp(arg0[6]);
    *p++ = dptofp(arg0[7]);
    *p++ = dptofp(arg0[8]);
    *p++ = dptofp(arg0[9]);
    *p++ = dptofp(arg0[10]);
    *p++ = dptofp(arg0[11]);
    *p++ = dptofp(arg0[12]);
    *p++ = dptofp(arg0[13]);
    *p++ = dptofp(arg0[14]);
    *p++ = dptofp(arg0[15]);
    *D_007B83E4[0] = sp30;
    D_007B7B8C[0] = 1;
}
