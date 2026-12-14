/* profile: opt_300_noprop */
#include "common.h"

void func_0010C9A0(s32);
void func_0010CC80(s32);
void func_0010CE78(s32);
void func_0011B418(void *);
s32 func_0011D3F8(void *);
void func_00172C50(void *);
void *func_001DA090(void *);
void func_001DA800();
void func_0031A1B0(s32, s32);
s32 func_0031A210();
void func_0031CBC8(s32);
s32 func_00321EB0(void *, s32, void *);
s32 func_00322378();
s32 func_003223B0(void *);
extern char D_00346840[];
extern char D_00346860[];
extern char D_00346880[];
extern char D_003468A0[];
extern char D_003468B0[];
extern char D_003468D0[];
extern char D_003468F0[];
extern char D_00346900[];
extern char D_00346910[];
extern char D_00346930[];
extern char D_00346938[];
extern char D_00346940[];
extern char D_00346960[];
extern char D_00346980[];
extern char D_00346990[];
extern char D_003469A0[];
extern char D_003469C0[];
extern char D_003469E0[];
extern char D_003469E8[];
extern char D_00346A00[];

s32 func_001336B0(void) {
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    char *temp_s1;

    func_0031CBC8(0);
    func_0011B418(D_00346840);
    func_0010C9A0(0);
    func_0011B418(D_00346860);
    do {

    } while (func_003223B0(D_00346880) == 0);
    func_0011B418(D_003468A0);
    do {

    } while (func_00322378() == 0);
    func_0031CBC8(0);
    func_0010C9A0(0);
    func_0010CE78(1);
    if (func_00321EB0(D_003468B0, 0, NULL) < 0) {
        do {
            func_0011B418(D_003468D0);
        } while (func_00321EB0(D_003468B0, 0, NULL) < 0);
    }
    temp_s1 = D_003468F0;
    func_00172C50(D_00346900);
    func_0010CC80(0);
    temp_s0 = func_001DA090(D_00346910);
    if (func_00321EB0(temp_s0, func_0011D3F8(temp_s1) + 1, temp_s1) < 0) {
        return 0;
    }
    temp_s1 = D_00346930;
    func_00172C50(D_00346938);
    func_0010CC80(0);
    temp_s0_2 = func_001DA090(D_00346940);
    if (func_00321EB0(temp_s0_2, func_0011D3F8(temp_s1) + 1, temp_s1) < 0) {
        func_0011B418(D_00346960);
        return 0;
    }
    func_0011B418(D_00346980);
    temp_s1 = D_00346930;
    func_00172C50(D_00346990);
    func_0010CC80(0);
    temp_s0_3 = func_001DA090(D_003469A0);
    if (func_00321EB0(temp_s0_3, func_0011D3F8(temp_s1) + 1, temp_s1) < 0) {
        func_0011B418(D_003469C0);
        return 0;
    }
    func_00172C50(D_003469E0);
    func_001DA800();
    func_00172C50(D_003469E8);
    func_0031A1B0(func_0031A210(), 0x64);
    func_0011B418(D_00346A00);
    return 1;
}
