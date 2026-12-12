/* profile: opt_noprop */
#include "common.h"

typedef union {
    f32 f;
    u32 bits;
} unk_func_00156310_0;

typedef struct {
    s32 type;
    u8 pad_04[0xC];
    unk_func_00156310_0 unk_10[4][4];
    unk_func_00156310_0 unk_50[4];
} unk_func_00156310_1;

void func_00155FA0(unk_func_00156310_1 *, unk_func_00156310_1 *);
void func_00157260(f32 [4][4], f32, f32, f32, f32);

static inline void copyRow(unk_func_00156310_0 *out, unk_func_00156310_0 *in) {
    f32 x = in[0].f;
    f32 y = in[1].f;
    f32 z = in[2].f;
    f32 w = in[3].f;

    out[0].f = x;
    out[1].f = y;
    out[2].f = z;
    out[3].f = w;
}

void func_00156310(unk_func_00156310_1 *out, unk_func_00156310_1 *in) {
    unk_func_00156310_0 (*m)[4];

    switch (in->type) {
    case 1:
    case 2:
    case 5:
        if (out != in) {
            func_00155FA0(out, in);
        }
        break;
    case 3:
    case 4:
        m = out->unk_10;
        out->type = 2;
        m[0][0].bits = 0x3F800000;
        m[0][1].bits = 0;
        m[0][2].bits = 0;
        m[0][3].bits = 0;
        m[1][0].bits = 0;
        m[1][1].bits = 0x3F800000;
        m[1][2].bits = 0;
        m[1][3].bits = 0;
        m[2][0].bits = 0;
        m[2][1].bits = 0;
        m[2][2].bits = 0x3F800000;
        m[2][3].bits = 0;
        copyRow(m[3], in->unk_10[3]);
        out->unk_50[0].bits = 0x3F800000;
        out->unk_50[1].bits = 0x3F800000;
        out->unk_50[2].bits = 0x3F800000;
        out->unk_50[3].bits = 0x3F800000;
        break;
    case 6:
    case 7: {
        f32 inv;

        out->type = 5;
        inv = 1.0f / in->unk_50[0].f;
        out->unk_10[0][0].f = inv * in->unk_10[0][0].f;
        out->unk_10[0][1].f = inv * in->unk_10[0][1].f;
        out->unk_10[0][2].f = inv * in->unk_10[0][2].f;
        out->unk_10[0][3].bits = 0x3F800000;
        inv = 1.0f / in->unk_50[1].f;
        out->unk_10[1][0].f = inv * in->unk_10[1][0].f;
        out->unk_10[1][1].f = inv * in->unk_10[1][1].f;
        out->unk_10[1][2].f = inv * in->unk_10[1][2].f;
        out->unk_10[1][3].bits = 0x3F800000;
        inv = 1.0f / in->unk_50[2].f;
        out->unk_10[2][0].f = inv * in->unk_10[2][0].f;
        out->unk_10[2][1].f = inv * in->unk_10[2][1].f;
        out->unk_10[2][2].f = inv * in->unk_10[2][2].f;
        out->unk_10[2][3].bits = 0x3F800000;
        copyRow(out->unk_10[3], in->unk_10[3]);
        out->unk_10[0][3].bits = out->unk_10[1][3].bits = out->unk_10[2][3].bits = 0;
        out->unk_50[0].bits = 0x3F800000;
        out->unk_50[1].bits = 0x3F800000;
        out->unk_50[2].bits = 0x3F800000;
        out->unk_50[3].bits = 0x3F800000;
        break;
    }
    case 8: {
        union {
            f32 matrix[4][4];
            unk_func_00156310_0 rows[4][4];
        } temp;
        unk_func_00156310_0 *z;
        unk_func_00156310_0 *y;
        unk_func_00156310_0 *x;
        unk_func_00156310_0 *w;

        m = out->unk_10;
        func_00157260(temp.matrix, out->unk_50[0].f, out->unk_50[1].f, out->unk_50[2].f, out->unk_50[3].f);
        z = temp.rows[2];
        y = temp.rows[1];
        x = temp.rows[0];
        w = temp.rows[3];
        copyRow(w, m[3]);
        copyRow(m[0], x);
        copyRow(m[1], y);
        copyRow(m[2], z);
        copyRow(m[3], w);
        out->unk_50[0].bits = 0x3F800000;
        out->unk_50[1].bits = 0x3F800000;
        out->unk_50[2].bits = 0x3F800000;
        out->unk_50[3].bits = 0x3F800000;
        out->type = 5;
        break;
    }
    case 0:
        break;
    }
}
