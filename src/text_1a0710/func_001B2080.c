/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_001B2080_0 {
    s32 unk_00;
    s32 unk_04;
    struct unk_func_001B2080_0 *unk_08;
} unk_func_001B2080_0;

typedef struct {
    u16 *unk_00;
    s32 unk_04;
} unk_func_001B2080_1;

s32 *HIE_fn_hGetSuperObjectObject(s32);
s32 func_00133AA0(s32 *);
s32 func_00133CF0(s32);
s32 func_001971C0(s32);
s32 func_001979C0(s32);
unk_func_001B2080_0 *func_0019E2C0(s32);
s32 func_001B02F0(s32, u16);
unk_func_001B2080_1 *func_001B0610(u8, s32);
u16 func_001B0AE0(u16 *);
s32 func_001B0B00(u8, u16, s32);
s32 func_001B13A0(s32, s32, s32, u16);
u8 func_001B3350(u8, s32, s16);
u8 func_001B33C0(u8, s32);
s32 func_001B3430(u8, s32);

s32 func_001B2080(s32 arg0, u16 arg1, s32 arg2, u16 arg3) {
    unk_func_001B2080_0 *unk_08;
    u16 *unk_10;
    s32 temp;
    s32 unk_0C;
    s16 unk_00;
    s32 unk_14;
    u16 unk_18;
    u8 unk_1A;
    s16 unk_CC;
    s16 unk_CE;
    unk_func_001B2080_1 *unk_B4;
    s32 *unk_B8;
    s32 unk_BC;
    u16 *unk_C0;

    temp = 0;
    unk_B8 = NULL;
    unk_14 = 0;
    unk_08 = NULL;
    unk_CC = 0;
    unk_0C = 0;
    unk_BC = 0;
    unk_00 = 0;
    unk_B4 = func_001B0610(2, arg0);
    if (func_001B33C0(2, arg0)) {
        if (unk_B4 != NULL) {
            unk_10 = unk_B4->unk_00;
            unk_CE = unk_00 = 0;
            while (unk_00 < unk_B4->unk_04) {
                temp = func_001B0B00(2, func_001B0AE0(unk_10), arg0);
                if (temp != 0 && func_001B02F0(temp, arg1) &&
                    func_001B13A0(temp, func_001979C0(arg0), arg2, arg3)) {
                    return 1;
                }
                unk_00++;
                unk_C0 = ++unk_10;
                (void)unk_10;
                (void)unk_10;
                (void)unk_10;
            }
        }
    } else {
        unk_10 = unk_B4 != NULL ? unk_B4->unk_00 : NULL;
        unk_18 = unk_10 == NULL ? -1 : func_001B0AE0(unk_10);
        while (unk_00 < func_001B3430(2, arg0)) {
            unk_1A = func_001B3350(2, arg0, unk_00);
            if (unk_1A == 1 || (unk_1A == 0 && unk_18 == unk_00)) {
                temp = func_001B0B00(2, unk_00, arg0);
                if (temp != 0 && func_001B02F0(temp, arg1) &&
                    func_001B13A0(temp, func_001979C0(arg0), arg2, arg3)) {
                    return 1;
                }
            }
            unk_00++;
            if (unk_10 != NULL && unk_18 < unk_00) {
                unk_10++;
                unk_18 = unk_10 == NULL ? -1 : func_001B0AE0(unk_10);
            }
        }
    }
    unk_08 = func_0019E2C0(*HIE_fn_hGetSuperObjectObject(arg0));
    while (unk_08 != NULL) {
        if (unk_0C != 0 && unk_08->unk_04 != 0) {
            unk_0C = unk_08->unk_04;
        } else {
            unk_0C = unk_08->unk_00;
        }
        unk_BC = func_001971C0(unk_0C);
        if (unk_BC & 0x18) {
            unk_B8 = HIE_fn_hGetSuperObjectObject(unk_0C);
            unk_14 = func_00133AA0(unk_B8);
            if (unk_14 != 0) {
                temp = func_00133CF0(unk_14);
                if (temp != 0 && func_001B02F0(temp, arg1) &&
                    func_001B13A0(temp, func_001979C0(unk_0C), arg2, arg3)) {
                    return 1;
                }
            }
        }
        unk_08 = unk_08->unk_08;
    }
    return 0;
}
