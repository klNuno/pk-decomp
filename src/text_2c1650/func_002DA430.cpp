/* profile: opt_300_noprop */
#include "common.h"

typedef struct unk_func_002DA430_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_002DA430_0;

class unk_func_002DA430_1 {
public:
    u8 pad_00[0x30];
    virtual void unk_vf08();
    virtual void unk_vf0C(f32, f32, f32);
    virtual void unk_vf10(f32, f32, f32);
    virtual void unk_vf14(f32, f32, f32, f32, f32, f32);
};

typedef struct unk_func_002DA430_2 {
    u8 pad_00[0x34];
    s32 (*unk_34)(void *, unk_func_002DA430_0 *);
    s32 (*unk_38)(void *, unk_func_002DA430_0 *);
    s32 (*unk_3C)(void *, unk_func_002DA430_0 *);
    s32 (*unk_40)(void *, unk_func_002DA430_0 *);
} unk_func_002DA430_2;

typedef struct unk_func_002DA430_3 {
    unk_func_002DA430_2 *unk_00;
    void *unk_04;
    unk_func_002DA430_1 *unk_08;
} unk_func_002DA430_3;

extern "C" {
bool func_002DA430(unk_func_002DA430_3 *arg0) {
    unk_func_002DA430_0 a;
    unk_func_002DA430_0 b;
    unk_func_002DA430_0 c;
    unk_func_002DA430_0 d;
    bool ret;

    ret = false;
    if (arg0->unk_00->unk_34(arg0->unk_04, &a) != 0) {
        arg0->unk_08->unk_vf0C(a.unk_00, a.unk_04, a.unk_08);
        ret = true;
    }
    if (arg0->unk_00->unk_38(arg0->unk_04, &b) != 0) {
        arg0->unk_08->unk_vf10(b.unk_00, b.unk_04, b.unk_08);
    }
    if (arg0->unk_00->unk_3C(arg0->unk_04, &c) != 0) {
        if (arg0->unk_00->unk_40(arg0->unk_04, &d) != 0) {
            f32 cy = c.unk_04;
            f32 temp_4 = d.unk_04;
            f32 temp_5 = d.unk_08;
            f32 temp_3 = d.unk_00;
            f32 temp_6 = temp_3 * cy - temp_4 * c.unk_00;
            f32 temp_7 = temp_4 * c.unk_08 - temp_5 * cy;
            f32 temp_8 = temp_3 * c.unk_08 - temp_5 * c.unk_00;
            arg0->unk_08->unk_vf14(c.unk_00, cy, c.unk_08, temp_7, temp_8, temp_6);
        }
    }
    return ret;
}
}
