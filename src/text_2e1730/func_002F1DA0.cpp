#include "common.h"

inline void *operator new(unsigned int, void *p) { return p; }

extern "C" {

void *func_002D2BC0(s32);
void func_002CDC10(...);
void func_002D49A0(...);
s32 func_002D48D0(u32, void *);

class unk_func_002F1DA0_0 {
public:
    s32 unk_00;
    unk_func_002F1DA0_0(const unk_func_002F1DA0_0 &o) {
        unk_func_002F1DA0_0 *volatile self = this;
        func_002D49A0(this, &o);
        self->unk_00 = func_002D48D0(o.unk_00, self);
    }
};

class unk_func_002F1DA0_1 {
public:
    unk_func_002F1DA0_0 unk_00;
    s32 unk_04;
    unk_func_002F1DA0_1(const unk_func_002F1DA0_1 &o) : unk_00(o.unk_00), unk_04(o.unk_04) {}
};

typedef struct unk_func_002F1DA0_2 {
    struct unk_func_002F1DA0_2 *unk_00;
    struct unk_func_002F1DA0_2 *unk_04;
    s32 unk_08;
    unk_func_002F1DA0_1 unk_0C;
} unk_func_002F1DA0_2;

unk_func_002F1DA0_2 *func_002F1DA0(void *arg0, unk_func_002F1DA0_2 *arg1);

static inline unk_func_002F1DA0_2 *func_inl_new(void) {
    unk_func_002F1DA0_2 *n = (unk_func_002F1DA0_2 *)func_002D2BC0(0x14);
    n->unk_04 = 0;
    n->unk_00 = 0;
    return n;
}

static inline s32 func_inl_color(unk_func_002F1DA0_2 *x) {
    return (x->unk_08 & 1) != 0;
}

static inline void func_inl_setcolor(unk_func_002F1DA0_2 *n, s32 c) {
    if (c) {
        n->unk_08 |= 1;
    } else {
        n->unk_08 &= ~1;
    }
}

static inline void func_inl_copy(unk_func_002F1DA0_1 *v, unk_func_002F1DA0_1 *s) {
    if (v != 0) {
        func_002CDC10(v, s);
        v->unk_04 = s->unk_04;
    }
}

static inline unk_func_002F1DA0_2 *func_inl_clone(void *arg0, unk_func_002F1DA0_2 *x) {
    unk_func_002F1DA0_2 *n;

    n = func_inl_new();
    if (x->unk_00 != 0) {
        n->unk_00 = func_002F1DA0(arg0, x->unk_00);
        n->unk_00->unk_08 = (s32)n | (n->unk_00->unk_08 & 1);
    }
    if (x->unk_04 != 0) {
        n->unk_04 = func_002F1DA0(arg0, x->unk_04);
        n->unk_04->unk_08 = (s32)n | (n->unk_04->unk_08 & 1);
    }
    func_inl_copy(&n->unk_0C, &x->unk_0C);
    func_inl_setcolor(n, func_inl_color(x));
    return n;
}

unk_func_002F1DA0_2 *func_002F1DA0(void *arg0, unk_func_002F1DA0_2 *arg1) {
    unk_func_002F1DA0_2 *n;

    n = func_inl_new();
    if (arg1->unk_00 != 0) {
        n->unk_00 = func_inl_clone(arg0, arg1->unk_00);
        n->unk_00->unk_08 = (s32)n | (n->unk_00->unk_08 & 1);
    }
    if (arg1->unk_04 != 0) {
        n->unk_04 = func_inl_clone(arg0, arg1->unk_04);
        n->unk_04->unk_08 = (s32)n | (n->unk_04->unk_08 & 1);
    }
    new (&n->unk_0C) unk_func_002F1DA0_1(arg1->unk_0C);
    func_inl_setcolor(n, func_inl_color(arg1));
    return n;
}

}
