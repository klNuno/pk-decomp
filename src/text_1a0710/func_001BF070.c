/* profile: o0_301 */
#include "common.h"

typedef struct unk_func_001BF070_0 {
    u8 pad_00[0x1D];
    u8 unk_1D;
    u8 pad_1E[0x2];
    s32 unk_20;
    s32 unk_24;
    u8 pad_28;
    u8 unk_29;
    u8 pad_2A[0x2];
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34;
    u8 pad_35;
    u8 unk_36;
} unk_func_001BF070_0;

typedef struct unk_func_001BF070_1 {
    s32 unk_00;
    unk_func_001BF070_0 *unk_04;
} unk_func_001BF070_1;

void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
void func_001A1730();
u8 fn_ucIsAnAlwaysObject();
s32 func_001BDC10();
s32 func_00199AA0();
void func_00197DF0();
void func_00197950(unk_func_001BF070_0 *, u8);
s32 func_001BF620();
void func_00155EC0();
s32 fn_h_StandardGameGetSuperObject();
void func_001BE120();
s32 func_00197E90();
s32 func_00197E40();
u8 func_00198020();
void func_001BF820();
u32 func_0019ABC0();
void func_001BF870();
s32 func_001B3970();
void func_001BF7A0();
extern char D_0034B748[];
extern u8 D_0035F528;

void func_001BF070(unk_func_001BF070_1 *arg0, s32 arg1) {
    unk_func_001BF070_0 *p;
    s32 s;
    u8 always;
    s32 buf[4];

    if (!arg0) {
        Erm_fn_ClearLastError(0, D_0034B748, 0x18D);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xE, -1, 0xFF, 0xFF, 0, D_0034B748, 0x18D);
    }
    if (!arg0->unk_04) {
        Erm_fn_ClearLastError(0, D_0034B748, 0x190);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xF, -1, 0xFF, 0xFF, 0, D_0034B748, 0x190);
    }
    func_001A1730(arg0->unk_04, 0);
    always = fn_ucIsAnAlwaysObject(arg0);
    if (arg1 == 2 || arg1 == 4 || (arg1 == 1 && func_001BDC10(arg0))) {
        arg0->unk_04->unk_20 = arg0->unk_04->unk_2C;
        arg0->unk_04->unk_24 = arg0->unk_04->unk_30;
    }
    switch (arg1) {
    case 2:
        if (!func_00199AA0(arg0)) {
            func_00197DF0(arg0->unk_04, 0);
            func_00197950(arg0->unk_04, 1);
            s = func_001BF620(arg0->unk_00);
            func_00155EC0(s, buf);
            func_001BE120(fn_h_StandardGameGetSuperObject(arg0->unk_04), buf);
        }
        break;
    case 5:
        if (!func_00199AA0(arg0)) {
            func_00197950(arg0->unk_04, 1);
            s = func_001BF620(arg0->unk_00);
            func_00155EC0(s, buf);
            func_001BE120(fn_h_StandardGameGetSuperObject(arg0->unk_04), buf);
        }
        break;
    case 4:
        if (!func_00199AA0(arg0)) {
            if (!func_00197E90(arg0->unk_04) || func_00197E40(arg0->unk_04)) {
                func_00197DF0(arg0->unk_04, 0);
                func_00197950(arg0->unk_04, 1);
                s = func_001BF620(arg0->unk_00);
                func_00155EC0(s, buf);
                func_001BE120(fn_h_StandardGameGetSuperObject(arg0->unk_04), buf);
            }
        }
        break;
    case 3:
        if (!func_00199AA0(arg0)) {
            if (func_00198020(arg0->unk_04) == 5) {
                func_00197950(arg0->unk_04, (func_00197E90(arg0->unk_04) != 0) ^ 1);
            }
            s = func_001BF620(arg0->unk_00);
            func_00155EC0(s, buf);
            func_001BE120(fn_h_StandardGameGetSuperObject(arg0->unk_04), buf);
        }
        break;
    case 1:
        func_001BF820(arg0->unk_04);
        func_00197950(arg0->unk_04, 1);
        if (func_0019ABC0(arg0->unk_04) & 0x80000000) {
            func_001BF870(arg0->unk_04);
        }
    case 0:
        if (!func_001B3970(arg0->unk_04)) {
            func_001BF7A0(arg0->unk_04);
        }
        break;
    }
    p = arg0->unk_04;
    if (func_0019ABC0(p) & 0x80000000) {
        if (arg1 == 0) {
            p->unk_1D = p->unk_34;
        }
    } else if (arg1 == 2 || arg1 == 4 || arg1 == 0) {
        p->unk_1D = p->unk_34;
    }
    if (arg1 == 2 || arg1 == 1) {
        p->unk_29 = ((s8)p->unk_29 & ~7) | (s8)p->unk_36;
    }
}
