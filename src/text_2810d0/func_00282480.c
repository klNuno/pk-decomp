/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 unk_00[0x200];
    u8 unk_200[0x70];
} unk_00282480_0;

extern char D_00350548[];
extern char D_00350550[];
extern s32 D_003603E0;
extern s32 D_003603E4;
extern s32 D_007B0088[];
extern s32 D_007B00B8[];
extern s32 D_007B00C0[];
extern s32 D_007B00DC[];

void func_0011CBB0();
void func_00162A40(void);
void func_0017E8D0(void);
void func_0027BC00(void);
s32 func_0027C2E0(s32, s32, s32);
void func_0027C5C0(s32, s32, s32);
void func_00280270(s32, f32);
void func_00280350(s32, f32);
s32 func_00280570(s32, f32);
s32 func_002807E0(s32, s32, s32);
s32 func_002808A0(void);
s32 func_00280BC0(void);
s32 func_00280E10(void);
s32 func_00280F10(void);
s32 func_00281300(void *);
s32 func_00281720(s32, s32, s32, s32, s32, s32, s32);
s32 func_00281990(void);
s32 func_002819F0(void);
s32 func_00281A90(void);
s32 func_00281AB0(void *);
s32 func_00281B80(s32, s32);
s32 func_00281C80(void);

s32 func_00282480(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5,
                  s32 arg6, s32 arg7, s32 arg8)
{
    s32 unk_08;
    s32 unk_07;
    s32 unk_06;
    s32 unk_05;
    s32 unk_04;
    s32 unk_03;
    s32 unk_02;
    s32 unk_01;
    s32 unk_00;
    unk_00282480_0 unk_09;

    unk_08 = 0;
    unk_05 = 0;
    unk_06 = 0;
    unk_03 = 0;
    func_0011CBB0(unk_09.unk_00, D_00350548, arg2, arg2);
    func_0011CBB0(unk_09.unk_200, D_00350550, arg2);
    if (!func_00281990()) {
        if (D_003603E0) {
            return 0;
        }
    } else {
        if (!func_00281C80() && D_003603E4) {
            return 0;
        }
    }

    do {
        unk_05 = 0;
        unk_06 = 0;
        unk_02 = 0;

        while (1) {
            if (!func_00281990()) {
                if (func_002808A0() == 4) {
                    if (func_00280E10() == 2) {
                        D_003603E0 = 1;
                        return 0;
                    }
                } else {
                    if ((unk_07 = func_002807E0(0x18, 0, 0x78)) != 0x64) {
                        D_003603E0 = 1;
                        return 0;
                    }
                    unk_04 = func_00281A90();
                    unk_03 = 1;
                }
            } else {
                unk_04 = func_00281A90();
            }
            D_003603E0 = 0;
            if (!unk_03) {
                for (unk_01 = 0; unk_01 < 50; unk_01++) {
                    func_00280350(D_007B00C0[0], 450.0f);
                    (void)unk_00;
                    (void)unk_00;
                    (void)unk_00;
                    (void)unk_00;
                    (void)unk_00;
                    (void)unk_00;
                    (void)unk_00;
                    (void)unk_00;
                    (void)unk_00;
                    (void)unk_00;
                    (void)unk_00;
                    (void)unk_01;
                    (void)unk_01;
                    (void)unk_01;
                    (void)unk_01;
                    (void)unk_01;
                    (void)unk_01;
                    (void)unk_01;
                    (void)unk_01;
                    (void)unk_02;
                    (void)unk_02;
                    (void)unk_02;
                    (void)unk_02;
                    (void)unk_02;
                    (void)unk_02;
                    (void)unk_02;
                    (void)unk_03;
                    (void)unk_03;
                    (void)unk_03;
                    (void)unk_03;
                    (void)unk_03;
                    (void)unk_03;
                    (void)unk_04;
                    (void)unk_04;
                    (void)unk_04;
                    (void)unk_04;
                    (void)unk_04;
                    (void)unk_05;
                    (void)unk_05;
                    (void)unk_05;
                    (void)unk_05;
                    (void)unk_06;
                    (void)unk_06;
                    (void)unk_06;
                    (void)unk_07;
                    (void)unk_07;
                    if (!func_00281990() && func_002808A0() == 4 && func_00280E10() == 2) {
                        D_003603E0 = 1;
                        return 0;
                    }
                }
            }

            if (!func_002819F0()) {
                if (func_00280BC0()) {
                    continue;
                }
                if (func_00280F10() == 2) {
                    return 0;
                }
            }
            if (!func_00281C80() && func_002819F0() && func_00281990() &&
                !func_00281AB0(unk_09.unk_00)) {
                if (func_00281AB0(unk_09.unk_200)) {
                    if (func_00280570(D_007B00B8[0], 450.0f) == 4) {
                        return 0;
                    }
                    continue;
                }
                if (func_00281B80(0, 0) != 2) {
                    continue;
                }
                if (func_00280E10() == 2) {
                    D_003603E4 = 1;
                    return 0;
                }
            }
            break;
        }

        D_003603E4 = 0;
        if (func_002819F0() && func_00281990() &&
            (func_00281C80() || func_00281AB0(unk_09.unk_00))) {
            if (func_00281AB0(unk_09.unk_00)) {
                if (unk_04 && !unk_03 && (unk_07 = func_002807E0(0x18, 0, 0x78)) != 0x64) {
                    D_003603E0 = 1;
                    return 0;
                }
                if (func_0027C2E0(arg0, arg1, arg2)) {
                    unk_02 = 4;
                } else if ((unk_02 = func_00281300(unk_09.unk_00)) == 2) {
                    if ((unk_02 = func_00280E10()) == 2) {
                        return 0;
                    }
                } else if (unk_02 != 4) {
                    unk_02 = 3;
                }
            }

            if (unk_02 != 3) {
                unk_02 = func_00281720(arg0, arg1, arg2, arg3, arg4, arg5, arg8);
                func_00281A90();
                func_0027BC00();
                if (unk_02 == 1) {
                    func_0027C5C0(arg0, arg1, arg2);
                    if (!arg8) {
                        for (unk_00 = 0; unk_00 < 50; unk_00++) {
                            func_0017E8D0();
                            func_00280270(D_007B0088[0], 450.0f);
                            func_00162A40();
                        }
                    } else {
                        for (unk_00 = 0; unk_00 < 50; unk_00++) {
                            func_0017E8D0();
                            func_00280270(D_007B00DC[0], 450.0f);
                            func_00162A40();
                        }
                    }
                    return 1;
                }
                if (unk_02 == 2 && func_00280E10() == 2) {
                    if (!func_00281990()) {
                        D_003603E0 = 1;
                    }
                    return 0;
                }
            }
        }
    } while (!unk_06 && !unk_05);

    return 0;
}
