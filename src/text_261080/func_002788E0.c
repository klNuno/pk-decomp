#include "common.h"

typedef struct unk_func_002788E0_0 {
    s32 unk_00;
    void *unk_04;
    s32 unk_08;
    s32 unk_0C;
    void *unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    u8 pad_24[0xC];
} unk_func_002788E0_0;

void func_00108AB0();
s32 func_001D0610();
void func_00278850();
void func_00278AE0();
void func_002793C0(s32);
s32 func_00279490(void *, s32);
void func_0027ADC0(void *, s32, s32, s32, s32);
void func_0027ADE0(void *, s32, s32, s32, s32, s32, void *, s32);
void func_0027B190(s32, f32);
s32 func_0031A120(unk_func_002788E0_0 *);
void func_0031A140(s32, void *);
s32 func_0031A210();
void func_0031A220(s32, unk_func_002788E0_0 *);
extern s32 D_00360348;
extern s32 D_0036034C;
extern s32 D_00360350;
extern s32 D_00360354;
extern s32 D_0036035C;
extern s32 D_00360360;
extern s32 D_00360364;
extern s32 D_00360368;
extern s32 D_00367370;
extern u8 D_007A81E0[];
extern s32 D_007A82A0[];
extern u8 D_007A82E0[];
void func_002788B0();
void func_00279000();
void func_00279050();
void func_0027AAA0();

void func_002788E0(s32 arg0, f32 arg1) {
    unk_func_002788E0_0 sp80;

    *(volatile s32 *)0x1000E000 |= 3;
    *(volatile s32 *)0x1000E010 = 4;
    func_00278AE0();
    func_002793C0(D_0036035C);
    func_00108AB0();
    func_0027ADE0(D_007A81E0, D_00360364, 0x195800, D_00360354, D_00360368, 0x100, D_007A82E0, 0x200);
    func_0027ADC0(D_007A81E0, 0, 0, (s32)func_00279050, D_0036035C);
    func_0027ADC0(D_007A81E0, 4, func_001D0610(), (s32)func_00279000, D_0036035C);
    func_0027B190(0xC80000, arg1);
    func_00278850();
    func_0031A220(func_0031A210(), &sp80);
    sp80.unk_14 = sp80.unk_18;
    sp80.unk_04 = func_002788B0;
    sp80.unk_08 = D_00360360;
    sp80.unk_0C = 0x800;
    sp80.unk_10 = &D_00367370;
    sp80.unk_20 = 0;
    sp80.unk_00 = 0x10;
    D_00360348 = func_0031A120(&sp80);
    func_0031A140(D_00360348, 0);
    sp80.unk_04 = func_0027AAA0;
    sp80.unk_08 = D_00360350;
    sp80.unk_0C = 0x4000;
    sp80.unk_10 = &D_00367370;
    sp80.unk_20 = 0;
    sp80.unk_00 = 0x10;
    D_0036034C = func_0031A120(&sp80);
    func_0031A140(D_0036034C, D_007A81E0);
    if (func_00279490(D_007A82A0, arg0) == 0) {
        D_007A82A0[1] = 0;
        return;
    }
    return;
}
