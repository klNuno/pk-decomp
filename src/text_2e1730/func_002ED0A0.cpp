/* profile: opt_300_noexc */
#include "common.h"

typedef struct {
    u32 unk_00;
} unk_func_002ED0A0_0;

typedef struct {
    unk_func_002ED0A0_0 *unk_00;
} unk_func_002ED0A0_1;

class unk_func_002ED0A0_2 {
public:
    virtual void unk_vf08();
    virtual unk_func_002ED0A0_1 *unk_vf0C();
};

class unk_func_002ED0A0_3 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C(s32, void *);
};

class unk_func_002ED0A0_4 {
public:
    virtual void unk_vf08(s32, unk_func_002ED0A0_3 *);
};

typedef struct unk_func_002ED0A0_5 {
    u8 pad_00[0x18];
    struct unk_func_002ED0A0_5 *unk_18;
    void *unk_1C;
    s32 unk_20;
    s32 unk_24;
} unk_func_002ED0A0_5;

typedef struct {
    u8 pad_00[0x10];
    unk_func_002ED0A0_5 *unk_10;
    u8 pad_14[0x14];
    unk_func_002ED0A0_5 *unk_28;
    u8 pad_2C[0xC];
    s32 unk_38;
    u8 pad_3C[0x10];
    s32 unk_4C;
} unk_func_002ED0A0_6;

extern "C" {
extern unk_func_002ED0A0_0 *D_0035BD18[];
extern char D_0035BD30[];
extern unk_func_002ED0A0_4 *D_00360634;
extern s8 D_0036063C;
extern s8 D_00360640;
extern s32 D_00360644;
extern u8 D_007BECA8[];
void func_002CDB60(unk_func_002ED0A0_0 **, const char *, void *);
void __register_global_object(void *, void (*)(void), void *);
void func_002CD2A0(void);
char *func_002CEA20(unk_func_002ED0A0_0 *);
s32 func_002CEAF0(unk_func_002ED0A0_1 *, u32, u32, char *, u32);
unk_func_002ED0A0_2 *func_002F2390(unk_func_002ED0A0_3 *);
s32 func_002F4AD0(unk_func_002ED0A0_1 *, s32);
s32 func_002FBB80(void);
void *func_00304590(void);
unk_func_002ED0A0_5 *func_00304540(void *);
void func_002F0A60(unk_func_002ED0A0_5 *, unk_func_002ED0A0_3 *, s32, s32, s32);
void func_00308BE0(s32);
void func_00308B80(s32);
void func_002EFA50(s32, unk_func_002ED0A0_5 *, s32);
}

class unk_func_002ED0A0_7 {
public:
    s32 *unk_00;

    unk_func_002ED0A0_7(s32 *arg0) : unk_00(arg0) {
        if (*unk_00)
            func_00308BE0(*unk_00);
    }

    ~unk_func_002ED0A0_7() {
        if (*unk_00)
            func_00308B80(*unk_00);
    }
};

extern "C" void func_002ED0A0(unk_func_002ED0A0_6 *arg0, unk_func_002ED0A0_3 *arg1, s32 arg2, s32 arg3, bool arg4, s32 arg5)
{
    s32 temp6;
    s32 temp7;
    bool temp0;
    unk_func_002ED0A0_1 *temp1;
    u32 temp2;
    u8 temp3;
    unk_func_002ED0A0_5 *temp4;

    if (!D_0036063C) {
        func_002CDB60((unk_func_002ED0A0_0 **)(void *)D_0035BD18, (const char *)(void *)D_0035BD30, (void *)&temp7);
        __register_global_object((void *)D_0035BD18, (void (*)(void))func_002CD2A0, (void *)D_007BECA8);
        D_0036063C = 1;
    }
    if (!D_00360640) {
        D_00360644 = func_002FBB80();
        D_00360640 = 1;
    }
    temp1 = func_002F2390(arg1)->unk_vf0C();
    temp2 = D_0035BD18[0]->unk_00;
    temp0 = temp1->unk_00->unk_00 == temp2 &&
        func_002CEAF0(temp1, 0, temp1->unk_00->unk_00, func_002CEA20(D_0035BD18[0]), temp2) == 0;
    temp3 = func_002F4AD0(func_002F2390(arg1)->unk_vf0C(), D_00360644);
    {
        unk_func_002ED0A0_7 temp5(&arg0->unk_4C);
        temp4 = func_00304540(func_00304590());
        func_002F0A60(temp4, arg1, arg2, arg3, arg5);

        temp4->unk_1C = &arg0->unk_10;
        temp4->unk_18 = arg0->unk_28;
        arg0->unk_28 = temp4;
        if (temp4->unk_18)
            temp4->unk_18->unk_1C = temp4;
    }

    if (arg4)
        temp4->unk_24++;
    if (D_00360634)
        D_00360634->unk_vf08(arg0->unk_38, arg1);

    if (temp0) {
        arg1->unk_vf0C(0x3E8, arg0);
        arg1->unk_vf0C(0x3E9, arg0);
    } else if (temp3) {
        arg1->unk_vf0C(8, &temp6);
        arg1->unk_vf0C(8, &temp6);
        arg1->unk_vf0C(14, &temp6);
        arg1->unk_vf0C(14, &temp6);
    }
    func_002EFA50(arg0->unk_38, temp4, 1);
}