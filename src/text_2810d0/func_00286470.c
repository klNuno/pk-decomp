/* profile: opt_300 */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_00286470_0;

void func_00285610(s32, u8 *);
void func_00285620(s32, u8 *);
void func_00285630(s32, u8 *);
void func_00285640(s32, u8 *);
void func_00285650(s32, u8 *);
void func_00285660(s32, void *);
void func_00285670(s32, u8 *);
void func_00285680(s32, u8 *);
void func_00285690(s32, u8 *);
void func_002856A0(s32, u8 *);
void func_002856B0(s32, u8 *);
void func_002856C0(s32, u8 *);
void func_002856D0(s32, u8 *);
void func_002856E0(s32, u8 *);
void func_002856F0(s32, u8 *);
void func_00285700(s32, u8 *);
void func_00285710(s32, u8 *);
void func_00285720(s32, u8 *);
void func_00285730(s32, void *);
void func_00285740(s32, u8 *);
void func_00285750(s32, u8 *);
void func_00285760(s32, u8 *);
void func_00285770(s32, u8 *);
void func_00285780(s32, u8 *);
void func_00285790(s32, u8 *);
void func_002857A0(s32, u8 *);
void func_002857B0(s32, u8 *);
void func_002857C0(s32, u8 *);
void func_00285810(u8 *);
void func_00285820(u8 *);
void func_00285830(void *);
void func_00285840(u8 *);
void func_00285850(u8 *);
void func_00285860(u8 *);
void func_00285870(u8 *);
void func_00285890(u8 *);
void func_002858B0(u8 *);
void func_002858C0(u8 *);
void func_002858D0(u8 *);
void func_002858F0(u8 *);
void func_00285950(u8 *);
void func_00285960(u8 *);
void func_00285970(void *);
void func_00285980(u8 *);
void func_00285990(u8 *);
void func_002859A0(u8 *);
void func_002859B0(u8 *);
void func_002859C0(u8 *);
void func_002859D0(u8 *);
void func_002859E0(u8 *);
void func_002859F0(u8 *);
void func_00285A10(u8 *);
void func_00285A60(u8 *);
void func_00285A70(u8 *);
void func_00285A80(u8 *);
void func_00285A90(u8 *);
void func_00285D10(u8 *);
void func_00285D20(u8 *);
void func_00285D30(u8 *);
void func_00285D40(u8 *);
void func_00285D50(u8 *);
void func_00285D60(void *);
void func_00285D80(u8 *);
void func_00285D90(u8 *);
void func_00285DA0(u8 *);
void func_00285DB0(u8 *);
void func_00285DC0(u8 *);
void func_00285DD0(u8 *);
void func_00285DE0(u8 *);
void func_00285DF0(u8 *);
void func_00285E10(u8 *);
void func_00285E20(u8 *);
void func_00285C30(void);
void *memcpy(void *, const void *, u32);
void func_00285E80(s32);
void func_00287570(s32, s32, s32, s32, s32);

extern s32 D_007B8278[];
extern s32 D_007B827C[];
extern s32 D_007B8280[];
extern s32 D_007B8284[];
extern u8 *D_007B8288[];
extern s32 D_007B828C[];
extern s32 D_007B8290[];
extern s32 D_007B8294[];
extern u8 *D_007B8298[];
extern u8 *D_007B82A8[];
extern s32 D_007B82B0[];
extern s32 D_007B82B4[];
extern u8 *D_007B82B8[];
extern s32 D_007B82BC[];
extern s32 D_007B82C0[];
extern s32 D_007B82C4[];
extern u8 *D_007B82C8[];
extern u8 *D_007B82D8[];

#define FUNC_00286470_M(temp, arg)  \
    switch (arg) {         \
    case 0x1402:            \
        temp = 2;              \
        break;              \
    case 0x1404:            \
        temp = 4;              \
        break;              \
    case 0x1406:            \
        temp = 4;              \
        break;              \
    case 0x140A:            \
        temp = 8;              \
        break;              \
    case 0x1401:            \
    case 0x1400:            \
        temp = 1;              \
        break;              \
    default:                \
        temp = 4;              \
        break;              \
    }

