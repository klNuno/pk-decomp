/* profile: o0_301_p */
#include "common.h"

typedef struct unk_00198BE0_0 {
    u8 pad_00[8];
    struct unk_00198BE0_0 *unk_08;
    u8 pad_0C[8];
    struct unk_00198BE0_0 *unk_14;
} unk_00198BE0_0;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_00198BE0_1;

typedef struct {
    u8 pad_00[0x2C];
    u32 unk_2C;
} unk_00198BE0_2;

void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
unk_00198BE0_1 *HIE_fn_hGetSuperObjectObject(unk_00198BE0_0 *);
void func_0012C4B0(void);
void func_0012D980(unk_00198BE0_0 *);
void func_0012DA30(unk_00198BE0_0 *);
void func_00155FA0(s32, s32);
s32 func_001971C0(unk_00198BE0_0 *);
void func_00197250(unk_00198BE0_1 *, s32);
void func_00197450(unk_00198BE0_1 *, s32);
s32 func_001979C0(unk_00198BE0_0 *);
s32 func_00197E90(s32);
u8 func_00198020(s32);
void func_001990D0(unk_00198BE0_0 *, s32);
void func_00199100(unk_00198BE0_0 *, s32);
unk_00198BE0_2 *func_00199130(s32);
void func_001B7F50(unk_00198BE0_1 *, s32);

extern char D_00349E68[];
extern u8 D_0035F528;
extern s32 D_0035F820;

void func_00198BE0(s32 arg0, unk_00198BE0_0 *arg1)
{
    unk_00198BE0_1 *unk_00;
    unk_00198BE0_0 *unk_08;
    s32 unk_04;
    unk_00198BE0_2 *unk_2C;
    unk_00198BE0_0 *temp;
    s32 i;
    s32 unk_0C;
    unk_00198BE0_0 *unk_14;

    func_0012D980(arg1);
    func_00155FA0(func_001979C0(arg1), D_0035F820);
    func_0012DA30(arg1);
    i = 0;
    unk_14 = unk_08 = arg1->unk_08;
    (void)unk_14;
    while (unk_08 != NULL) {
        func_00198BE0(arg0, unk_08);
        i++;
        temp = unk_08 = unk_08->unk_14;
        (void)temp;
    }
    func_0012C4B0();
    unk_00 = HIE_fn_hGetSuperObjectObject(arg1);
    unk_04 = func_001971C0(arg1);
    if (unk_00 == NULL && !(unk_04 & 0x101)) {
        Erm_fn_ClearLastError(0, D_00349E68, 0x33D);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xA, -1, 0xFF, 0xFF, 0, D_00349E68, 0x33D);
    }
    if (unk_04 == 2) {
        switch (arg0) {
        case 2:
            func_00197250(unk_00, arg0);
            break;
        case 1:
        case 3:
            if (func_00198020(unk_00->unk_04) == 0 ||
                func_00198020(unk_00->unk_04) == 1 ||
                func_00198020(unk_00->unk_04) == 2 ||
                func_00198020(unk_00->unk_04) == 3 ||
                func_00198020(unk_00->unk_04) == 4 ||
                (func_00198020(unk_00->unk_04) == 5 && func_00197E90(unk_00->unk_04) == 0)) {
                if (arg0 == 3 && func_00198020(unk_00->unk_04) == 4) {
                    func_00197250(unk_00, 2);
                } else {
                    func_00197250(unk_00, arg0);
                }
            } else {
                func_00197450(unk_00, arg0);
            }
            unk_0C = HIE_fn_hGetSuperObjectObject(arg1)->unk_00;
            unk_2C = func_00199130(unk_0C);
            func_00199100(arg1, unk_2C->unk_2C);
            func_001990D0(arg1, unk_2C->unk_2C);
            break;
        case 5:
        case 4:
            if (func_00198020(unk_00->unk_04) == 0 ||
                func_00198020(unk_00->unk_04) == 1 ||
                func_00198020(unk_00->unk_04) == 2 ||
                (func_00198020(unk_00->unk_04) == 5 && func_00197E90(unk_00->unk_04) == 0) ||
                (func_00198020(unk_00->unk_04) == 3 && func_00197E90(unk_00->unk_04) == 0)) {
                func_00197250(unk_00, arg0);
            } else {
                func_00197450(unk_00, arg0);
            }
            break;
        default:
            Erm_fn_ClearLastError(0, D_00349E68, 0x395);
            Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xB, -1, 0xFF, 0xFF, 0, D_00349E68, 0x395);
            break;
        }
        func_0012D980(arg1);
        func_0012C4B0();
        if (HIE_fn_hGetSuperObjectObject(arg1)->unk_08 != 0) {
            func_001B7F50(unk_00, arg0);
        }
    }
}
