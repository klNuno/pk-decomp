/* profile: opt_300 */
#include "common.h"

struct unk_func_0014BC90_0 {
    s32 unk_00[3];
    s32 &operator[](s32 i) { return *(s32 *)((u8 *)this + i * 4); }
};

typedef struct {
    unk_func_0014BC90_0 unk_00;
    u8 pad_0C[4];
    unk_func_0014BC90_0 unk_10;
} unk_func_0014BC90_1;

typedef struct {
    u8 pad_00[0x20];
    s32 unk_20;
    s32 unk_24;
} unk_func_0014BC90_2;

typedef struct {
    u8 pad_00[0x56];
    u16 unk_56;
    u8 pad_58[0x10];
    unk_func_0014BC90_0 unk_68;
} unk_func_0014BC90_3;

inline void unk_inl_0(unk_func_0014BC90_0 *d, unk_func_0014BC90_0 *s) {
    (*d)[0] = (*s)[0];
    (*d)[1] = (*s)[1];
    (*d)[2] = (*s)[2];
}

extern "C" {
void func_0014DEB0(...);
u8 *func_001387B0(...);
void func_00138760(...);
s32 func_0014C2E0(void *, s32, void *, void *, void *, unk_func_0014BC90_0 *, f32);
void func_0014BE80(...);
void func_0014F6B0(...);
void func_00155E80(...);
void func_00155FA0(...);

s32 func_0014BC90(s32 arg0, unk_func_0014BC90_2 *arg1, unk_func_0014BC90_1 *arg2, f32 arg3) {
    u8 spD0[0x70];
    unk_func_0014BC90_0 sp140;
    unk_func_0014BC90_0 sp150;
    unk_func_0014BC90_0 sp160;
    unk_func_0014BC90_0 sp170;
    unk_func_0014BC90_0 sp180;
    unk_func_0014BC90_0 sp190;
    unk_func_0014BC90_3 *o;
    s32 s;

    func_0014DEB0();
    func_001387B0(arg0);
    unk_inl_0(&sp160, &arg2->unk_00);
    if (!func_0014C2E0(spD0, arg0, arg2, arg1, &sp160, &sp140, arg3)) {
        return 0;
    }
    unk_inl_0(&arg2->unk_00, &sp160);
    unk_inl_0(&sp150, &arg2->unk_10);
    o = (unk_func_0014BC90_3 *)(func_001387B0(arg0) + 0x2C);
    func_00138760(arg0);
    s = arg1->unk_20;
    if (!(o->unk_56 & 0x80)) {
        unk_inl_0(&sp170, &o->unk_68);
        func_0014BE80(arg0, arg1, &sp140, &sp150, &sp190, &sp180, &sp170);
        func_0014F6B0(s, &sp190, &sp180, &sp170);
    }
    func_00155E80(s, &sp140);
    func_00155FA0(arg1->unk_24, s);
    if (!arg0) {
        return 0;
    }
    unk_inl_0(&arg2->unk_10, &sp150);
    return arg0;
}
}
