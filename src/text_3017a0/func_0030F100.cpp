#include "common.h"

struct unk_func_0030F100_0 {
    u8 pad_00[0xE];
    u16 unk_0E;
};

struct unk_func_0030F100_1 {
    u8 *unk_00;
    u32 unk_04;
    unk_func_0030F100_0 *unk_08;
};

class unk_func_0030F100_2 {
public:
    virtual void unk_vf08(unk_func_0030F100_1 *, ...);
    virtual void unk_vf0C();
    virtual void unk_vf10(void *, s32);
};

class unk_func_0030F100_3 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10();
    virtual void unk_vf14();
    virtual void unk_vf18(unk_func_0030F100_1 *, s32, s32 *);

    u8 pad_04[4];
    unk_func_0030F100_2 *unk_08;
    unk_func_0030F100_2 *unk_0C;
    unk_func_0030F100_2 *unk_10;
    u32 unk_14;
    u32 unk_18;
    u8 pad_1C[4];
    u32 unk_20;
    s32 unk_24;
    s32 unk_28;
};

extern "C" void func_0030F100(unk_func_0030F100_3 *arg0, unk_func_0030F100_1 *arg1, s32 arg2, s32 *arg3) {
    u32 end = arg0->unk_20;
    u32 start = arg0->unk_14;
    u32 size;
    u32 *first;
    if (end >= start && end < start + arg1->unk_04 && arg0->unk_0C != 0) {
        unk_func_0030F100_1 a;
        size = end - start;
        u8 *data = arg1->unk_00;
        unk_func_0030F100_0 *format = arg1->unk_08;
        first = &a.unk_04;
        unk_func_0030F100_0 **info = &a.unk_08;
        a.unk_00 = data;
        *first = size;
        *info = format;
        if (arg0->unk_10) {
            arg0->unk_10->unk_vf08(&a);
            arg0->unk_14 += *first;
            arg0->unk_18 += *first;
        } else {
            *first = 0;
            if (arg3) {
                *arg3 = 1;
            }
        }
        if (*first < size) {
            arg1->unk_04 = *first;
            arg0->unk_18 = 0;
            return;
        }
        if (arg0->unk_0C) {
            arg0->unk_0C->unk_vf10(arg0, arg0->unk_24);
        }
        unk_func_0030F100_1 b;
        u32 *second = &b.unk_04;
        unk_func_0030F100_0 *format2 = *info;
        u32 remaining = arg1->unk_04;
        unk_func_0030F100_0 *format3 = arg1->unk_08;
        u32 used = *first;
        u8 *data2 = arg1->unk_00;
        u16 stride = format2->unk_0E;
        remaining -= used;
        b.unk_00 = data2 + used * stride;
        *second = remaining;
        b.unk_08 = format3;
        arg0->unk_vf18(&b, arg2, arg3);
        arg1->unk_04 = *first + *second;
        return;
    }
    unk_func_0030F100_1 a;
    first = &a.unk_04;
    unk_func_0030F100_0 **info = &a.unk_08;
    u32 size2 = arg1->unk_04;
    unk_func_0030F100_0 *format = arg1->unk_08;
    u8 *data = arg1->unk_00;
    a.unk_00 = data;
    *first = size2;
    *info = format;
    if (arg0->unk_10) {
        arg0->unk_10->unk_vf08(&a, arg2, arg3);
        arg0->unk_14 += *first;
        arg0->unk_18 += *first;
    } else {
        *first = 0;
        if (arg3) {
            *arg3 = 1;
        }
    }
    if (arg0->unk_08 && arg3 && *arg3 == 1) {
        u32 old = arg0->unk_14;
        unk_func_0030F100_2 *p = arg0->unk_10;
        arg0->unk_08->unk_vf10(arg0, arg0->unk_28);
        if (p != arg0->unk_10 || old != arg0->unk_14) {
            unk_func_0030F100_1 b;
            u32 *second = &b.unk_04;
            unk_func_0030F100_0 *format2 = *info;
            u32 remaining = arg1->unk_04;
            unk_func_0030F100_0 *format3 = arg1->unk_08;
            u32 used = *first;
            u8 *data2 = arg1->unk_00;
            u16 stride = format2->unk_0E;
            remaining -= used;
            b.unk_00 = data2 + used * stride;
            *second = remaining;
            b.unk_08 = format3;
            arg0->unk_vf18(&b, arg2, arg3);
            arg1->unk_04 = *first + *second;
            arg0->unk_18 = 0;
            return;
        } else {
            arg1->unk_04 = *first;
            arg0->unk_18 = 0;
            return;
        }
    } else {
        arg1->unk_04 = *first;
    }
    arg0->unk_18 = 0;
}
