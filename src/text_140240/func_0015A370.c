/* profile: opt_nolh */
#include "common.h"

typedef u8 (*unk_func_0015A370_0)(s16 *);

void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
extern unk_func_0015A370_0 D_00331310[];
extern char D_00348378[];
extern u8 D_0035F3D0;
extern s16 *D_0035F968;

static inline u8 func_0015A370_inline(void) {
    unk_func_0015A370_0 fn;
    u8 r;

    fn = D_00331310[*D_0035F968 & 0xFF];
    r = 0;
    if (fn != NULL) {
        r = fn(D_0035F968);
    } else {
        Erm_fn_ClearLastError(0, D_00348378, 0x3C);
        Erm_fn_v_UpdateLastError(0xE, D_0035F3D0, 0, 0xC, -1, 0xFF, 0xFF, 0, D_00348378, 0x3C);
    }
    return r;
}

s32 func_0015A370(u8 *arg0) {
    u8 a;
    u8 b;

    D_0035F968 = (s16 *)(arg0 + 0xC);
    a = func_0015A370_inline();
    b = func_0015A370_inline();
    return ((a == 1) & (b == 1)) ? 1 : 0;
}
