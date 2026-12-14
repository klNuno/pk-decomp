/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_001DDEB0_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_001DDEB0_0;

typedef struct unk_func_001DDEB0_2 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_001DDEB0_2;

typedef struct unk_func_001DDEB0_1 {
    u8 pad_00[0x14];
    unk_func_001DDEB0_0 unk_14;
    f32 unk_20;
    s32 unk_24;
    unk_func_001DDEB0_0 unk_28;
    unk_func_001DDEB0_0 unk_34;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s16 unk_4C;
    u8 pad_4E[0x226];
    unk_func_001DDEB0_0 unk_274;
    u8 pad_280[0x8];
    f32 unk_288;
    u8 unk_28C;
    u8 pad_28D[0x493];
    unk_func_001DDEB0_0 *unk_720;
    unk_func_001DDEB0_0 *unk_724;
    unk_func_001DDEB0_0 unk_728;
    unk_func_001DDEB0_0 unk_734;
    u8 unk_740[0x60];
} unk_func_001DDEB0_1;

void func_001DDDE0(void *, unk_func_001DDEB0_0 *, unk_func_001DDEB0_0 *);
s32 func_001E3770(unk_func_001DDEB0_0 *, unk_func_001DDEB0_0 *, unk_func_001DDEB0_0 *, f32);
s32 func_001E2EF0(unk_func_001DDEB0_0 *, unk_func_001DDEB0_0 *, unk_func_001DDEB0_0 *, unk_func_001DDEB0_0 *, unk_func_001DDEB0_0 *, f32 *, unk_func_001DDEB0_0 *, unk_func_001DDEB0_0 *);
f32 func_001E60E0(f32);
unk_func_001DDEB0_0 *func_00155EE0(s32);
void func_001559E0(void *, s32, unk_func_001DDEB0_0 *);
void func_001DC2A0(unk_func_001DDEB0_0 *, unk_func_001DDEB0_0 *, unk_func_001DDEB0_0 *, s32, f32, f32, s32, s16, s16, s32, s16, unk_func_001DDEB0_0 *, void *);

static inline void func_001DDEB0_copy(unk_func_001DDEB0_0 *out, unk_func_001DDEB0_0 *in) {
    s32 i;
    for (i = 0; i < 3; i++) {
        ((s32 *)out)[i] = ((s32 *)in)[i];
    }
}

static inline void func_001DDEB0_neg(unk_func_001DDEB0_0 *out, unk_func_001DDEB0_0 *in) {
    f32 *y = &out->unk_04;
    f32 *z = &out->unk_08;
    out->unk_00 = -in->unk_00;
    *y = -in->unk_04;
    *z = -in->unk_08;
}

static inline void func_001DDEB0_sub(unk_func_001DDEB0_0 *out, unk_func_001DDEB0_0 *a, unk_func_001DDEB0_0 *b) {
    f32 *y = &out->unk_04;
    f32 *z = &out->unk_08;
    out->unk_00 = a->unk_00 - b->unk_00;
    *y = a->unk_04 - b->unk_04;
    *z = a->unk_08 - b->unk_08;
}

static inline void func_001DDEB0_add(unk_func_001DDEB0_0 *out, unk_func_001DDEB0_0 *a) {
    f32 *z = &out->unk_08;
    f32 *y = &out->unk_04;
    out->unk_00 = out->unk_00 + a->unk_00;
    *y = *y + a->unk_04;
    *z = *z + a->unk_08;
}

static inline void func_001DDEB0_norm(unk_func_001DDEB0_0 *out, unk_func_001DDEB0_0 *in) {
    f32 *y = &in->unk_04;
    f32 *z = &in->unk_08;
    f32 fy = *y;
    f32 fx = in->unk_00;
    f32 fz = *z;
    f32 len = func_001E60E0(fx * fx + fy * fy + fz * fz);
    if (len != 0.0f) {
        len = 1.0f / len;
        out->unk_00 = len * in->unk_00;
        out->unk_04 = len * fy;
        out->unk_08 = len * fz;
    } else {
        *out = *in;
    }
}

