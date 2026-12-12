/* profile: o0_301_p */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00255660_0;

typedef struct {
    u8 pad_00[0x24];
    s32 unk_24;
} unk_func_00255660_1;

typedef struct {
    u8 pad_00[0xA0];
    unk_func_00255660_1 **unk_A0;
    u8 pad_A4[0x28];
    s8 *unk_CC;
    u8 pad_D0[0xC];
    unk_func_00255660_0 *unk_DC;
    u8 pad_E0[0x24];
    s32 unk_104;
    s32 unk_108;
    u8 pad_10C[8];
    s32 unk_114;
    unk_func_00255660_1 *unk_118;
    unk_func_00255660_0 *unk_11C;
    u8 pad_120[0x10];
    unk_func_00255660_0 unk_130;
    unk_func_00255660_0 unk_13C;
    u8 pad_148[0x114];
    f32 unk_25C;
    f32 unk_260;
    u8 pad_264[0x78];
    s32 unk_2DC;
    s32 unk_2E0;
    u8 pad_2E4[0x38];
    f32 unk_31C;
    f32 unk_320;
} unk_func_00255660_2;

f32 func_00151360(f32);
unk_func_00255660_0 *func_00155EE0(s32);
f32 func_001E60E0(f32);
void func_0024D6E0(unk_func_00255660_0 *, unk_func_00255660_0 *, s32);
s32 func_00257420(unk_func_00255660_1 *);
void func_00257450(unk_func_00255660_0 *, s32);
void func_00257510(unk_func_00255660_0 *, s32);
void func_002580D0(unk_func_00255660_0 *, f32, unk_func_00255660_0 *);
void func_0025CD20(f32, s32, unk_func_00255660_0 *, unk_func_00255660_0 *, void *);
void func_00266AD0(s32, u32, void *, void *, f32, u32);

extern unk_func_00255660_0 D_003370E8[];
extern s32 D_00617350[];
extern s32 D_00617354[];
extern unk_func_00255660_0 D_00617358[];
extern unk_func_00255660_0 D_00617364[];
extern unk_func_00255660_0 D_00617370[];
extern unk_func_00255660_0 D_0061737C[];

#define UNK_00255660_0(dst, src)              \
    ((s32 *)(dst))[0] = ((s32 *)(src))[0];    \
    ((s32 *)(dst))[1] = ((s32 *)(src))[1];    \
    ((s32 *)(dst))[2] = ((s32 *)(src))[2]

