/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_001D3970_0 unk_func_001D3970_0;

typedef struct unk_func_001D3970_1 {
    unk_func_001D3970_0 *unk_00;
    unk_func_001D3970_0 *unk_04;
    s32 unk_08;
} unk_func_001D3970_1;

struct unk_func_001D3970_0 {
    unk_func_001D3970_0 *unk_00;
    unk_func_001D3970_0 *unk_04;
    unk_func_001D3970_1 *unk_08;
};

typedef struct unk_func_001D3970_2 {
    u8 pad_00[0x30];
    s32 unk_30;
} unk_func_001D3970_2;

typedef struct unk_func_001D3970_3 {
    u8 pad_00[0x14];
    unk_func_001D3970_2 *unk_14;
    u8 pad_18[0x8C];
    s32 unk_A4;
    s32 unk_A8;
    u8 pad_AC[4];
    s32 unk_B0;
    u8 pad_B4[0x18];
    s32 unk_CC;
    u8 pad_D0[4];
    u8 unk_D4[0x12];
    u8 unk_E6;
    u8 unk_E7;
    u8 pad_E8[0x18];
    s32 unk_100;
    s32 unk_104;
    u8 pad_108[8];
    s32 unk_110;
    u8 pad_114[0xC];
    u8 unk_120;
    u8 pad_121[2];
    s8 unk_123;
    u16 unk_124;
    u8 unk_126;
    u8 pad_127[0x10];
    s8 unk_137;
    u8 pad_138[0x20];
    unk_func_001D3970_0 *unk_158;
    u8 pad_15C[8];
    s32 unk_164;
} unk_func_001D3970_3;

typedef struct unk_func_001D3970_4 {
    unk_func_001D3970_3 *unk_00;
    s32 unk_04;
} unk_func_001D3970_4;

typedef struct unk_func_001D3970_5 {
    u8 pad_00[0x48];
    f32 unk_48;
} unk_func_001D3970_5;

void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
s32 HIE_fn_hGetSuperObjectFather(unk_func_001D3970_5 *);
void HMU_fn_vFree(void *, s32);
unk_func_001D3970_5 *fn_h_StandardGameGetSuperObject(s32);
s32 func_00133410(s32, s32, s32);
void func_00153920(s32, s32, s32);
void func_001978A0(unk_func_001D3970_3 *, s32);
void func_001978D0(unk_func_001D3970_3 *, s32);
s32 func_001979C0(s32);
s32 func_00198B70(unk_func_001D3970_3 *);
s32 func_001997F0(unk_func_001D3970_3 *);
void func_0019A250(unk_func_001D3970_3 *, s32);
void func_0019A290(unk_func_001D3970_5 *, s32);
void func_0019C600(unk_func_001D3970_4 *, u16, s32);
void func_0019C9F0(void *);
s32 func_001A0A80(unk_func_001D3970_3 *);
void func_001A7A40(unk_func_001D3970_3 *, s32);
void func_001AB770(s32);
s32 func_001AB7C0(s32);
void func_001B71E0(unk_func_001D3970_4 *);
s32 func_001BF620(unk_func_001D3970_3 *);
void func_001C2F40(unk_func_001D3970_3 *, s32);
void func_001C47F0(unk_func_001D3970_3 *, s32);
void func_001C5310(unk_func_001D3970_4 *);
void func_001C5DE0(unk_func_001D3970_3 *, s32);
void func_001C5E10(unk_func_001D3970_3 *, s32);
void func_001C5E80(unk_func_001D3970_5 *, unk_func_001D3970_4 *);
void func_001C7260(unk_func_001D3970_5 *, s32);
void func_001D3660(unk_func_001D3970_3 *, s32);
s32 func_001D40E0(unk_func_001D3970_3 *);
void func_001D4430(unk_func_001D3970_3 *);
void func_001D44A0(unk_func_001D3970_3 *);
void func_001D4610(unk_func_001D3970_3 *, s32);
void func_001D4780(unk_func_001D3970_3 *, s32);
void *memset(void *, s32, u32);

extern char D_0034BD48[];
extern u8 D_0035F528;

