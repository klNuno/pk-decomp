/* profile: opt_300 */
#include "common.h"

typedef struct {
    s32 unk_00;
    s32 *unk_04;
    s32 unk_08;
} unk_func_002EFA50_0;

typedef struct {
    s32 *unk_00;
    unk_func_002EFA50_0 *unk_04;
} unk_func_002EFA50_1;

class unk_func_002EFA50_2 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C(s32, void *);
};

typedef struct {
    unk_func_002EFA50_2 *unk_00;
    u8 pad_04[5];
    u8 unk_09;
    u8 unk_0A;
    u8 pad_0B;
    u8 unk_0C;
    u8 unk_0D;
    u8 pad_0E[0x12];
    unk_func_002EFA50_2 *unk_20;
} unk_func_002EFA50_3;

typedef struct {
    u8 pad_00[0xC];
    u8 unk_0C[0x4C];
    f32 unk_58;
    u8 pad_5C[4];
    u8 unk_60[0xC];
    u8 unk_6C[4];
    f32 unk_70;
    f32 unk_74;
    u8 unk_78[5];
    u8 unk_7D;
    u8 pad_7E[6];
    u8 unk_84;
    u8 pad_85[0x1F];
    f32 unk_A4;
} unk_func_002EFA50_4;

typedef struct {
    s32 unk_00;
    f32 unk_04;
} unk_func_002EFA50_5;

struct unk_func_002EFA50_6 {
    u8 pad_00[0x18];
};

class unk_func_002EFA50_7 : public unk_func_002EFA50_6 {
public:
    virtual void unk_vf08(u8 (*)[4], u8 (*)[0x4C], u8 (*)[0xC]);
};

extern "C" {
extern unk_func_002EFA50_5 D_0035F718;
extern unk_func_002EFA50_5 D_0035F720;
u8 func_002F1100(unk_func_002EFA50_0 *);
void func_002F11A0(unk_func_002EFA50_0 *);
unk_func_002EFA50_7 *func_002FE280(void);
}

static inline void unk_func_002EFA50_8(unk_func_002EFA50_3 *arg0, s32 arg1, void *arg2)
{
    if (arg0->unk_20 != 0 && arg0->unk_0D != 0) {
        unk_func_002EFA50_0 unk_08;
        unk_func_002EFA50_1 unk_00;

        func_002F11A0(&unk_08);
        unk_00.unk_00 = &arg1;
        unk_00.unk_04 = &unk_08;
        arg0->unk_20->unk_vf0C(0x3EA, &unk_00);
        if (func_002F1100(&unk_08) == 1) {
            return;
        }
    }
    arg0->unk_00->unk_vf0C(arg1, arg2);
}

static inline void unk_func_002EFA50_10(unk_func_002EFA50_3 *arg0, s32 arg1, void *arg2)
{
    void *p = arg2;
    if (arg0->unk_20 != 0 && arg0->unk_0D != 0) {
        unk_func_002EFA50_0 unk_08;
        unk_func_002EFA50_1 unk_00;

        func_002F11A0(&unk_08);
        unk_00.unk_00 = &arg1;
        unk_00.unk_04 = &unk_08;
        arg0->unk_20->unk_vf0C(0x3EA, &unk_00);
        if (func_002F1100(&unk_08) == 1) {
            return;
        }
    }
    arg0->unk_00->unk_vf0C(arg1, p);
}

extern "C" void func_002EFA50(unk_func_002EFA50_4 *arg0, unk_func_002EFA50_3 *arg1, s32 arg2)
{
    if (arg2 != 0 && arg1->unk_09 != 0) {
        unk_func_002EFA50_5 unk_40 = D_0035F718;
        f32 *unk_44 = &unk_40.unk_04;
        *unk_44 = arg0->unk_A4;
        unk_func_002EFA50_8(arg1, 0xA, &unk_40);
        *unk_44 = arg0->unk_58;
        unk_func_002EFA50_8(arg1, 0x10, &unk_40);
    }
    if (arg0->unk_7D != 0) {
        if (arg1->unk_0A != 0) {
            unk_func_002EFA50_10(arg1, 0x18, arg0->unk_0C);
        } else if (arg1->unk_09 != 0) {
            if (arg0->unk_84 == 0) {
                func_002FE280()->unk_vf08(&arg0->unk_6C, &arg0->unk_0C, &arg0->unk_60);
                arg0->unk_84 = 1;
            }
            void *p = arg0->unk_6C;
            if (arg1->unk_0C != 0) {
                unk_func_002EFA50_8(arg1, 0x16, p);
            } else {
                unk_func_002EFA50_8(arg1, 0x12, p);
                unk_func_002EFA50_10(arg1, 0x14, arg0->unk_78);
                unk_func_002EFA50_5 unk_48 = D_0035F720;
                f32 *unk_4C = &unk_48.unk_04;
                *unk_4C = arg0->unk_74;
                unk_func_002EFA50_8(arg1, 0xA, &unk_48);
                *unk_4C = arg0->unk_70;
                unk_func_002EFA50_8(arg1, 0xA, &unk_48);
            }
        }
    }
}
