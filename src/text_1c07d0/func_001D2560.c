/* profile: o0_301 */
#include "common.h"

typedef struct unk_func_001D2560_0 {
    u8 pad_00[0x70];
} unk_func_001D2560_0;

typedef struct unk_func_001D2560_2 {
    s32 unk_00;
} unk_func_001D2560_2;

typedef struct unk_func_001D2560_1 {
    u8 pad_00[0x354];
    s16 unk_354[6];
    unk_func_001D2560_0 unk_360[1];
} unk_func_001D2560_1;

void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
void func_0012AC70(unk_func_001D2560_0 *, s32);
s32 func_00169620(s16, s16);
s32 func_00169660(s16, s16, unk_func_001D2560_0 *, unk_func_001D2560_2 *);
void func_00170010(unk_func_001D2560_0 *);
void func_00170020(void);
void func_00193000(f32, unk_func_001D2560_0 *);
void func_00265C50(unk_func_001D2560_0 *);
void func_00265EC0(unk_func_001D2560_0 *);
extern char D_0034BD38[];
extern u8 D_0035F528;
extern unk_func_001D2560_1 D_005AB790;
extern u32 D_005AB7F0[];
extern s16 D_005AB894[];

void func_001D2560(u8 arg0) {
    unk_func_001D2560_2 sp2C;

    func_00170020();
    if (!func_00169660(D_005AB894[0], D_005AB790.unk_354[arg0], &D_005AB790.unk_360[arg0], &sp2C)) {
        Erm_fn_ClearLastError(0, D_0034BD38, 0x4B);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0x2A, -1, 0xFF, 0xFF, 0, D_0034BD38, 0x4B);
    }
    func_00193000(0.0f, &D_005AB790.unk_360[arg0]);
    func_0012AC70(&D_005AB790.unk_360[arg0], D_005AB7F0[0]);
    func_00265EC0(&D_005AB790.unk_360[arg0]);
    func_00265C50(&D_005AB790.unk_360[arg0]);
    func_00170010(&D_005AB790.unk_360[arg0]);
    if (!func_00169620(D_005AB894[0], D_005AB790.unk_354[arg0])) {
        Erm_fn_ClearLastError(0, D_0034BD38, 0x57);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0x2B, -1, 0xFF, 0xFF, 0, D_0034BD38, 0x57);
    }
}
