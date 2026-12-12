/* profile: o0_301 */
#include "common.h"

typedef struct {
    u8 pad_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    u8 pad_40[0x2D];
    u8 unk_6D;
} unk_func_001B6360_1;

void func_001B7830(unk_func_001B6360_1 *);

typedef struct unk_func_001B6360_0 {
    u8 pad_00[0x14];
    unk_func_001B6360_1 *unk_14;
} unk_func_001B6360_0;

void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
extern char D_0034B678[];
extern u8 D_0035F528;

void func_001B6360(unk_func_001B6360_0 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        Erm_fn_ClearLastError(0, D_0034B678, 0x1A3);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xE, -1, 0xFF, 0xFF, 0, D_0034B678, 0x1A3);
    }
    if (arg0->unk_14 == 0) {
        Erm_fn_ClearLastError(0, D_0034B678, 0x1A6);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xF, -1, 0xFF, 0xFF, 0, D_0034B678, 0x1A6);
    }
    switch (arg1) {
    case 0:
    case 1:
    case 3:
        func_001B7830(arg0->unk_14);
        arg0->unk_14->unk_6D = 0;
        arg0->unk_14->unk_30 = 0;
        arg0->unk_14->unk_34 = 0;
        arg0->unk_14->unk_38 = 0;
        arg0->unk_14->unk_3C = 0;
        break;
    case 2:
    case 4:
        arg0->unk_14->unk_6D = 0;
        arg0->unk_14->unk_30 = 0;
        arg0->unk_14->unk_34 = 0;
        arg0->unk_14->unk_38 = 0;
        arg0->unk_14->unk_3C = 0;
        break;
    case 5:
        break;
    }
}