void func_001D3970(unk_func_001D3970_4 *arg0, u32 arg1)
{
    unk_func_001D3970_5 *obj;
    s32 father;
    unk_func_001D3970_5 *obj2;
    s32 temp5;
    unk_func_001D3970_0 *temp2;
    unk_func_001D3970_0 *temp3;
    s32 temp4;
    unk_func_001D3970_0 *temp7;
    unk_func_001D3970_0 *temp6;

    if (arg0 == NULL) {
        Erm_fn_ClearLastError(0, D_0034BD48, 0x1D5);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xE, -1, 0xFF, 0xFF, 0, D_0034BD48, 0x1D5);
    }
    if (arg0->unk_00 == NULL) {
        Erm_fn_ClearLastError(0, D_0034BD48, 0x1D8);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xF, -1, 0xFF, 0xFF, 0, D_0034BD48, 0x1D8);
    }
    if (arg1 == 3 || arg1 == 4) {
        func_0019A250(arg0->unk_00, func_00198B70(arg0->unk_00));
        obj = fn_h_StandardGameGetSuperObject(arg0->unk_04);
        if (obj != NULL) {
            if ((father = HIE_fn_hGetSuperObjectFather(obj)) != 0) {
                func_00153920(func_001BF620(arg0->unk_00), func_001979C0(father), func_001997F0(arg0->unk_00));
            }
        }
    }
    obj2 = fn_h_StandardGameGetSuperObject(arg0->unk_04);
    if (obj2 != NULL) {
        obj2->unk_48 = arg0->unk_00->unk_126;
    }
    func_001B71E0(arg0);
    switch (arg1) {
    case 0:
        break;
    case 1:
        func_001D4430(arg0->unk_00);
        func_001D44A0(arg0->unk_00);
        arg0->unk_00->unk_A4 = 0;
        arg0->unk_00->unk_A8 = arg0->unk_00->unk_14->unk_30;
    case 2:
    case 3:
    case 4:
        arg0->unk_00->unk_120 = 1;
        func_0019C600(arg0, 0xFFFF, 0);
        func_001978D0(arg0->unk_00, 0);
        func_001C2F40(arg0->unk_00, 0);
        func_001978A0(arg0->unk_00, 0);
        func_001C5E80(fn_h_StandardGameGetSuperObject(arg0->unk_04), arg0);
        func_001C5310(arg0);
        memset(&arg0->unk_00->unk_B0, 0, 0x24);
        func_001C5E10(arg0->unk_00, 0);
        func_001C5DE0(arg0->unk_00, 0);
        func_001D3660(arg0->unk_00, 0);
        arg0->unk_00->unk_110 = 0;
        arg0->unk_00->unk_E6 = 0;
        func_001D4610(arg0->unk_00, 0);
        func_001A7A40(arg0->unk_00, 0);
        func_001C47F0(arg0->unk_00, 0);
        arg0->unk_00->unk_B0 = 0;
        arg0->unk_00->unk_CC = 0;
        arg0->unk_00->unk_104 = arg0->unk_00->unk_100;
        arg0->unk_00->unk_123 = -1;
        arg0->unk_00->unk_E7 = 0;
        arg0->unk_00->unk_137 = -1;
    case 5:
        func_0019C9F0(arg0->unk_00->unk_D4);
        temp5 = func_001D40E0(arg0->unk_00);
        if (temp5 != 0 && func_001AB7C0(temp5) != 0) {
            func_001AB770(temp5);
        }
        arg0->unk_00->unk_124 = (u16)func_00133410(0, 1, 0x11);
        func_001D4780(arg0->unk_00, 1);
        break;
    }
    if (fn_h_StandardGameGetSuperObject(arg0->unk_04) != NULL) {
        func_001C7260(fn_h_StandardGameGetSuperObject(arg0->unk_04), func_001A0A80(arg0->unk_00));
        func_0019A290(fn_h_StandardGameGetSuperObject(arg0->unk_04), arg0->unk_00->unk_104);
    }
    temp4 = 0;
    temp7 = arg0->unk_00->unk_158;
    temp6 = temp2 = temp7 != NULL ? temp7->unk_00 : NULL;
    while (temp7 != NULL) {
        if (temp7->unk_00 != NULL) {
            temp7->unk_00->unk_04 = temp7->unk_04;
        }
        if (temp7->unk_04 != NULL) {
            temp7->unk_04->unk_00 = temp7->unk_00;
        }
        if (temp7->unk_08 != NULL) {
            temp7->unk_08->unk_08--;
            if (temp7->unk_08->unk_00 == temp7) {
                temp7->unk_08->unk_00 = temp7->unk_00;
            }
            if (temp7->unk_08->unk_04 == temp7) {
                temp7->unk_08->unk_04 = temp7->unk_04;
            }
        }
        temp7->unk_00 = NULL;
        temp7->unk_04 = NULL;
        temp7->unk_08 = NULL;
        HMU_fn_vFree(&temp7, 1);
        temp4++;
        temp7 = temp2;
        temp3 = temp2 = temp7 != NULL ? temp7->unk_00 : NULL;
        (void)temp3;
    }
    arg0->unk_00->unk_164 = 0;
}
