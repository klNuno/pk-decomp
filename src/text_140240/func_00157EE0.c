/* profile: opt_nolh */
#include "common.h"

typedef struct unk_func_00157EE0_0 {
    u8 pad_00[0xC];
    u32 unk_0C;
} unk_func_00157EE0_0;

typedef u8 (*unk_func_00157EE0_1)(s16 *);

void Erm_fn_ClearLastError(s32, u8 *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, u8 *, s32);
extern unk_func_00157EE0_1 D_00331310[];
extern u8 D_00348378[];
extern u8 D_0035F3D0;
extern s32 D_0035F964;
extern s16 *D_0035F968;

u8 func_00157EE0(unk_func_00157EE0_0 *arg0) {
    u8 ok;
    u32 i;
    u8 r;
    u8 t;
    unk_func_00157EE0_1 f;

    i = 0;
    D_0035F964 = 0;
    ok = 1;
    D_0035F968 = (s16 *)((u8 *)arg0 + 0x18);
    while (ok && i < arg0->unk_0C) {
        r = 0;
        f = D_00331310[*D_0035F968 & 0xFF];
        if (f != NULL) {
            r = f(D_0035F968);
        } else {
            Erm_fn_ClearLastError(0, D_00348378, 0x3C);
            Erm_fn_v_UpdateLastError(0xE, D_0035F3D0, 0, 0xC, -1, 0xFF, 0xFF, 0, D_00348378, 0x3C);
        }
        if (r == 1) {
            t = 1;
        } else {
            t = 0;
        }
        ok &= t;
        i++;
    }
    return ok;
}
