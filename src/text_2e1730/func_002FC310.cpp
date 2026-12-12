#include "common.h"

class unk_func_002FC310_0 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10();
    virtual void unk_vf14();
    virtual void unk_vf18();
    virtual void unk_vf1C();
    virtual void unk_vf20();
    virtual void unk_vf24();
    virtual void unk_vf28();
    virtual void unk_vf2C();
    virtual void unk_vf30(s32, f32);
};

typedef struct unk_func_002FC310_1 {
    u8 pad_00[0x14];
    f32 unk_14;
    u8 pad_18[4];
    s32 unk_1C;
    unk_func_002FC310_0 *unk_20;
    f32 unk_24[5];
    u8 unk_38[8];
    u32 unk_40;
} unk_func_002FC310_1;

typedef struct unk_func_002FC310_2 {
    u8 pad_00[0x18];
    f32 unk_18;
    u8 pad_1C[0x2C];
    u8 unk_48[4];
} unk_func_002FC310_2;

typedef struct unk_func_002FC310_3 {
    u8 pad_00[0x10];
    f32 unk_10;
} unk_func_002FC310_3;

static inline f32 unk_pow(f32 a) {
    f32 x;
    f32 t;

    x = 0.0625f * a;
    f32 x2 = x * x;
    f32 x3 = x2 * x;
    f32 q = 0.01125f * x2;
    t = 1.0f + (0.15f * x + (q + 0.0005625f * x3));
    t = t * t;
    t = t * t;
    t = t * t;
    t = t * t;
    return t;
}

extern "C" {
unk_func_002FC310_3 *func_002F7DB0(void *);
}

static inline f32 unk_get(unk_func_002FC310_2 *p) {
    unk_func_002FC310_3 *q = func_002F7DB0(p->unk_48);
    f32 b = q->unk_10;
    f32 c = p->unk_18;
    return c + b;
}

extern "C" {
unk_func_002FC310_2 *func_002F2390(unk_func_002FC310_1 *);

void func_002FC310(unk_func_002FC310_1 *arg0) {
    u32 i;
    f32 temp;
    unk_func_002FC310_2 *p;

    arg0->unk_14 = arg0->unk_24[0];
    for (i = 1; i < arg0->unk_40; i++) {
        if (arg0->unk_38[i]) {
            arg0->unk_14 += arg0->unk_24[i];
        }
    }
    temp = arg0->unk_14;
    p = func_002F2390(arg0);
    arg0->unk_14 = temp;
    if (arg0->unk_1C) {
        temp += unk_get(p);
        arg0->unk_20->unk_vf30(arg0->unk_1C, unk_pow(temp));
    }
}
}
