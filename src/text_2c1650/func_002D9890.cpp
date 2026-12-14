/* profile: opt_300 */
#include "common.h"

class unk_func_002D9890_0 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C(s32, void *);
    virtual void unk_vf10();
    virtual void unk_vf14();
    virtual void unk_vf18();
    virtual void unk_vf1C();
    virtual void unk_vf20();
    virtual void unk_vf24();
    virtual void unk_vf28();
    virtual s32 unk_vf2C();
};

typedef struct {
    s32 unk_00;
    s32 unk_04;
} unk_func_002D9890_1;

typedef struct {
    u8 pad_00[0x50];
    s32 (*unk_50)(s32, s32, unk_func_002D9890_1 *);
} unk_func_002D9890_2;

typedef struct {
    u8 pad_00[0xC];
    unk_func_002D9890_0 *unk_0C;
    u8 pad_10[8];
    unk_func_002D9890_2 *unk_18;
    s32 unk_1C;
    s32 unk_20;
    u8 pad_24[0x14];
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    u8 unk_44;
} unk_func_002D9890_3;

extern "C" {
unk_func_002D9890_0 *func_002EFFF0(unk_func_002D9890_0 *);
void func_002EFF50(unk_func_002D9890_0 *);
s32 func_002D9650(unk_func_002D9890_3 *);
void func_002D9AC0(unk_func_002D9890_3 *);
f32 func_002CD5E0(s32);
void func_002FECF0(void *, f32, f32, f32);

bool func_002D9890(unk_func_002D9890_3 *arg0, s32 arg1) {
    unk_func_002D9890_0 *temp = func_002EFFF0(arg0->unk_0C);
    s32 temp2 = arg0->unk_38;
    if (temp2 != 0) {
        arg0->unk_38 = temp2 - 1;
        return 1;
    }

    arg0->unk_38 = 0;
    bool temp3 = true;
    bool temp4 = ~arg0->unk_1C == 0;
    if (!temp->unk_vf2C() && !arg1) {
        temp3 = 0;
    }
    if (!temp4 && temp3 && !arg0->unk_44) {
        arg0->unk_44 = !func_002D9650(arg0);
        s32 temp5 = arg0->unk_1C;
        bool temp6 = ~temp5 == 0;
        if (!temp6) {
            f32 sp68[3];
            unk_func_002D9890_1 temp7;
            if (arg0->unk_18->unk_50(temp5, arg0->unk_20, &temp7)) {
                s32 *temp8 = &temp7.unk_04;
                if (*temp8 != arg0->unk_40 || temp7.unk_00 != arg0->unk_3C) {
                    f32 temp10;
                    f32 temp11;
                    temp11 = (f32)temp7.unk_00 / 65536.0f;
                    temp10 = (f32)*temp8 / 65536.0f;
                    f32 temp12 = 8.0f * temp11;
                    f32 temp13;
                    if (temp10 < temp12) {
                        temp13 = func_002CD5E0(0);
                    } else {
                        temp10 = temp12;
                        temp13 = func_002CD5E0(0);
                    }
                    func_002FECF0(sp68, temp11, temp10, temp13);
                    arg0->unk_0C->unk_vf0C(0x44C, sp68);
                    arg0->unk_40 = *temp8;
                    arg0->unk_3C = temp7.unk_00;
                }
                temp6 = true;
            }
        }
        u8 temp14 = !temp6;
        arg0->unk_44 = temp14 ? arg0->unk_44 : temp14;
        if (arg0->unk_44) {
            arg0->unk_0C->unk_vf0C(1, 0);
        }
        func_002D9AC0(arg0);
        temp4 = true;
    }
    if (temp3) {
        func_002EFF50(arg0->unk_0C);
    }
    return temp4;
}
}
