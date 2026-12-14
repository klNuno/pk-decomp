/* profile: opt */
#include "common.h"

typedef struct {
    f32 unk_00, unk_04, unk_08;
} unk_func_00148630_0;

typedef struct {
    u8 pad_00[0xC];
    u32 unk_0C;
    u8 pad_10[0x2C];
    unk_func_00148630_0 unk_3C;
    u8 pad_48[0x38];
    u8 unk_80[0x60];
    u8 unk_E0[0x60];
} unk_func_00148630_1;

typedef struct {
    u8 pad_00[0x60];
    unk_func_00148630_0 unk_60;
} unk_func_00148630_2;

unk_func_00148630_2 *func_00138800(unk_func_00148630_1 *);
void func_0014A8E0(unk_func_00148630_0 *, f32);
void func_00154B00(void *, void *);
void func_001553C0(unk_func_00148630_0 *, void *, unk_func_00148630_0 *);
void func_00155DA0(void *, unk_func_00148630_0 *, unk_func_00148630_0 *);
unk_func_00148630_0 *func_00155EE0(void *);

void func_00148630(unk_func_00148630_1 *arg0, void *arg1, void *arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    unk_func_00148630_0 spB0;
    unk_func_00148630_0 spC0;
    unk_func_00148630_0 spD0;
    void *temp = arg0->unk_E0;
    unk_func_00148630_0 *a = func_00155EE0(temp);
    unk_func_00148630_0 *b = func_00155EE0(arg0->unk_80);
    s32 test;
    f32 f;
    f32 b4, b8, b0, c4, c8, c0;

    spB0.unk_00 = a->unk_00 - b->unk_00;
    spB0.unk_04 = a->unk_04 - b->unk_04;
    spB0.unk_08 = a->unk_08 - b->unk_08;
    test = (arg0->unk_0C & 0x800) ? 1 : 0;
    if (test != 0) {
        func_00154B00(arg2, arg1);
        arg0->unk_0C = (arg0->unk_0C &= ~0x800);
    }
    spC0.unk_00 = arg3 * arg0->unk_3C.unk_00;
    spC0.unk_04 = arg3 * arg0->unk_3C.unk_04;
    spC0.unk_08 = arg3 * arg0->unk_3C.unk_08;
    test = (arg0->unk_0C & 0x10) ? 1 : 0;
    if (test == 0) {
        spC0.unk_00 -= func_00138800(arg0)->unk_60.unk_00;
        spC0.unk_04 -= func_00138800(arg0)->unk_60.unk_04;
        spC0.unk_08 -= func_00138800(arg0)->unk_60.unk_08;
    }
    func_001553C0(&spB0, arg2, &spB0);
    func_001553C0(&spC0, arg2, &spC0);
    f = 1.0f / arg3;
    b4 = spB0.unk_04;
    c4 = spC0.unk_04;
    b8 = spB0.unk_08;
    c8 = spC0.unk_08;
    b0 = spB0.unk_00;
    c0 = spC0.unk_00;
    spD0.unk_04 = b4 + arg5 * (c4 - b4);
    c8 = b8 + arg6 * (c8 - b8);
    c0 = b0 + arg4 * (c0 - b0);
    spD0.unk_08 = c8;
    spD0.unk_00 = c0;
    func_001553C0(&spD0, arg1, &spD0);
    func_0014A8E0(&spD0, (0.000001f * (f - 60.0f)) / 140.0f + (0.0001f * (200.0f - f)) / 140.0f);
    func_00155DA0(temp, b, &spD0);
}
