/* profile: opt_300 */
#include "common.h"

extern "C" {
void *func_002CD900(void *, s32, s32);
void func_002CD980(void *, void *);
s32 func_002CD990(s32);
void *func_002D2BC0(s32);
void func_002D2BB0(void *);
void memcpy(void *, void *, s32);
}

class unk_func_002CDC10_3 {
public:
    unk_func_002CDC10_3(unk_func_002CDC10_3 &o) { func_002CD980(this, &o); }
    ~unk_func_002CDC10_3() { func_002D2BB0(this); }
};

class unk_func_002CDC10_2 : public unk_func_002CDC10_3 {
public:
    unk_func_002CDC10_2(const s32 &cap, unk_func_002CDC10_2 &o) : unk_func_002CDC10_3(o) {
        unk_00 = cap;
    }
    s32 unk_00;
};

class unk_func_002CDC10_1 {
public:
    unk_func_002CDC10_1(unk_func_002CDC10_1 *o)
        : unk_00(o->unk_00), unk_04(func_002CD990(o->unk_00), o->unk_04), unk_08(1) {
        unk_0C = func_002CD900(&unk_04, unk_04.unk_00 + 1, 0);
        memcpy((void *)unk_0C, (void *)o->unk_0C, unk_00 + 1);
    }
    void *operator new(u32 size) { return func_002D2BC0(size); }
    void operator delete(void *p) { func_002D2BB0(p); }
    s32 unk_00;
    unk_func_002CDC10_2 unk_04;
    volatile s32 unk_08;
    void *unk_0C;
};

typedef struct unk_func_002CDC10_0 {
    unk_func_002CDC10_1 *unk_00;
} unk_func_002CDC10_0;

extern "C" {
unk_func_002CDC10_0 *func_002CDC10(unk_func_002CDC10_0 *volatile arg0, unk_func_002CDC10_0 *arg1) {
    unk_func_002CDC10_1 *r;

    arg0->unk_00 = arg1->unk_00;
    r = arg1->unk_00;
    if (r->unk_08 != 0) {
        r->unk_08++;
    } else {
        r = new unk_func_002CDC10_1(r);
    }
    arg0->unk_00 = r;
    return arg0;
}
}
