/* profile: opt_nolh */
#include "common.h"

typedef struct {
    s16 unk_00;
} unk_func_0015A150_0;

typedef u8 (*unk_func_0015A150_fn)(unk_func_0015A150_0 *);

extern unk_func_0015A150_0 *D_0035F968;
extern unk_func_0015A150_fn D_00331310[];
extern char D_00348378[];
extern u8 D_0035F3D0;
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
void Erm_fn_ClearLastError(s32, char *, s32);

s32 func_0015A150(u8 *arg0) {
    unk_func_0015A150_fn fn;
    u8 r;

    D_0035F968 = (unk_func_0015A150_0 *)(arg0 + 0xC);
    fn = D_00331310[D_0035F968->unk_00 & 0xFF];
    r = 0;
    if (fn != NULL) {
        r = fn(D_0035F968);
    } else {
        Erm_fn_ClearLastError(0, D_00348378, 0x3C);
        Erm_fn_v_UpdateLastError(0xE, D_0035F3D0, 0, 0xC, -1, 0xFF, 0xFF, 0, D_00348378, 0x3C);
    }
    return r ? 0 : 1;
}