void func_00255660(unk_func_00255660_2 *arg0)
{
    unk_func_00255660_0 temp;
    unk_func_00255660_0 temp2;
    unk_func_00255660_0 temp3;
    unk_func_00255660_0 temp4;
    unk_func_00255660_0 temp5;
    unk_func_00255660_0 temp6;
    unk_func_00255660_0 temp7;
    unk_func_00255660_0 temp8;
    f32 temp9;
    f32 temp10;

    UNK_00255660_0(&temp3, arg0->unk_11C);
    temp3.unk_08 += 1.0f;
    if (*arg0->unk_CC) {
        arg0->unk_118 = *arg0->unk_A0;
        if (func_00257420(arg0->unk_118)) {
            func_0025CD20(0.0f, 0x32, D_00617370, D_0061737C, (void *)D_00617350[0]);
            UNK_00255660_0(&temp4, func_00155EE0(arg0->unk_118->unk_24));
            temp4.unk_08 += 1.0f;
            temp.unk_00 = temp4.unk_00 - temp3.unk_00;
            temp.unk_04 = temp4.unk_04 - temp3.unk_04;
            temp.unk_08 = temp4.unk_08 - temp3.unk_08;
            temp2.unk_00 = temp.unk_00;
            temp2.unk_04 = temp.unk_04;
            temp2.unk_08 = 0.0f;
            temp9 = func_001E60E0(func_00151360(temp2.unk_00) + func_00151360(temp2.unk_04)
                               + func_00151360(temp2.unk_08));
            func_00257450(&temp7, arg0->unk_108);
            temp.unk_00 = temp9 * temp7.unk_00;
            temp.unk_04 = temp9 * temp7.unk_04;
            temp.unk_08 = temp9 * temp7.unk_08;
            temp.unk_08 = temp4.unk_08 - temp3.unk_08;
            if (arg0->unk_25C) {
                func_002580D0(&temp, arg0->unk_25C, D_003370E8);
            }
            if (arg0->unk_260) {
                func_00257510(&temp8, arg0->unk_104);
                func_002580D0(&temp, arg0->unk_260, &temp8);
            }
            arg0->unk_130.unk_00 = temp3.unk_00 + temp.unk_00;
            arg0->unk_130.unk_04 = temp3.unk_04 + temp.unk_04;
            arg0->unk_130.unk_08 = temp3.unk_08 + temp.unk_08;
        } else {
            func_0025CD20(0.0f, 0x32, D_00617358, D_00617364, (void *)D_00617350[0]);
        }
    } else {
        func_0025CD20(0.0f, 0x32, D_00617358, D_00617364, (void *)D_00617350[0]);
        func_00257450(&temp, arg0->unk_108);
        if (arg0->unk_25C) {
            func_002580D0(&temp, arg0->unk_25C, D_003370E8);
        }
        if (arg0->unk_260) {
            func_00257510(&temp8, arg0->unk_104);
            func_002580D0(&temp, arg0->unk_260, &temp8);
        }
        temp.unk_00 = 5.0f * temp.unk_00;
        temp.unk_04 = 5.0f * temp.unk_04;
        temp.unk_08 = 5.0f * temp.unk_08;
        arg0->unk_130.unk_00 = temp3.unk_00 + temp.unk_00;
        arg0->unk_130.unk_04 = temp3.unk_04 + temp.unk_04;
        arg0->unk_130.unk_08 = temp3.unk_08 + temp.unk_08;
    }

    func_0024D6E0(&arg0->unk_13C, &arg0->unk_130, arg0->unk_114);
    if (arg0->unk_13C.unk_00 < -5.0f ||
        !(arg0->unk_13C.unk_00 <= 105.0f) ||
        arg0->unk_13C.unk_04 < 0.0f) {
        arg0->unk_13C.unk_00 = -300.0f;
        arg0->unk_13C.unk_04 = -300.0f;
        arg0->unk_13C.unk_08 = 0.0f;
        func_00257450(arg0->unk_DC, arg0->unk_108);
    } else {
        temp.unk_00 = arg0->unk_130.unk_00 - temp3.unk_00;
        temp.unk_04 = arg0->unk_130.unk_04 - temp3.unk_04;
        temp.unk_08 = arg0->unk_130.unk_08 - temp3.unk_08;
        temp10 = func_001E60E0(func_00151360(temp.unk_00) + func_00151360(temp.unk_04)
                            + func_00151360(temp.unk_08));
        if (0.0f != temp10) {
            temp10 = 1.0f / temp10;
            arg0->unk_DC->unk_00 = temp10 * temp.unk_00;
            arg0->unk_DC->unk_04 = temp10 * temp.unk_04;
            arg0->unk_DC->unk_08 = temp10 * temp.unk_08;
        } else {
            *arg0->unk_DC = temp;
        }
    }

    UNK_00255660_0(&temp6, &arg0->unk_13C);
    temp5.unk_00 = arg0->unk_13C.unk_00 - arg0->unk_31C;
    temp5.unk_04 = arg0->unk_13C.unk_04 - arg0->unk_320;
    temp6.unk_00 += arg0->unk_31C;
    temp6.unk_04 += arg0->unk_320;
    func_00266AD0(arg0->unk_2E0, arg0->unk_2DC, &temp5, &temp6, 255.0f, D_00617354[0]);
}
