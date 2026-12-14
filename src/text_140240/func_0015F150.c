/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_0015F150_0 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_0015F150_0;

typedef struct unk_func_0015F150_1 {
    s32 unk_00[2];
} unk_func_0015F150_1;

s32 func_0010AC10(s32, s32, void *);
s32 func_0010AF60(s32, s32, u8 *);
s32 func_0010AFE0(s32, s32);
s32 func_0010B0F8(s32, s32);
void func_0010B4F8(s32, s32, s32, s32);
void func_0010B668(s32, s32, s32 *);
void func_0011B418(char *, s32, s32);
s32 func_001273A8(f32);
u32 func_0012ABC0(void);
void func_0012ABD0(s32);
void func_0015FC10(s32, s32, s32);
void func_00161300(u8);
extern unk_func_0015F150_0 D_003313F0[], D_003313F4[];
extern char D_00348D50[];
extern s32 D_0035F400;
extern s32 D_0035F9CC;
extern unk_func_0015F150_1 D_0035F9D8;
extern u8 D_00369080[][256];

s32 func_0015F150(s32 arg0) {
    s32 temp6;
    s32 temp5;
    s32 temp10;
    s32 temp11;
    s32 temp7;
    s32 temp;
    s32 *temp3;
    s32 *temp4;
    s32 *temp2;
    s16 status;
    s32 temp8;
    u8 sp90[32];

    temp = (s16)arg0;
    temp2 = &D_0035F9D8.unk_00[temp];
    if (*temp2 == 0) {
        temp3 = &D_003313F0[temp].unk_00;
        temp4 = &D_003313F4[temp].unk_00;
        temp5 = *temp3;
        temp6 = *temp4;
        status = func_0010AC10(temp5, temp6, D_00369080[temp]) == 1 ? 1 : -1;
        if (status == 1) {
            goto first_test;
        first_loop:
            func_0012ABD0(func_001273A8(50.0f * (f32)func_0012ABC0() / 1000.0f));
        first_test:
            temp8 = func_0010AFE0(temp5, temp6);
            if (temp8 == 5) {
                goto first_loop;
            }
            if ((s16)temp8 == 6) {
                s16 temp9;
                temp7 = *temp3;
                temp11 = *temp4;
                func_0010B4F8(temp7, temp11, 1, 3);
                func_0015FC10(temp7, temp11, 10);
                func_0010B668(temp7, temp11, &D_0035F400);
                func_0015FC10(temp7, temp11, 10);
                temp10 = (s16)func_0010B0F8(temp7, temp11);
                goto test;
            loop:
                {
                    func_0012ABD0(func_001273A8(50.0f * (f32)func_0012ABC0() / 1000.0f));
                }
            test:
                if (func_0010AFE0(temp10, temp6) == 5) {
                    goto loop;
                }
                if (func_0010AF60(*temp3, *temp4, sp90) != 32) {
                    temp9 = 0;
                } else {
                    s32 temp12;

                    if (sp90[1] == 0x79) {
                        temp12 = 1;
                    } else if (sp90[1] == 0x73) {
                        temp12 = 1;
                    } else {
                        temp12 = 0;
                    }
                    temp9 = temp12;
                }
                if (temp9) {
                    status = 1;
                    *temp2 = 1;
                } else {
                    status = -1;
                }
            } else {
                status = -1;
            }
            if (D_0035F9CC == 0 && temp == 0) {
                D_0035F9CC = 1;
            }
        }
    } else {
        status = 1;
    }
    func_0011B418(D_00348D50, temp, status);
    func_00161300(arg0 & 0xFF);
    return 1;
}
