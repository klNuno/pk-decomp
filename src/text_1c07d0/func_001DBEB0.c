#include "matrix.h"

typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    u8 pad_04[8];
    s16 *unk_0C;
} unk_func_001DBEB0_1;

typedef struct {
    u8 pad_00[0x14];
    s32 unk_14;
} unk_func_001DBEB0_2;

typedef struct {
    u8 pad_00[0x24];
    Matrix *unk_24;
    u8 pad_28[0x28];
    unk_func_001DBEB0_2 *unk_50;
    u8 pad_54[4];
    u32 unk_58;
    u8 pad_5C[8];
    s32 unk_64;
    u8 unk_68;
    u8 pad_69[3];
    unk_func_001DBEB0_1 *unk_6C;
    Matrix *unk_70;
    Matrix *unk_74;
    u8 pad_78[8];
    Matrix unk_80;
    Matrix unk_E0;
    Matrix unk_140;
    Matrix unk_1A0;
    Matrix unk_200;
    f32 unk_260;
} unk_func_001DBEB0_0;

void func_00155C70(void *);
void func_00154B00(Matrix *, Matrix *);
f32 func_00156150(Matrix *);

static inline u8 has_type_1_7_or_8(unk_func_001DBEB0_1 *p) {
    s16 i;

    for (i = 0; i < p->unk_02; i++) {
        switch (p->unk_0C[i]) {
        case 1:
        case 7:
        case 8:
            return 1;
        }
    }
    return 0;
}

void func_001DBEB0(unk_func_001DBEB0_0 *arg0) {
    func_00155C70(&arg0->unk_80);
    func_00155C70(&arg0->unk_E0);
    func_00155C70(&arg0->unk_140);
    func_00155C70(&arg0->unk_1A0);
    func_00155C70(&arg0->unk_200);
    func_00154B00(&arg0->unk_80, arg0->unk_24);
    func_00153920(&arg0->unk_E0, &arg0->unk_80, arg0->unk_70);
    func_00153920(&arg0->unk_140, &arg0->unk_80, arg0->unk_74);
    if (!has_type_1_7_or_8(arg0->unk_6C)) {
        arg0->unk_58 &= ~0xF0;
        arg0->unk_58 &= ~0x100;
        arg0->unk_58 &= ~0x600;
        arg0->unk_58 &= ~0x1800;
        arg0->unk_58 &= 0xFE001FFF;
    }
    arg0->unk_64 = arg0->unk_50->unk_14;
    if (arg0->unk_68) {
        arg0->unk_260 = 1.0f;
    } else {
        arg0->unk_260 = func_00156150(arg0->unk_24);
    }
}