void func_00286470(s32 arg0, s32 arg1, s32 arg2) {
    s16 var_fp;
    s16 var_s0;
    s16 var_s6;
    u8 *var_s5;
    u8 *var_s7;
    u8 *var_s1;
    u8 *var_s2;
    u8 *var_s3;
    u8 *var_s4;
    s32 spA0;
    s16 spB0;
    s16 spC0;
    s16 spD0;
    s16 spE0;
    s16 spF0;
    s16 sp100;
    s16 sp110;
    s16 sp120;
    s16 sp130;
    s16 sp140;
    s16 sp150;
    s16 sp160;
    s16 sp170;
    s16 sp180;
    s32 sp190;
    s32 temp;
    unk_func_00286470_0 sp1B0;

    if (D_007B8284[0] < 0) {
        func_00287570(arg0, arg1, arg2, D_007B8284[0], 1);
        return;
    }
    spB0 = 0;
    var_s5 = 0;
    spC0 = 0;
    var_s7 = 0;
    sp150 = 0;
    var_s1 = 0;
    sp170 = 0;
    var_s2 = 0;
    var_s3 = 0;
    var_s4 = 0;
    spD0 = 0;
    var_fp = 0;
    spA0 = D_007B8278[0];
    sp180 = sp160 = var_s0 = 0;
    spE0 = 0;
    spF0 = 0;
    var_s6 = 0;
    sp100 = 0;
    sp110 = 0;
    sp120 = 0;
    sp130 = 0;
    sp140 = 0;
    func_00285E80(arg0);
    if (spA0 & 0x20) {
        var_fp = D_007B827C[0];
        spB0 = 1;
        sp110 = D_007B8280[0];
        spD0 = D_007B8284[0];
        if (spD0 == 0) {
            FUNC_00286470_M(temp, sp110)
            spD0 = temp * var_fp;
        }
        var_s5 = (u8 *)((s32)D_007B8288[0] + arg1 * spD0);
    }
    if (spA0 & 0x8) {
        spC0 = 1;
        sp120 = D_007B82B0[0];
        spE0 = D_007B82B4[0];
        if (spE0 == 0) {
            FUNC_00286470_M(temp, sp120)
            spE0 = temp * 3;
        }
        var_s7 = (u8 *)((s32)D_007B82B8[0] + arg1 * spE0);
    }
    if (spA0 & 0x1) {
        var_s0 = D_007B828C[0];
        sp160 = 1;
        sp130 = D_007B8290[0];
        spF0 = D_007B8294[0];
        if (spF0 == 0) {
            FUNC_00286470_M(temp, sp130)
            spF0 = temp * var_s0;
        }
        var_s2 = D_007B8298[0] + arg1 * spF0;
        if (spA0 & 0x80) {
            sp150 = 1;
            var_s1 = D_007B82A8[0] + arg1 * spF0;
        }
    }
    if (spA0 & 0x10) {
        var_s6 = D_007B82BC[0];
        sp180 = 1;
        sp140 = D_007B82C0[0];
        sp100 = D_007B82C4[0];
        if (sp100 == 0) {
            FUNC_00286470_M(temp, sp140)
            sp100 = temp * var_s6;
        }
        var_s4 = D_007B82C8[0] + arg1 * sp100;
        if (spA0 & 0x40) {
            sp170 = 1;
            var_s3 = D_007B82D8[0] + arg1 * sp100;
        }
    }
    for (sp190 = arg1; sp190 < arg1 + arg2; sp190++) {
        if (spC0) {
            switch (sp120) {
            case 0x1402:
                func_00285A60(var_s7);
                break;
            case 0x1404:
                func_00285A70(var_s7);
                break;
            case 0x1406:
                func_00285A80(var_s7);
                break;
            case 0x140A:
                func_00285A90(var_s7);
                break;
            }
            var_s7 += spE0;
        }
        if (sp160) {
            switch (sp130) {
            case 0x1400:
                switch (var_s0) {
                case 3:
                    func_00285E20(var_s2);
                    break;
                case 4:
                    func_00285D90(var_s2);
                    break;
                }
                break;
            case 0x1402:
                switch (var_s0) {
                case 3:
                    func_00285DD0(var_s2);
                    break;
                case 4:
                    func_00285D40(var_s2);
                    break;
                }
                break;
            case 0x1404:
                switch (var_s0) {
                case 3:
                    func_00285DE0(var_s2);
                    break;
                case 4:
                    func_00285D50(var_s2);
                    break;
                }
                break;
            case 0x1401:
                switch (var_s0) {
                case 3:
                    func_00285DC0(var_s2);
                    break;
                case 4:
                    func_00285D30(var_s2);
                    break;
                }
                break;
            case 0x1403:
                switch (var_s0) {
                case 3:
                    func_00285DA0(var_s2);
                    break;
                case 4:
                    func_00285D10(var_s2);
                    break;
                }
                break;
            case 0x1405:
                switch (var_s0) {
                case 3:
                    func_00285DB0(var_s2);
                    break;
                case 4:
                    func_00285D20(var_s2);
                    break;
                }
                break;
            case 0x1406:
                switch (var_s0) {
                case 3:
                    func_00285DF0(var_s2);
                    break;
                case 4:
                    memcpy(&sp1B0, var_s2, 0x10);
                    func_00285D60(&sp1B0);
                    break;
                }
                break;
            case 0x140A:
                switch (var_s0) {
                case 3:
                    func_00285E10(var_s2);
                    break;
                case 4:
                    func_00285D80(var_s2);
                    break;
                }
                break;
            }
            var_s2 += spF0;
        }
        if (sp150) {
            switch (sp130) {
            case 0x1400:
                switch (var_s0) {
                case 3:
                    func_00285700(1, var_s1);
                    break;
                case 4:
                    func_00285680(1, var_s1);
                    break;
                }
                break;
            case 0x1402:
                switch (var_s0) {
                case 3:
                    func_002856C0(1, var_s1);
                    break;
                case 4:
                    func_00285640(1, var_s1);
                    break;
                }
                break;
            case 0x1404:
                switch (var_s0) {
                case 3:
                    func_002856D0(1, var_s1);
                    break;
                case 4:
                    func_00285650(1, var_s1);
                    break;
                }
                break;
            case 0x1401:
                switch (var_s0) {
                case 3:
                    func_002856B0(1, var_s1);
                    break;
                case 4:
                    func_00285630(1, var_s1);
                    break;
                }
                break;
            case 0x1403:
                switch (var_s0) {
                case 3:
                    func_00285690(1, var_s1);
                    break;
                case 4:
                    func_00285610(1, var_s1);
                    break;
                }
                break;
            case 0x1405:
                switch (var_s0) {
                case 3:
                    func_002856A0(1, var_s1);
                    break;
                case 4:
                    func_00285620(1, var_s1);
                    break;
                }
                break;
            case 0x1406:
                switch (var_s0) {
                case 3:
                    func_002856E0(1, var_s1);
                    break;
                case 4:
                    memcpy(&sp1B0, var_s1, 0x10);
                    func_00285660(1, (void *)&sp1B0);
                    break;
                }
                break;
            case 0x140A:
                switch (var_s0) {
                case 3:
                    func_002856F0(1, var_s1);
                    break;
                case 4:
                    func_00285670(1, var_s1);
                    break;
                }
                break;
            }
            var_s1 += spF0;
        }
        if (sp180) {
            switch (sp140) {
            case 0x1402:
                switch (var_s6) {
                case 2:
                    func_002859D0(var_s4);
                    break;
                case 3:
                    func_00285990(var_s4);
                    break;
                case 4:
                    func_00285950(var_s4);
                    break;
                }
                break;
            case 0x1404:
                switch (var_s6) {
                case 2:
                    func_002859E0(var_s4);
                    break;
                case 3:
                    func_002859A0(var_s4);
                    break;
                case 4:
                    func_00285960(var_s4);
                    break;
                }
                break;
            case 0x1406:
                switch (var_s6) {
                case 2:
                    func_002859F0(var_s4);
                    break;
                case 3:
                    func_002859B0(var_s4);
                    break;
                case 4:
                    memcpy(&sp1B0, var_s4, 0x10);
                    func_00285970(&sp1B0);
                    break;
                }
                break;
            case 0x140A:
                switch (var_s6) {
                case 2:
                    func_00285A10(var_s4);
                    break;
                case 3:
                    func_002859C0(var_s4);
                    break;
                case 4:
                    func_00285980(var_s4);
                    break;
                }
                break;
            }
            var_s4 += sp100;
        }
        if (sp170) {
            switch (sp140) {
            case 0x1402:
                switch (var_s6) {
                case 2:
                    func_00285790(1, var_s3);
                    break;
                case 3:
                    func_00285750(1, var_s3);
                    break;
                case 4:
                    func_00285710(1, var_s3);
                    break;
                }
                break;
            case 0x1404:
                switch (var_s6) {
                case 2:
                    func_002857A0(1, var_s3);
                    break;
                case 3:
                    func_00285760(1, var_s3);
                    break;
                case 4:
                    func_00285720(1, var_s3);
                    break;
                }
                break;
            case 0x1406:
                switch (var_s6) {
                case 2:
                    func_002857B0(1, var_s3);
                    break;
                case 3:
                    func_00285770(1, var_s3);
                    break;
                case 4:
                    memcpy(&sp1B0, var_s3, 0x10);
                    func_00285730(1, (void *)&sp1B0);
                    break;
                }
                break;
            case 0x140A:
                switch (var_s6) {
                case 2:
                    func_002857C0(1, var_s3);
                    break;
                case 3:
                    func_00285780(1, var_s3);
                    break;
                case 4:
                    func_00285740(1, var_s3);
                    break;
                }
                break;
            }
            var_s3 += sp100;
        }
        if (spB0) {
            switch (sp110) {
            case 0x1402:
                switch (var_fp) {
                case 2:
                    func_002858B0(var_s5);
                    break;
                case 3:
                    func_00285850(var_s5);
                    break;
                case 4:
                    func_00285810(var_s5);
                    break;
                }
                break;
            case 0x1404:
                switch (var_fp) {
                case 2:
                    func_002858C0(var_s5);
                    break;
                case 3:
                    func_00285860(var_s5);
                    break;
                case 4:
                    func_00285820(var_s5);
                    break;
                }
                break;
            case 0x1406:
                switch (var_fp) {
                case 2:
                    func_002858D0(var_s5);
                    break;
                case 3:
                    func_00285870(var_s5);
                    break;
                case 4:
                    memcpy(&sp1B0, var_s5, 0x10);
                    func_00285830(&sp1B0);
                    break;
                }
                break;
            case 0x140A:
                switch (var_fp) {
                case 2:
                    func_002858F0(var_s5);
                    break;
                case 3:
                    func_00285890(var_s5);
                    break;
                case 4:
                    func_00285840(var_s5);
                    break;
                }
                break;
            }
            var_s5 += spD0;
        }
    }
    func_00285C30();
}
