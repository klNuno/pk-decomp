#include "common.h"

class unk_func_002FC630_0 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10();
    virtual s32 unk_vf14();
};

class unk_func_002FC630_1 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10();
    virtual void unk_vf14(s32);
    virtual void unk_vf18();
    virtual void unk_vf1C();
    virtual void unk_vf20(s32);
    virtual void unk_vf24(s32);
    virtual void unk_vf28(s32);
    virtual void unk_vf2C();
    virtual void unk_vf30();
    virtual void unk_vf34();
    virtual void unk_vf38();
    virtual void unk_vf3C();
    virtual void unk_vf40(s32, f32);
};

typedef struct unk_func_002FC630_2 {
    u8 pad_00[0x44];
    u8 unk_44;
    u8 unk_45;
} unk_func_002FC630_2;

class unk_func_002FC630_3 : public unk_func_002FC630_0 {
public:
    u8 pad_04[0x8];
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    s32 unk_1C;
    unk_func_002FC630_1 *unk_20;
    f32 unk_24[5];
    u8 unk_38[5];
    u8 pad_3D[3];
    u32 unk_40;
    f32 unk_44[5];
    u8 unk_58[5];
    u8 pad_5D[3];
    u32 unk_60;
};

extern "C" {
unk_func_002FC630_2 *func_002F2390();
void func_002F1150(...);
void func_002FC280(...);
void func_002FC310(...);
void func_002FC630(unk_func_002FC630_3 *arg0, u32 arg1, f32 *arg2);
}

static inline u32 func_inl_38(unk_func_002FC630_3 *arg0) {
    u32 i;

    for (i = 0; i < 5; i++) {
        if (arg0->unk_38[i] != 1) {
            arg0->unk_38[i] = 1;
            arg0->unk_24[i] = 0.0f;
            if (arg0->unk_40 <= i) {
                arg0->unk_40 = i + 1;
            }
            return i;
        }
    }
    return 0xFFFF;
}

static inline u32 func_inl_58(unk_func_002FC630_3 *arg0) {
    u32 i;

    for (i = 0; i < 5; i++) {
        if (arg0->unk_58[i] != 1) {
            arg0->unk_58[i] = 1;
            arg0->unk_44[i] = 1.0f;
            if (arg0->unk_60 <= i) {
                arg0->unk_60 = i + 1;
            }
            return i;
        }
    }
    return 0xFFFF;
}

void func_002FC630(unk_func_002FC630_3 *arg0, u32 arg1, f32 *arg2) {
    unk_func_002FC630_2 *v;
    u32 i;

    v = func_002F2390();
    switch (arg1) {
    case 0:
        arg0->unk_vf10();
        return;
    case 1:
        if (v->unk_44 != 0 && arg0->unk_1C != 0) {
            arg0->unk_20->unk_vf20(arg0->unk_1C);
            arg0->unk_20->unk_vf14(arg0->unk_1C);
            arg0->unk_1C = 0;
        }
        break;
    case 2:
        if (arg0->unk_1C != 0) {
            if (v->unk_44 == 0) {
                arg0->unk_20->unk_vf20(arg0->unk_1C);
            } else {
                arg0->unk_20->unk_vf24(arg0->unk_1C);
            }
        }
        break;
    case 3:
        if (arg0->unk_1C != 0) {
            arg0->unk_20->unk_vf28(arg0->unk_1C);
        }
        break;
    case 4:
        func_002F1150(arg2, arg0->unk_vf14());
        break;
    case 6:
        arg0->unk_24[0] = arg2[0];
        func_002FC310(arg0);
        break;
    case 7:
        arg2[0] = arg0->unk_24[0];
        break;
    case 8:
        *(u32 *)arg2 = func_inl_38(arg0);
        break;
    case 9:
        i = *(u32 *)arg2;
        arg0->unk_38[i] = 0;
        if (i == arg0->unk_40 - 1) {
            arg0->unk_40 = arg0->unk_40 - 1;
        }
        if (arg0->unk_24[i] != 0.0f) {
            arg0->unk_24[i] = 0.0f;
            func_002FC310(arg0);
        }
        break;
    case 10:
        arg0->unk_24[*(u32 *)arg2] = arg2[1];
        func_002FC310(arg0);
        break;
    case 12:
        arg0->unk_44[0] = arg2[0];
        func_002FC280(arg0);
        break;
    case 13:
        arg2[0] = arg0->unk_44[0];
        break;
    case 14:
        *(u32 *)arg2 = func_inl_58(arg0);
        break;
    case 15:
        i = *(u32 *)arg2;
        arg0->unk_58[i] = 0;
        if (i == arg0->unk_60 - 1) {
            arg0->unk_60 = arg0->unk_60 - 1;
        }
        if (arg0->unk_44[i] != 1.0f) {
            arg0->unk_44[i] = 1.0f;
            func_002FC280(arg0);
        }
        break;
    case 16:
        arg0->unk_44[*(u32 *)arg2] = arg2[1];
        func_002FC280(arg0);
        break;
    case 18:
        arg0->unk_0C = arg2[0];
        if (arg0->unk_1C != 0) {
            arg0->unk_20->unk_vf40(arg0->unk_1C, arg0->unk_0C);
        }
        break;
    case 19:
        arg2[0] = arg0->unk_0C;
        break;
    case 20:
        arg0->unk_18 = arg2[0];
        break;
    case 21:
        arg2[0] = arg0->unk_18;
        break;
    case 22:
        arg0->unk_0C = arg2[0];
        arg0->unk_10 = arg2[1];
        arg0->unk_14 = arg2[2];
        arg0->unk_18 = arg2[3];
        if (arg0->unk_1C != 0) {
            arg0->unk_24[1] = arg2[2];
            func_002FC310(arg0);
            arg0->unk_44[1] = arg2[1];
            func_002FC280(arg0);
            arg0->unk_20->unk_vf40(arg0->unk_1C, arg2[0]);
        }
        break;
    case 31:
        func_002F1150(arg2, 0);
        break;
    case 30:
        func_002F1150(arg2, v->unk_45);
        break;
    }
}
