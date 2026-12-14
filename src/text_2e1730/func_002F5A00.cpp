/* profile: opt_300 */
#include "common.h"

class unk_002F5A00_0 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10(s32 *);
};

struct unk_002F5A00_1 {
    u8 pad_00[0xC];
    s32 unk_0C;
};

struct unk_002F5A00_2 {
    u8 pad_00[8];
    s32 unk_08;
    unk_002F5A00_1 *unk_0C;
};

struct unk_002F5A00_3 {
    u8 pad_00[0x14];
    unk_002F5A00_2 unk_14;
};

struct unk_002F5A00_4 {
    u8 pad_00[0x14];
    unk_002F5A00_0 *unk_14;
};

extern "C" {
void __register_global_object(void *, void (*)(), void *);
void c4sdk_malloc(void *, s32);
void func_002CD2A0();
void func_002CD690(void *, void *, s32, s32);
void func_002CDB60(void *, s32, void *);
s32 func_002CEA20(s32 *);
s32 func_002CEAF0(void *, s32, s32, s32, s32);
void func_002D0DA0(void *, void *);
void func_002EA670(void *, s32);
void func_002EA6F0(void *, s32, void *, s32, s32);
unk_002F5A00_0 *func_002F4230(s32, s32 *);
s32 func_002F42C0();
void *func_002F5750(void *);
void *func_002F5760(void *);
void func_002F5C20(void *, void *, const void *);
void func_002F5CE0(void *, void *, const void *);
void func_002F5DE0(void *, void *);
void func_003044A0(s32 *, unk_002F5A00_1 **);
void func_00309650(s32 *);
s32 func_00309700(s32 *, s32, s32);
void func_00309BC0(s32 *, s32, s32);
void func_0030A140(s32 *, s32);
extern s32 *D_003606E8;
extern s8 D_003606EC;
extern unk_002F5A00_1 *D_003606F0;
extern s32 D_007BEFD0[];
extern u8 D_007BF000[];
}

extern "C" unk_002F5A00_0 *func_002F5A00(u8 *arg0, const void *arg1) {
    unk_002F5A00_4 *volatile sp58;
    unk_002F5A00_4 *sp5C;
    unk_002F5A00_3 *sp60;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    u8 sp40[0x18];
    func_002F5C20(&sp5C, arg0, arg1);
    sp58 = sp5C;
    void *temp0 = func_002F5760(arg0);
    unk_002F5A00_4 *temp1 = sp58;
    if (temp1 != temp0) {
        unk_002F5A00_0 *temp = temp1->unk_14;
        func_002F5DE0(arg0, sp58);
        return temp;
    }
    func_002F5CE0(&sp60, arg0 + 0x10, arg1);
    u8 *temp7 = arg0 + 0x10;
    arg0 = (u8 *)sp60;
    temp0 = func_002F5750(temp7);
    unk_002F5A00_3 *temp = (unk_002F5A00_3 *)arg0;
    if (temp == temp0) {
        return 0;
    }
    s32 *arg = (s32 *)temp->unk_14.unk_0C;
    unk_002F5A00_2 *temp2 = &temp->unk_14;
    s32 temp3 = *arg;
    bool temp4 = true;
    if (*D_003606E8 == temp3 && !func_002CEAF0(&D_003606E8, 0, *D_003606E8, func_002CEA20(arg), temp3)) {
        temp4 = false;
    }
    if (temp4) {
        func_00309650(D_007BEFD0);
        func_0030A140(D_007BEFD0, 1);
        if (!func_00309700(D_007BEFD0, temp2->unk_0C->unk_0C, 0)) {
            return 0;
        }
        func_002CD690(&D_003606E8, &temp2->unk_0C, 0, -1);
    }
    func_00309BC0(D_007BEFD0, temp2->unk_08, 0);
    s32 *temp6 = D_007BEFD0;
    func_002EA6F0(sp40, 0, &temp2->unk_0C, D_007BEFD0[0], 0);
    if (!D_003606EC) {
        func_002D0DA0((void *)&D_003606F0, (void *)&sp68);
        __register_global_object((void *)&D_003606F0, (void (*)())func_002CD2A0, (void *)D_007BF000);
        D_003606EC = 1;
    }
    func_003044A0(temp6, &D_003606F0);
    func_002CDB60(&sp64, D_003606F0->unk_0C, &sp6C);
    unk_002F5A00_0 *temp5 = func_002F4230(func_002F42C0(), &sp64);
    c4sdk_malloc(&sp64, 0);
    temp5->unk_vf10(temp6);
    func_002EA670(sp40, -1);
    return temp5;
}
