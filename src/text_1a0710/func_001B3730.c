/* profile: o0_301 */
#include "common.h"

typedef struct {
    u8 pad_00[9];
    u8 unk_09;
} unk_func_001B3730_1;

typedef struct {
    u8 pad_00[4];
    u8 *unk_04;
    u8 pad_08[4];
    unk_func_001B3730_1 *unk_0C;
} unk_func_001B3730_0;

void func_001B3700(unk_func_001B3730_1 *, void *);
void func_001B36D0(void *, u8);
s32 fn_p_stBrainGetMind(void *);
void func_001E84D0(s32, s32);
u8 func_001B3970(u8 *);
s32 func_001BDC10(s32);
void func_001E83B0(s32, s32, s32);
void func_001E8450(s32);
void func_001E8180(s32);
void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
extern char D_0034B620[];
extern u8 D_0035F528;

void func_001B3730(unk_func_001B3730_0 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        Erm_fn_ClearLastError(0, D_0034B620, 0xFF);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xE, -1, 0xFF, 0xFF, 0, D_0034B620, 0xFF);
    }
    if (arg0->unk_0C == 0) {
        Erm_fn_ClearLastError(0, D_0034B620, 0x102);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xF, -1, 0xFF, 0xFF, 0, D_0034B620, 0x102);
    }
    func_001B3700(arg0->unk_0C, (void *)0xCDCDCDCD);
    func_001B36D0(arg0->unk_0C, 0);
    switch (arg1) {
    case 2:
    case 3:
    case 4:
        func_001E84D0(fn_p_stBrainGetMind(arg0->unk_0C), arg1);
        break;
    case 0:
        arg0->unk_0C->unk_09 = 0;
        /* fall through */
    case 1:
        if (!func_001B3970(arg0->unk_04)) {
            func_001E83B0(fn_p_stBrainGetMind(arg0->unk_0C), func_001BDC10((s32)arg0), arg1);
        } else {
            func_001E8450(fn_p_stBrainGetMind(arg0->unk_0C));
        }
        func_001E8180(fn_p_stBrainGetMind(arg0->unk_0C));
        break;
    case 5:
        break;
    }
}
