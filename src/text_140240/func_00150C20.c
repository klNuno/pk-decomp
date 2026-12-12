/* profile: opt_300 */
#include "func_00156310.h"

extern char D_00347D50[];
extern char D_00347D70[];

s32 func_0011B418(const char *, ...);
void func_0014FD50(void *, void *);
void func_00155C70(void *);

static inline void negate_position(unk_func_00156310_0 *dst, unk_func_00156310_0 *src) {
    if (1.0f != src[3].f) {
        func_0011B418(D_00347D50, 0x9A);
        func_0011B418(D_00347D70);
        for (;;) {
        }
    }
    dst[0].f = -src[0].f;
    dst[1].f = -src[1].f;
    dst[2].f = -src[2].f;
    dst[3].f = 1.0f;
}

static inline void reset_scale(unk_func_00156310_1 *m) {
    m->unk_50[0].bits = 0x3F800000;
    m->unk_50[1].bits = 0x3F800000;
    m->unk_50[2].bits = 0x3F800000;
    m->unk_50[3].bits = 0x3F800000;
}

static inline void swap(f32 *x, f32 *y) {
    f32 tmp = *x;
    *x = *y;
    *y = tmp;
}

void func_00150C20(unk_func_00156310_1 *out, unk_func_00156310_1 *in) {
    unk_func_00156310_0 (*src)[4];
    unk_func_00156310_0 *pos;
    unk_func_00156310_0 (*dst)[4];

    switch (in->type) {
    case 1:
        if (out != in) {
            func_00155C70(out);
        }
        break;
    case 2:
        if (out == in) {
            negate_position(out->basis.rows[3], in->basis.rows[3]);
            break;
        }
        /* fallthrough */
    case 3:
    case 4:
        out->type = 2;
        out->basis.rows[0][0].bits = 0x3F800000;
        out->basis.rows[0][1].bits = 0;
        out->basis.rows[0][2].bits = 0;
        out->basis.rows[0][3].bits = 0;
        out->basis.rows[1][0].bits = 0;
        out->basis.rows[1][1].bits = 0x3F800000;
        out->basis.rows[1][2].bits = 0;
        out->basis.rows[1][3].bits = 0;
        out->basis.rows[2][0].bits = 0;
        out->basis.rows[2][1].bits = 0;
        out->basis.rows[2][2].bits = 0x3F800000;
        out->basis.rows[2][3].bits = 0;
        reset_scale(out);
        negate_position(out->basis.rows[3], in->basis.rows[3]);
        break;
    case 6:
    case 7:
        func_00156310(out, in);
        in = out;
        /* fallthrough */
    case 5:
        dst = out->basis.rows;
        src = in->basis.rows;
        pos = out->basis.rows[3];
        out->type = 5;
        if (dst == src) {
            swap(&in->basis.rows[0][1].f, &in->basis.rows[1][0].f);
            swap(&in->basis.rows[0][2].f, &in->basis.rows[2][0].f);
            swap(&in->basis.rows[1][2].f, &in->basis.rows[2][1].f);
        } else {
            func_0014FD50(dst, src);
        }
        negate_position(pos, in->basis.rows[3]);
        func_00150BF0(pos, dst, pos);
        reset_scale(out);
        break;
    case 8:
        if (out != in) {
            func_00155C70(out);
        }
        break;
    }
}
