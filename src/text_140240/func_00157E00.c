#include "common.h"

typedef struct {
    s16 unk_00;
    u8 pad_02[7];
    u8 unk_09;
    u8 unk_0A;
    u8 pad_0B;
} unk_func_00157E00_0;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 pad_03;
    s16 unk_04;
} unk_func_00157E00_1;

extern unk_func_00157E00_0 *D_0035F968;
extern s32 D_0035F964;
extern unk_func_00157E00_1 *D_00368C2C[];

u8 func_00157E00(unk_func_00157E00_0 *arg0) {
    s32 n;
    u8 ret;

    D_0035F968 = arg0 + 1;
    n = D_0035F968->unk_00;
    D_0035F968++;

    ret = (n + 2 == D_00368C2C[0][D_0035F964].unk_01 && D_00368C2C[0][D_0035F964].unk_00 == 0 && D_0035F968->unk_00 == D_00368C2C[0][D_0035F964].unk_04 && D_00368C2C[0][D_0035F964].unk_02 >= D_0035F968->unk_09 && D_00368C2C[0][D_0035F964].unk_02 <= D_0035F968->unk_0A) ? 1 : 0;
    D_0035F968++;
    D_0035F964++;
    return ret;
}
