#include "common.h"

class unk_func_002F02C0_0 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C(void *, u32, void *);
};

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
} unk_func_002F02C0_1;

typedef struct {
    u8 pad_00[0x10];
    unk_func_002F02C0_1 *unk_10;
} unk_func_002F02C0_2;

typedef struct {
    void *unk_00;
    u8 pad_04[8];
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    f32 unk_2C;
    s32 unk_30;
    f32 unk_34;
    s32 unk_38;
    u8 pad_3C[0x24];
    f32 unk_60;
    f32 unk_64;
    f32 unk_68;
    f32 unk_6C;
    f32 unk_70;
    s32 unk_74;
    f32 unk_78;
    u8 unk_7C;
    u8 unk_7D;
    u8 pad_7E[0x6];
    u8 unk_84;
} unk_func_002F02C0_4;

typedef struct {
    u8 unk_00;
} unk_func_002F02C0_5;

extern "C" {
s32 func_002F0480();
void func_002F23F0(void *, void *, s32);
extern u8 D_0035E760[];
void func_002F0860(void *, void *);
void func_002D0DA0(void *, unk_func_002F02C0_5 *);
void func_002F10C0(void *, void *);
void func_002ED900(void *, void *);
unk_func_002F02C0_2 **func_002EE480(void *);
unk_func_002F02C0_2 *func_002EE470(void *);
unk_func_002F02C0_0 *func_002E5100(void *);
void func_002CFEF0(unk_func_002F02C0_2 **);
}

struct unk_func_002F02C0_6 {
    u8 pad_00[0x18];
    u8 unk_18;
    u8 pad_19[0xF];
};

struct unk_func_002F02C0_7 {
    unk_func_002F02C0_2 **unk_inl1() { return func_002EE480(this); }
    unk_func_002F02C0_2 *unk_inl2() { return func_002EE470(this); }
    u8 pad_00[0x10];
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
};

struct unk_func_002F02C0_3 : unk_func_002F02C0_6, unk_func_002F02C0_7 {
};

extern "C" {

static inline bool func_002F02C0_inl1(unk_func_002F02C0_2 **a, unk_func_002F02C0_2 *b) {
    return *a != b;
}

unk_func_002F02C0_4 *func_002F02C0(unk_func_002F02C0_4 *volatile arg0, unk_func_002F02C0_3 *arg1) {
    unk_func_002F02C0_2 *sp48;
    unk_func_002F02C0_5 sp4C;
    unk_func_002F02C0_1 *entry;

    func_002F23F0(arg0, arg1, func_002F0480());
    arg0->unk_00 = D_0035E760;
    arg0->unk_0C = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1C = 0;
    arg0->unk_20 = 0;
    arg0->unk_24 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2C = 1.0f;
    arg0->unk_30 = 0;
    arg0->unk_34 = 1.0f;
    arg0->unk_38 = 0;
    {
        unk_func_002F02C0_4 *t = arg0;
        func_002F0860((u8 *)t + 0x3C, t);
    }
    arg0->unk_60 = arg1->unk_10;
    arg0->unk_64 = arg1->unk_14;
    arg0->unk_68 = arg1->unk_func_002F02C0_7::unk_18;
    arg0->unk_6C = 0.5f;
    arg0->unk_70 = 1.0f;
    arg0->unk_74 = 0;
    arg0->unk_78 = 0.5f;
    arg0->unk_7C = 0;
    arg0->unk_7D = arg1->unk_func_002F02C0_6::unk_18;
    func_002D0DA0((u8 *)arg0 + 0x80, &sp4C);
    arg0->unk_84 = 0;
    {
        unk_func_002F02C0_4 *t = arg0;
        func_002F10C0((u8 *)t + 0x88, t);
    }
    {
        unk_func_002F02C0_4 *t = arg0;
        func_002ED900((u8 *)t + 0xAC, t);
    }
    sp48 = *arg1->unk_inl1();
    while (func_002F02C0_inl1(&sp48, arg1->unk_inl2())) {
        entry = sp48->unk_10;
        func_002E5100((u8 *)arg0 + 0xAC)->unk_vf0C((u8 *)sp48 + 0xC, entry->unk_04, entry);
        func_002CFEF0(&sp48);
    }
    return arg0;
}
}
