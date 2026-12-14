/* profile: opt_noprop */
#include "common.h"

struct unk_func_002E31E0_2 {
    s32 unk_00;
    s32 unk_04;
};

class unk_func_002E31E0_1 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C(s32, unk_func_002E31E0_2 *);
};

typedef struct {
    u8 pad_00[0x10];
    s32 unk_10;
    u8 pad_14[0x4];
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    u8 pad_28[0x8];
    u32 unk_30;
    u8 pad_34[0x4];
    unk_func_002E31E0_1 *unk_38;
    u8 pad_3C[0x4];
    u32 unk_40;
} unk_func_002E31E0_0;

extern "C" {
void func_002E31E0(unk_func_002E31E0_0 *arg0) {
    unk_func_002E31E0_2 sp18;
    s32 pc;
    s32 a;
    s32 b;

    pc = arg0->unk_10;
    a = *(s32 *)(arg0->unk_24 + (pc + 4));
    arg0->unk_10 = pc + 8;
    a = arg0->unk_1C + a;
    if (arg0->unk_40 < arg0->unk_30) {
        b = arg0->unk_18 + arg0->unk_40;
    } else {
        b = 0;
    }
    {
        unk_func_002E31E0_2 *p = &sp18;
        p->unk_00 = a;
        p->unk_04 = b;
        arg0->unk_38->unk_vf0C(0x3EB, p);
    }
}
}
