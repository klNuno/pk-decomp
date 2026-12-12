/* profile: o0_301 */
#include "common.h"

typedef struct unk_func_001BC420_0 {
    u8 pad_00[0x24];
    s32 unk_24;
} unk_func_001BC420_0;

void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
void Erm_fn_ClearLastError(s32, char *, s32);
s32 func_001BC6F0(s32);
void func_001BD420(unk_func_001BC420_0 *);
extern char D_0034B710[];
extern u8 D_0035F528;

void func_001BC420(unk_func_001BC420_0 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        Erm_fn_ClearLastError(0, D_0034B710, 0xE4);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xE, -1, 0xFF, 0xFF, 0, D_0034B710, 0xE4);
    }
    if (arg0->unk_24 == 0) {
        Erm_fn_ClearLastError(0, D_0034B710, 0xE7);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xF, -1, 0xFF, 0xFF, 0, D_0034B710, 0xE7);
    }
    switch (arg1) {
    case 1:
    case 2:
        if (func_001BC6F0(arg0->unk_24)) {
            func_001BD420(arg0);
        }
        break;
    case 0:
    case 3:
    case 4:
    case 5:
        break;
    }
}
