/* profile: opt_nolh */
#include "common.h"

typedef u8 (*unk_func_0015A210_1)(s16 *);

typedef struct unk_func_0015A210_0 {
    u8 pad_00[0xC];
    s16 unk_0C;
} unk_func_0015A210_0;

void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
extern unk_func_0015A210_1 D_00331310[];
extern char D_00348378[];
extern u8 D_0035F3D0;
extern s16 *D_0035F968;

static inline u8 func_0015A210_eval(void) {
    unk_func_0015A210_1 f;
    u8 r;

    f = D_00331310[*D_0035F968 & 0xFF];
    r = 0;
    if (f != NULL) {
        r = f(D_0035F968);
    } else {
        Erm_fn_ClearLastError(0, D_00348378, 0x3C);
        Erm_fn_v_UpdateLastError(0xE, D_0035F3D0, 0, 0xC, -1, 0xFF, 0xFF, 0, D_00348378, 0x3C);
    }
    return r;
}

s32 func_0015A210(unk_func_0015A210_0 *arg0) {
    u8 a;
    u8 b;

    D_0035F968 = &arg0->unk_0C;
    a = func_0015A210_eval();
    b = func_0015A210_eval();
    return ((a == 1) | (b == 1)) ? 1 : 0;
}
