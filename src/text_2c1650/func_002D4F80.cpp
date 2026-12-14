/* profile: opt */
#include "common.h"

class unk_func_002D4F80_3 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C(s32, s32);
    virtual void unk_vf10();
    virtual void unk_vf14();
    virtual void unk_vf18();
    virtual void unk_vf1C();
    virtual void unk_vf20();
    virtual void unk_vf24();
    virtual void unk_vf28();
    virtual s32 unk_vf2C();
};

typedef struct unk_func_002D4F80_5 {
    u8 pad_00[0xC];
    unk_func_002D4F80_3 *unk_0C;
} unk_func_002D4F80_5;

typedef struct unk_func_002D4F80_1 {
    u8 pad_00[0x4];
    struct unk_func_002D4F80_1 *unk_04;
    unk_func_002D4F80_5 *unk_08;
    u8 pad_0C[0x4];
    s32 unk_10;
} unk_func_002D4F80_1;

union unk_func_002D4F80_0 {
    unk_func_002D4F80_1 *unk_00;
};

extern "C" {
extern u8 D_0035B060[];
extern u8 D_0035B0A0[];
unk_func_002D4F80_1 *func_002CF7C0(s32);
unk_func_002D4F80_1 *func_002CF7D0(s32);
void func_002CF7E0(unk_func_002D4F80_0 *, unk_func_002D4F80_1 *);
void func_002CF7F0(unk_func_002D4F80_0 *, unk_func_002D4F80_1 *);
unk_func_002D4F80_1 *func_002CF800(s32);
unk_func_002D4F80_1 **func_002CF810(s32);
unk_func_002D4F80_1 **func_002CF820(s32);
void func_002CFEF0(unk_func_002D4F80_0 *);
s32 func_002D6290(void);
unk_func_002D4F80_3 *func_002EFFF0(unk_func_002D4F80_3 *);
void func_00308360(void *, void *, s32);
}

extern "C" void func_002D4F80(void) {
    unk_func_002D4F80_0 it1;
    unk_func_002D4F80_0 it2;
    unk_func_002D4F80_0 it3;
    unk_func_002D4F80_0 b2;
    unk_func_002D4F80_0 t;
    unk_func_002D4F80_0 e;
    unk_func_002D4F80_1 *end1;
    unk_func_002D4F80_1 *end2;
    s32 a;
    s32 b;
    s32 c;
    unk_func_002D4F80_3 *o;

    a = func_002D6290();
    for (it1.unk_00 = *func_002CF820(a); (end1 = func_002CF7C0(a), it1.unk_00 != end1); func_002CFEF0(&it1)) {
        b = it1.unk_00->unk_10;
        for (it2.unk_00 = *func_002CF810(b); (end2 = func_002CF7D0(b), it2.unk_00 != end2); func_002CFEF0(&it2)) {
            c = it2.unk_00->unk_10;
            func_002CF7F0(&t, func_002CF800(c + 0xC)->unk_04);
            b2.unk_00 = t.unk_00;
            for (it3 = b2; (func_002CF7E0(&e, func_002CF800(c + 0xC)), it3.unk_00 != e.unk_00); it3.unk_00 = it3.unk_00->unk_04) {
                it3.unk_00->unk_08->unk_0C->unk_vf0C(0x44D, 0);
                o = func_002EFFF0(it3.unk_00->unk_08->unk_0C);
                if (o->unk_vf2C() != 0) {
                    func_00308360(D_0035B060, D_0035B0A0, 0x4C);
                }
            }
        }
    }
}
