/* profile: opt_300 */
#include "common.h"

typedef union {
    f32 f;
    u32 bits;
} unk_func_00155810_0;

typedef struct {
    s32 type;
    u8 pad_04[0xC];
    f32 unk_10[4][4];
    f32 unk_50[4];
} unk_func_00155810_1;

void func_00155810(unk_func_00155810_0 *out, unk_func_00155810_1 *arg1, unk_func_00155810_0 *v) {
    switch (arg1->type) {
    case 1:
    case 2:
        if (out != v) {
            out[0].bits = v[0].bits;
            out[1].bits = v[1].bits;
            out[2].bits = v[2].bits;
        }
        break;
    case 3:
    case 4:
        out[0].f = v[0].f * arg1->unk_50[0];
        out[1].f = v[1].f * arg1->unk_50[1];
        out[2].f = v[2].f * arg1->unk_50[2];
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        if (v == out) {
            union {
                u32 bits[4];
                f32 f[4];
            } temp;

            ((u32 *)&temp)[0] = v[0].bits;
            ((u32 *)&temp)[1] = v[1].bits;
            ((u32 *)&temp)[2] = v[2].bits;
            out[0].f = arg1->unk_10[0][0] * temp.f[0] + arg1->unk_10[1][0] * temp.f[1]
                     + arg1->unk_10[2][0] * temp.f[2];
            out[1].f = arg1->unk_10[0][1] * temp.f[0] + arg1->unk_10[1][1] * temp.f[1]
                     + arg1->unk_10[2][1] * temp.f[2];
            out[2].f = arg1->unk_10[0][2] * temp.f[0] + arg1->unk_10[1][2] * temp.f[1]
                     + arg1->unk_10[2][2] * temp.f[2];
        } else {
            out[0].f = arg1->unk_10[0][0] * v[0].f + arg1->unk_10[1][0] * v[1].f
                     + arg1->unk_10[2][0] * v[2].f;
            out[1].f = arg1->unk_10[0][1] * v[0].f + arg1->unk_10[1][1] * v[1].f
                     + arg1->unk_10[2][1] * v[2].f;
            out[2].f = arg1->unk_10[0][2] * v[0].f + arg1->unk_10[1][2] * v[1].f
                     + arg1->unk_10[2][2] * v[2].f;
        }
        break;
    case 0:
        break;
    }
}
