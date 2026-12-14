/* profile: opt_300 */
#include "common.h"

class unk_func_002D9650_0 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10(f32, f32, f32);
};

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_002D9650_1;

typedef struct {
    u8 pad_00[0x44];
    s32 (*unk_44)(s32, s32, unk_func_002D9650_1 *);
    s32 (*unk_48)(s32, s32, unk_func_002D9650_1 *);
} unk_func_002D9650_2;

typedef struct {
    u8 pad_00[0xC];
    unk_func_002D9650_0 *unk_0C;
    s32 unk_10;
    s32 unk_14;
    unk_func_002D9650_2 *unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
} unk_func_002D9650_3;

static inline bool ne(f32 x, f32 y, f32 z, unk_func_002D9650_1 *v) {
    return x != v->unk_00 || y != v->unk_04 || z != v->unk_08;
}

extern "C" {
f32 func_002CD150(f32);
f32 func_002CD5E0(s32);
void func_002CD680(s32, f32);
unk_func_002D9650_1 *func_002F0020(unk_func_002D9650_0 *);

bool func_002D9650(unk_func_002D9650_3 *arg0) {
    unk_func_002D9650_1 sp50, sp60;
    s32 temp = arg0->unk_1C;
    bool temp2 = ~temp == 0;

    if (!temp2 && arg0->unk_18->unk_44(temp, arg0->unk_20, &sp50)) {
        unk_func_002D9650_1 *temp3 = func_002F0020(arg0->unk_0C);
        temp2 = true;
        f32 temp4 = sp50.unk_00;
        f32 temp5;
        f32 temp6 = sp50.unk_08;
        temp5 = sp50.unk_04;
        if (ne(temp4, temp5, temp6, &temp3[0])) {
            arg0->unk_0C->unk_vf10(temp4, temp5, temp6);
        }
        if (arg0->unk_24 && arg0->unk_18->unk_48(arg0->unk_1C, arg0->unk_20, &sp60)) {
            f32 temp8 = sp60.unk_00;
            f32 temp9;
            f32 temp10 = sp60.unk_08;
            temp9 = sp60.unk_04;
            if (ne(temp8, temp9, temp10, &temp3[1])) {
                f32 temp12 = func_002CD150(temp8 * temp8 + temp9 * temp9 + temp10 * temp10);
                f32 temp13 = arg0->unk_2C + arg0->unk_28 * temp12;
                switch (arg0->unk_24) {
                case 3:
                    func_002CD680(arg0->unk_10, func_002CD5E0((s32)temp13));
                    break;
                case 2:
                    func_002CD680(arg0->unk_14, temp13);
                    break;
                case 4:
                    func_002CD680(arg0->unk_10, temp13);
                    func_002CD680(arg0->unk_14, arg0->unk_34 + arg0->unk_30 * temp12);
                    break;
                }
            }
        }
    }
    return temp2;
}
}