void func_001DDEB0(unk_func_001DDEB0_1 *arg0) {
    f32 d[6];
    unk_func_001DDEB0_0 A;
    unk_func_001DDEB0_0 B;
    unk_func_001DDEB0_0 C;
    unk_func_001DDEB0_0 D;
    unk_func_001DDEB0_0 E;
    unk_func_001DDEB0_0 F;
    unk_func_001DDEB0_0 G;
    unk_func_001DDEB0_0 H;
    unk_func_001DDEB0_0 I;
    unk_func_001DDEB0_0 tmp;
    f32 t;
    u8 hit;
    s16 n;
    s16 idx;
    f32 hx, hy, hz;
    f32 bx, by, bz;
    f32 cx, cy, cz;
    f32 s;
    unk_func_001DDEB0_0 *a;
    unk_func_001DDEB0_0 *b;

    hit = 0;
    t = 0.0f;
    a = arg0->unk_720;
    b = arg0->unk_724;
    cx = a->unk_00 + (bx = b->unk_00);
    cy = a->unk_04 + (by = b->unk_04);
    cz = a->unk_08 + (bz = b->unk_08);
    cx = 0.5f * cx;
    cy = 0.5f * cy;
    cz = 0.5f * cz;
    hx = bx - cx;
    hy = by - cy;
    hz = bz - cz;
    arg0->unk_734.unk_00 = cx + hx;
    arg0->unk_728.unk_00 = cx - hx;
    arg0->unk_734.unk_04 = cy + hy;
    arg0->unk_728.unk_04 = cy - hy;
    arg0->unk_734.unk_08 = cz + hz;
    arg0->unk_728.unk_08 = cz - hz;
    func_001DDDE0(arg0->unk_740, &arg0->unk_728, &arg0->unk_734);
    if (!func_001E3770(&arg0->unk_14, &arg0->unk_728, &arg0->unk_734, arg0->unk_20)) {
        return;
    }
    if (arg0->unk_28C) {
        s = arg0->unk_20;
        arg0->unk_20 = arg0->unk_288;
        arg0->unk_288 = s;
        func_001DDEB0_copy(&tmp, &arg0->unk_14);
        func_001DDEB0_copy(&arg0->unk_14, &arg0->unk_274);
        func_001DDEB0_copy(&arg0->unk_274, &tmp);
        arg0->unk_28C = 0;
    }
    func_001DDEB0_neg(&F, &arg0->unk_34);
    if (func_001E3770(&arg0->unk_28, &arg0->unk_728, &arg0->unk_734, arg0->unk_20)) {
        hit = 0xFF;
    } else if (func_001E3770(&arg0->unk_14, &arg0->unk_728, &arg0->unk_734, arg0->unk_20)) {
        hit = 0xFF;
    } else if (func_001E2EF0(&arg0->unk_28, &arg0->unk_14, &F, &arg0->unk_728, &arg0->unk_734, &t, &H, &I) && t >= 0.0f && t <= 1.0f) {
        hit = 0xFF;
    }
    if (!hit) {
        return;
    }
    n = 0;
    if (arg0->unk_14.unk_00 > arg0->unk_734.unk_00) {
        A.unk_00 = arg0->unk_734.unk_00;
    } else if (arg0->unk_14.unk_00 < arg0->unk_728.unk_00) {
        A.unk_00 = arg0->unk_728.unk_00;
    } else {
        A.unk_00 = arg0->unk_14.unk_00;
        n++;
    }
    if (arg0->unk_14.unk_04 > arg0->unk_734.unk_04) {
        A.unk_04 = arg0->unk_734.unk_04;
    } else if (arg0->unk_14.unk_04 < arg0->unk_728.unk_04) {
        A.unk_04 = arg0->unk_728.unk_04;
    } else {
        A.unk_04 = arg0->unk_14.unk_04;
        n++;
    }
    if (arg0->unk_14.unk_08 > arg0->unk_734.unk_08) {
        A.unk_08 = arg0->unk_734.unk_08;
    } else if (arg0->unk_14.unk_08 < arg0->unk_728.unk_08) {
        A.unk_08 = arg0->unk_728.unk_08;
    } else {
        A.unk_08 = arg0->unk_14.unk_08;
        n++;
    }
    func_001DDEB0_copy(&C, &A);
    if (n == 3) {
        idx = 0;
        d[0] = arg0->unk_734.unk_00 - arg0->unk_14.unk_00;
        d[1] = arg0->unk_14.unk_00 - arg0->unk_728.unk_00;
        if (d[1] < d[idx]) {
            idx = 1;
        }
        d[2] = arg0->unk_734.unk_04 - arg0->unk_14.unk_04;
        if (d[2] < d[idx]) {
            idx = 2;
        }
        d[3] = arg0->unk_14.unk_04 - arg0->unk_728.unk_04;
        if (d[3] < d[idx]) {
            idx = 3;
        }
        d[4] = arg0->unk_734.unk_08 - arg0->unk_14.unk_08;
        if (d[4] < d[idx]) {
            idx = 4;
        }
        d[5] = arg0->unk_14.unk_08 - arg0->unk_728.unk_08;
        if (d[5] < d[idx]) {
            idx = 5;
        }
        switch (idx) {
        case 0:
            C.unk_00 = arg0->unk_734.unk_00;
            break;
        case 1:
            C.unk_00 = arg0->unk_728.unk_00;
            break;
        case 2:
            C.unk_04 = arg0->unk_734.unk_04;
            break;
        case 3:
            C.unk_04 = arg0->unk_728.unk_04;
            break;
        case 4:
            C.unk_08 = arg0->unk_734.unk_08;
            break;
        case 5:
            C.unk_08 = arg0->unk_728.unk_08;
            break;
        }
        func_001DDEB0_sub(&B, &C, &arg0->unk_14);
        func_001DDEB0_norm(&D, &B);
        s = arg0->unk_20 + (D.unk_00 * B.unk_00 + D.unk_04 * B.unk_04 + D.unk_08 * B.unk_08);
        E.unk_00 = s * D.unk_00;
        E.unk_04 = s * D.unk_04;
        E.unk_08 = s * D.unk_08;
    } else {
        func_001DDEB0_sub(&B, &C, &arg0->unk_14);
        func_001DDEB0_norm(&D, &B);
        func_001DDEB0_neg(&D, &D);
        s = arg0->unk_20 + (D.unk_00 * B.unk_00 + D.unk_04 * B.unk_04 + D.unk_08 * B.unk_08);
        E.unk_00 = s * D.unk_00;
        E.unk_04 = s * D.unk_04;
        E.unk_08 = s * D.unk_08;
    }
    func_001DDEB0_neg(&F, &arg0->unk_34);
    func_001DDEB0_add(&A, func_00155EE0(arg0->unk_24));
    func_001559E0(&G, arg0->unk_24, &arg0->unk_14);
    func_001DC2A0(&E, &A, &D, arg0->unk_40, -1.0f, arg0->unk_20, arg0->unk_44, 3, 4, arg0->unk_48, arg0->unk_4C, &F, &G);
}
