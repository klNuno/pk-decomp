#include "common.h"

typedef struct unk_func_0015B530_0 {
    u16 unk_00;
    u8 pad_02[0x2];
    s32 unk_04;
    u8 pad_08[0x4];
} unk_func_0015B530_0;

typedef struct unk_func_0015B530_1 {
    u8 pad_00[0xC];
    s16 *unk_0C;
} unk_func_0015B530_1;

extern unk_func_0015B530_0 *D_0035F970;

s32 func_0015B530(unk_func_0015B530_1 *arg0) {
    s16 *p = arg0->unk_0C;
    s32 ret;
    u16 key;
    s32 i;
    unk_func_0015B530_0 *e;
    if (p[0] == -0xFEA) {
        key = (u16)(u16)(p[0xC] | 0x8000);
        ret = 0;
        i = 0;
        while (D_0035F970[i].unk_00 != 0xFFFF && key != D_0035F970[i].unk_00) {
            i++;
        }
        e = &D_0035F970[i];
        if (e->unk_00 != 0xFFFF) {
            ret = e->unk_04;
        }
        return ret;
    }
    return 0;
}
