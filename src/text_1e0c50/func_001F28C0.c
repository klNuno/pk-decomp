/* profile: o0_301 */
#include "common.h"

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    u8 pad_04[8];
    s32 type;
} __attribute__((aligned(16))) unk_func_001F28C0_0;

typedef struct unk_func_001F28C0_1 {
    u8 pad_00[0x20];
    s32 unk_20;
} unk_func_001F28C0_1;

typedef struct unk_func_001F28C0_2 {
    u8 pad_00[0x4];
    unk_func_001F28C0_1 *unk_04;
    u8 pad_08[0x8];
    s32 unk_10;
} unk_func_001F28C0_2;

unk_func_001F28C0_2 *HIE_fn_hGetSuperObjectObject();
s32 *fn_p_stEvalTree();
s32 func_0019D550(f32);
void func_001E6D30();
void func_001E6970();
void func_001E65B0(s32, s32, f32);
s32 func_001E6EC0();
void func_001FD890();
void func_001FD930();
extern s32 D_005AB800[];

s32 *func_001F28C0(s32 arg0, s32 *arg1) {
    s32 op;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 unused;
    unk_func_001F28C0_0 r;
    f32 vec[3];

    op = arg1[-2];
    unused = HIE_fn_hGetSuperObjectObject(arg0)->unk_10;
    HIE_fn_hGetSuperObjectObject(arg0)->unk_04->unk_20 |= 0x8000;
    vec[0] = 0.0f;
    vec[1] = 0.0f;
    vec[2] = 1.0f;
    switch (op) {
    case 6:
    case 7:
    case 9:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001E6D30(0, arg0, &r);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001E6D30(1, arg0, &r);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001E6D30(2, arg0, &r);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        if (r.type == 8) {
            a = func_0019D550(r.value.f);
        } else {
            a = r.value.i;
        }
        func_001E6970(3, arg0, a);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        if (r.type == 8) {
            b = func_0019D550(r.value.f);
        } else {
            b = r.value.i;
        }
        func_001E6970(4, arg0, b);
        func_001E6970(5, arg0, (void *)D_005AB800[0]);
        func_001FD890(arg0, func_001E6EC0(0, arg0));
        if (op == 9) {
            func_001FD930(arg0, func_001E6EC0(1, arg0), vec);
            func_001E6D30(0, arg0, func_001E6EC0(1, arg0));
        } else {
            func_001FD930(arg0, func_001E6EC0(2, arg0), vec);
        }
        break;
    case 8:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001E6D30(0, arg0, &r);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001E6D30(1, arg0, &r);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        if (r.type == 8) {
            c = func_0019D550(r.value.f);
        } else {
            c = r.value.i;
        }
        func_001E6970(2, arg0, c);
        func_001E6970(3, arg0, (void *)D_005AB800[0]);
        func_001FD890(arg0, func_001E6EC0(0, arg0));
        func_001FD930(arg0, func_001E6EC0(1, arg0), vec);
        break;
    case 10:
    case 11:
    case 12:
    case 13:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001E6D30(0, arg0, &r);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001E6D30(1, arg0, &r);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001E65B0(2, arg0, r.value.f);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        if (r.type == 8) {
            d = func_0019D550(r.value.f);
        } else {
            d = r.value.i;
        }
        func_001E6970(3, arg0, d);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        if (r.type == 8) {
            e = func_0019D550(r.value.f);
        } else {
            e = r.value.i;
        }
        func_001E6970(4, arg0, e);
        func_001E6970(5, arg0, (void *)D_005AB800[0]);
        func_001FD890(arg0, func_001E6EC0(0, arg0));
        func_001FD930(arg0, func_001E6EC0(1, arg0), vec);
        if (op == 11 || op == 13) {
            func_001E6D30(0, arg0, func_001E6EC0(1, arg0));
        }
        break;
    }
    return arg1;
}
