/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0x20];
    s32 unk_20;
    u8 pad_24[5];
    u8 unk_29;
} unk_func_0012ADB0_0;

typedef struct {
    u8 pad_00[4];
    unk_func_0012ADB0_0 *unk_04;
} unk_func_0012ADB0_1;

typedef struct unk_func_0012ADB0_2 {
    s32 unk_00;
    unk_func_0012ADB0_1 *unk_04;
    struct unk_func_0012ADB0_2 *unk_08;
    u8 pad_0C[4];
    s32 unk_10;
    struct unk_func_0012ADB0_2 *unk_14;
    u8 pad_18[0xC];
    s32 unk_24;
    u8 pad_28[4];
    s32 unk_2C;
    u32 unk_30;
    s32 unk_34;
    u8 pad_38[0x44];
    u8 unk_7C;
} unk_func_0012ADB0_2;

extern "C" {
extern u8 D_0035FF20;
s32 func_0012C380(void);
s32 func_0012C4B0(void);
void func_0012D980(unk_func_0012ADB0_2 *);
void func_0012E390(s32, unk_func_0012ADB0_2 *, s32);
void func_0012E620(u8, u8, u8, f32);
void func_00165C00(s32);
void func_00165C60(s32, s32);
void func_00165C90(s32, s32);
s32 func_001930E0(s32, s32 *, f32, s32, s32, s32);
s32 func_001BA730(unk_func_0012ADB0_2 *, u8 *, u8 *, f32 *);
s32 func_001BA850(unk_func_0012ADB0_2 *);
s32 func_001BFB20(unk_func_0012ADB0_2 *);
f32 func_001DCF00(s32);
s32 *func_001DCF10(s32);

void func_0012ADB0(s32 arg0, unk_func_0012ADB0_2 *arg1, s32 arg2, s32 arg3)
{
    u8 sp9E, sp9F;
    f32 sp98;
    s32 sp88[3];
    f32 f;
    unk_func_0012ADB0_2 *p;
    s32 temp;
    s32 temp0, temp1;
    bool temp2;
    unk_func_0012ADB0_0 *p0;

    f = 0.0f;
    if (arg1->unk_7C == D_0035FF20) {
        func_0012D980(arg1);
        if (arg1->unk_00 == 2) {
            if (arg1->unk_10 > 0) {
                temp = arg1->unk_34;
                p0 = arg1->unk_04->unk_04;
                if (temp != 0) {
                    ((volatile s32 *)sp88)[0] = func_001DCF10(temp)[0];
                    ((volatile s32 *)sp88)[1] = func_001DCF10(temp)[1];
                    ((volatile s32 *)sp88)[2] = func_001DCF10(temp)[2];
                    f = func_001DCF00(temp);
                }
                if (arg3 != 0x7F && temp != 0) {
                    arg3 = func_001930E0(arg0, sp88, f, func_0012C380(), arg1->unk_24, arg3);
                } else {
                    arg3 = 0x7F;
                }
                arg2 |= 0xFC67F7FB;
                arg2 &= arg1->unk_2C;
                temp0 = func_001BFB20(arg1);
                if ((((arg2 & 0x800000) && (arg2 & 0x2000000)) ||
                     ((arg2 & 0x1000000) && !(arg2 & 0x2000000))) &&
                    !(u8)(arg1->unk_30 & 2) && arg3 != 0) {
                    temp2 = true;
                    temp0 &= ~0x800;
                    p0->unk_29 |= 0x20;
                } else {
                    if (D_0035FF20 == 0) {
                        temp0 |= 0x800;
                    }
                    temp2 = false;
                    p0->unk_29 &= 0xDF;
                }
                p0->unk_20 = temp0;
                if (temp2) {
                    if ((u8)((arg1->unk_30 & 0x20000) >> 16)) {
                        func_00165C00(0);
                    }
                    temp1 = func_001BA850(arg1);
                    if (temp1 != 0) {
                        func_00165C90(arg0, temp1);
                    }
                    temp0 = func_001BA730(arg1, &sp9E, &sp9F, &sp98);
                    func_0012E620(temp0, sp9E, sp9F, sp98);
                    for (p = arg1->unk_08; p != 0; p = p->unk_14) {
                        if (p->unk_00 != 2) {
                            p->unk_7C = arg1->unk_7C;
                            func_0012ADB0(arg0, p, arg2, arg3);
                        }
                    }
                    if (temp1 != 0) {
                        func_00165C60(arg0, 1);
                    }
                    if ((u8)((arg1->unk_30 & 0x20000) >> 16)) {
                        func_00165C00(1);
                    }
                    func_0012E620(0, 0, 0, 0.0f);
                }
            }
        } else {
            arg2 &= arg1->unk_2C;
            if ((((arg2 & 0x800000) && (arg2 & 0x2000000)) ||
                 ((arg2 & 0x1000000) && !(arg2 & 0x2000000))) &&
                !(u8)(arg1->unk_30 & 2)) {
                func_0012E390(arg0, arg1, arg2);
            }
            for (p = arg1->unk_08; p != 0; p = p->unk_14) {
                if (p->unk_00 != 2) {
                    p->unk_7C = arg1->unk_7C;
                    func_0012ADB0(arg0, p, arg2, arg3);
                }
            }
        }
        func_0012C4B0();
    }
}
}
