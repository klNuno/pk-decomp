/* profile: opt_300_dpu */
#include "common.h"

extern s32 D_0035F424;
extern u8 D_003FC000[];
extern void func_00285D70(f32, f32, f32, f32);
extern void func_00285A00(f32, f32);
extern void func_002858E0(f32, f32);

void func_00182890(const s8 *arg0, s32 arg1, f32 arg2, f32 arg3)
{
    s32 temp0 = 0;
    s32 temp1;
    f32 temp7, temp2, temp3, temp4, temp5, temp6, temp9, temp13, temp8;
    s8 temp10;
    f32 row;
    f32 du = 0.0625f;
    f32 dv = 0.0703125f;
    f32 c15 = 15.0f;

    do {
        temp10 = arg0[temp0++];
    } while (temp10 != 0);

    temp1 = 0;
    if (D_0035F424 == 0x200) {
        temp2 = 1.3671875f;
        temp4 = 1.513671875f;
        temp3 = 1.7578125f;
        temp5 = 2.1484375f;
    } else {
        temp2 = 1.09375f;
        temp4 = 1.25f;
        temp3 = 2.0089285373687744f;
        temp5 = 2.455357074737549f;
    }
    if (arg1 != 0) {
        if ((s32)arg3 & 1) {
            func_00285D70(0.5f, 0.5f, 0.5f, 1.0f);
        } else {
            func_00285D70(0.35f, 0.35f, 0.5f, 1.0f);
        }
    }
    arg2 = 5.0f + arg2 * temp4;
    arg3 = 5.0f + arg3 * temp5;
    temp6 = arg2;

    while ((temp10 = arg0[temp1]) != 0) {
        if (temp10 == 10) {
            arg2 = temp6 - temp4;
            arg3 += temp5;
        } else {
            u32 temp11 = D_003FC000[temp10];
            f32 temp12 = (f32)(temp11 & 0xF);
            temp7 = (f32)(temp11 >> 4);
            row = (f32)(temp11 >> 4);
            if (c15 != row) {
                temp7 *= du;
                temp8 = 1.0f - temp12 * dv;
                func_00285A00(temp7, temp8);
                func_002858E0(arg2, arg3);
                func_00285A00(temp7 + du, temp8);
                temp9 = arg2 + temp2;
                func_002858E0(temp9, arg3);
                func_00285A00(temp7 + du, temp8 - dv);
                {
                    temp13 = arg3 + temp3;
                    func_002858E0(temp9, temp13);
                    func_00285A00(temp7, temp8);
                    func_002858E0(arg2, arg3);
                    func_00285A00(temp7 + du, temp8 - dv);
                    func_002858E0(temp9, temp13);
                    func_00285A00(temp7, temp8 - dv);
                    func_002858E0(arg2, temp13);
                }
            }
        }
        temp1++;
        arg2 += temp4;
    }
}
