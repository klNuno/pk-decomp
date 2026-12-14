/* profile: opt_300_noprop */
#include "common.h"

namespace usnd {
class CProgramHdr {
public:
    s32 unk_00[24];
    void f_vInitHandlers(u8 *);
    s32 unk_size() { return unk_00[16] == -1 ? 0 : unk_00[16] + unk_00[17]; }
};
}

class unk_func_002E6B10_0 {
public:
    s32 unk_00;
    virtual void unk_vf08();
    virtual void unk_vf0C(void *, u32, u32);
};

typedef struct {
    u8 pad_00[0x10];
    u32 unk_10;
    s32 unk_14;
    bool unk_18;
    u8 pad_19[3];
    usnd::CProgramHdr unk_1C;
    u8 pad_7C[0x90];
    s32 unk_10C;
    u8 unk_110[8];
    u8 *unk_118;
} unk_func_002E6B10_1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} unk_func_002E6B10_2;

extern "C" {
extern u8 D_0035BBC0[];
void c4sdk_malloc(void *, s32);
void func_002CD690(void *, void *, s32, s32);
void func_002CDB60(void *, void *, void *);
void func_002D0DA0(void *, void *);
void func_002D2BB0(void *);
u8 *func_002D2BC0(s32);
s32 func_002E5E30(void *);
void func_002E7350(void *, void *);
void func_002E73A0(void *, s32);
void func_002E75D0(void *, void *, void *, void *);
void func_002F20D0(unk_func_002E6B10_1 *, unk_func_002E6B10_0 *);
void func_002F5220(void *, unk_func_002E6B10_0 *);
void func_002F52E0(void *);
void func_003044A0(unk_func_002E6B10_0 *, s32 *);

void func_002E6B10(unk_func_002E6B10_1 *a0, unk_func_002E6B10_0 *a1)
{
    unk_func_002E6B10_0 *arg1 = a1;
    unk_func_002E6B10_1 *arg0 = a0;
    unk_func_002E6B10_2 sp50;
    u32 sp58;
    s32 sp5C;
    u32 sp60;
    u32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    u32 temp0;
    s32 temp2;
    bool temp3;

    func_002F20D0(arg0, arg1);
    temp0 = arg0->unk_10;
    if (temp0 == 4) {
        func_002D0DA0(&sp5C, &sp6C);
        func_003044A0(arg1, &sp5C);
        func_002CD690(&arg0->unk_14, &sp5C, 0, -1);
        c4sdk_malloc(&sp5C, 0);
    } else {
        func_002CDB60(&sp68, D_0035BBC0, &sp70);
        func_002CD690(&arg0->unk_14, &sp68, 0, -1);
        c4sdk_malloc(&sp68, 0);
    }
    arg0->unk_18 = false;
    if (temp0 < 3) {
        return;
    }
    arg1->unk_vf0C(&sp58, 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[0], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[1], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[2], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[3], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[4], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[5], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[6], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[7], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[8], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[9], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[10], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[11], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[12], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[13], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[14], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[15], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[16], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[17], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[18], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[19], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[20], 4, 1);
    arg1->unk_vf0C(&arg0->unk_1C.unk_00[21], 4, 1);
    if (temp0 < 6) {
        arg1->unk_vf0C(&sp60, 4, 1);
        arg1->unk_vf0C(&sp60, 4, 1);
    } else {
        arg1->unk_vf0C(&arg0->unk_1C.unk_00[22], 4, 1);
        arg1->unk_vf0C(&arg0->unk_1C.unk_00[23], 4, 1);
    }

    temp0 = arg0->unk_1C.unk_size();
    temp2 = arg0->unk_1C.unk_size();
    if (arg0->unk_118 != 0) {
        func_002D2BB0(arg0->unk_118);
    }
    arg0->unk_118 = 0;
    if (temp2 == 0) {
        temp3 = true;
    } else {
        arg0->unk_118 = func_002D2BC0(temp2);
        temp3 = arg0->unk_118 != 0;
    }
    if (temp0 == 0) {
        arg0->unk_18 = false;
        return;
    }
    arg1->unk_vf0C(arg0->unk_118, 1, temp0);
    arg0->unk_18 = temp3;
    arg1->unk_vf0C(&sp64, 4, 1);
    for (temp0 = 0; temp0 < sp64; ++temp0) {
        func_002F52E0(&sp50);
        func_002F5220(&sp50, arg1);
        func_002E7350(&sp74, &sp50);
        sp78 = func_002E5E30(arg0->unk_110);
        func_002E75D0(&sp7C, &arg0->unk_10C, &sp78, &sp74);
        func_002E73A0(&sp74, -1);
    }
    arg0->unk_1C.f_vInitHandlers(arg0->unk_118);
}
}
