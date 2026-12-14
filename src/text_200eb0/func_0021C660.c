/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_0021C660_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_0021C660_0;

typedef struct unk_func_0021C660_1 {
    union {
        s32 unk_00;
        f32 unk_00_f;
    } unk_00;
    f32 unk_04;
    f32 unk_08;
    s32 unk_0C;
} unk_func_0021C660_1;

typedef struct unk_func_0021C660_2 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_0021C660_2;

typedef struct unk_func_0021C660_3 {
    u8 pad_00[0x68];
    s32 *unk_68;
} unk_func_0021C660_3;

typedef struct unk_func_0021C660_4 {
    u8 pad_00[0x40];
} unk_func_0021C660_4;

typedef struct unk_func_0021C660_5 {
    u8 pad_00[0x50];
} unk_func_0021C660_5;

s32 *fn_p_stEvalTree(s32, s32 *, unk_func_0021C660_1 *);
f32 func_00114D70(f32);
f32 func_00115110(f32);
s32 func_00131CE0(s32);
s32 func_00132470(s32, unk_func_0021C660_0 *);
f32 func_00151360(f32);
void func_00151560(unk_func_0021C660_5 *);
void func_00157260(unk_func_0021C660_4 *, f32, f32, f32, f32);
void func_00167E90(s32, s32, unk_func_0021C660_2 *, unk_func_0021C660_2 *);
void func_0016DFA0(s32, unk_func_0021C660_2 *);
s32 func_0019D550(f32);
f32 func_001E60E0(f32);
s32 *func_001EB830(s32 *);
void func_0021D100(unk_func_0021C660_2 *, unk_func_0021C660_5 *, unk_func_0021C660_2 *);
void func_0021D140(unk_func_0021C660_0 *, unk_func_0021C660_4 *, unk_func_0021C660_0 *);
extern s32 D_0035FF6C;
extern u32 D_005AB848[];
extern f32 D_005AB850[];
extern unk_func_0021C660_3 D_005AB8A0;
extern u32 D_005AB8A8[];
extern u32 D_005AB8AC[];

#define GETF(p) ((p)->unk_0C == 8 ? (p)->unk_00.unk_00_f : (f32)(p)->unk_00.unk_00)
#define COPY(d, s)                      \
    ((s32 *)(d))[0] = ((s32 *)(s))[0];  \
    ((s32 *)(d))[1] = ((s32 *)(s))[1];  \
    ((s32 *)(d))[2] = ((s32 *)(s))[2]

s32 *func_0021C660(s32 arg0, s32 *arg1, unk_func_0021C660_1 *arg2) {
    s32 type;
    unk_func_0021C660_0 *v;
    s32 n;
    s32 id;
    s32 flag;
    s32 res;
    unk_func_0021C660_3 *p;
    unk_func_0021C660_4 q;
    unk_func_0021C660_2 d;
    unk_func_0021C660_5 m;
    unk_func_0021C660_2 r;
    unk_func_0021C660_2 t;
    unk_func_0021C660_2 out;
    unk_func_0021C660_0 s0;
    unk_func_0021C660_0 s1;
    unk_func_0021C660_0 s2;
    unk_func_0021C660_0 s3;
    unk_func_0021C660_0 s4;
    f32 angle;
    f32 r1;
    f32 a1;
    f32 dot;
    f32 len;
    f32 sc;

    type = arg1[-2];
    v = (unk_func_0021C660_0 *)arg2;
    arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
    switch (type) {
    case 0xF7:
        s0 = *v;
        s0 = *v;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        angle = GETF(arg2);
        if (angle != 0.0f) {
            arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
            angle = -0.5f * (f32)(0.017453292f * angle);
            v->unk_00 *= func_00115110(angle);
            v->unk_04 *= func_00115110(angle);
            v->unk_08 *= func_00115110(angle);
            func_00157260(&q, v->unk_00, v->unk_04, v->unk_08, func_00114D70(angle));
            func_0021D140(v, &q, &s0);
        } else {
            arg1 = func_001EB830(arg1);
            COPY((unk_func_0021C660_0 *)arg2, &s0);
            arg2->unk_0C = 0x15;
        }
        return arg1;
    case 0xF3:
    case 0xF4:
        s1 = *v;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        a1 = GETF(arg2);
        if (type == 0xF3 || a1 == 0.0f) {
            r1 = a1;
        } else {
            n = func_0019D550(0.5f + (f32)D_005AB848[0] / (1000.0f * D_005AB850[0]));
            switch (n) {
            case 1:
                r1 = a1;
                break;
            case 2:
                r1 = a1 * a1;
                break;
            case 3:
                r1 = a1 * (a1 * a1);
                break;
            case 4:
                a1 = a1 * a1;
                r1 = a1 * a1;
                break;
            case 5:
                r1 = a1 * a1;
                r1 = a1 * (r1 * r1);
                break;
            default:
                r1 = a1 * (a1 * a1);
                r1 = r1 * r1;
                break;
            }
        }
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        s1.unk_00 = s1.unk_00 - v->unk_00;
        s1.unk_04 -= v->unk_04;
        s1.unk_08 -= v->unk_08;
        s1.unk_00 = r1 * s1.unk_00;
        s1.unk_04 = r1 * s1.unk_04;
        s1.unk_08 = r1 * s1.unk_08;
        v->unk_00 = s1.unk_00 + v->unk_00;
        v->unk_04 = s1.unk_04 + v->unk_04;
        v->unk_08 = s1.unk_08 + v->unk_08;
        return arg1;
    case 0xF2:
        s2 = *v;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        if (v->unk_00 != 0.0f || v->unk_04 != 0.0f || v->unk_08 != 0.0f) {
            len = func_001E60E0(func_00151360(v->unk_08) + (func_00151360(v->unk_00) + func_00151360(v->unk_04)));
            if (len != 0.0f) {
                len = 1.0f / len;
                v->unk_00 = len * v->unk_00;
                v->unk_04 = len * v->unk_04;
                v->unk_08 = len * v->unk_08;
            } else {
                *v = *v;
            }
            dot = v->unk_08 * s2.unk_08 + (v->unk_00 * s2.unk_00 + v->unk_04 * s2.unk_04);
            v->unk_00 = dot * v->unk_00;
            v->unk_04 = dot * v->unk_04;
            v->unk_08 = dot * v->unk_08;
        } else {
            *v = s2;
        }
        return arg1;
    case 0xF5:
        s3 = *v;
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        sc = GETF(arg2);
        s3.unk_00 = sc * s3.unk_00;
        s3.unk_04 = sc * s3.unk_04;
        s3.unk_08 = sc * s3.unk_08;
        COPY((unk_func_0021C660_0 *)arg2, &s3);
        arg2->unk_0C = 0x15;
        return arg1;
    case 0xF6:
        arg2->unk_00.unk_00_f = func_001E60E0(func_00151360(v->unk_08) + (func_00151360(v->unk_00) + func_00151360(v->unk_04)));
        arg2->unk_0C = 8;
        return arg1;
    case 0xFB:
        s4 = *v;
        p = &D_005AB8A0;
        id = *p->unk_68;
        func_00151560(&m);
        func_0016DFA0(id, &d);
        t.unk_00 = s4.unk_00;
        t.unk_04 = s4.unk_04;
        t.unk_08 = s4.unk_08;
        t.unk_0C = 1.0f;
        func_0021D100(&r, &m, &t);
        func_00167E90(id, 1, &r, &out);
        s4.unk_00 = out.unk_00 * (1000.0f / (f32)D_005AB8AC[0]);
        s4.unk_04 = out.unk_04 * (1000.0f / (f32)D_005AB8A8[0]);
        COPY((unk_func_0021C660_0 *)arg2, &s4);
        arg2->unk_0C = 0x15;
        return arg1;
    case 0xFC:
        flag = 0;
        res = func_00132470(D_0035FF6C, v);
        if (func_00131CE0(res)) {
            flag = 1;
        }
        arg2->unk_00.unk_00 = flag;
        arg2->unk_0C = 6;
        return arg1;
    }
    return arg1;
}
