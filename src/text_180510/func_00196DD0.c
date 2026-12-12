#include "func_00134060.h"

void *memset(void *, s32, u32);

void func_00196DD0(unk_func_00134060_1 **arg0, s16 arg1, s16 arg2) {
    unk_func_00134060_1 *p;

    p = HMU_fn_p_vMalloc(0x88, 1);
    p->unk_22 = arg2;
    p->unk_20 = arg1;
    p->unk_0C = HMU_fn_p_vMalloc(arg2 * 2, 1);
    p->unk_10 = HMU_fn_p_vMalloc(arg2 * 4, 1);
    p->unk_00 = HMU_fn_p_vMalloc(arg1 * 12, 1);
    memset(p->unk_00, 0, arg1 * 12);
    p->unk_08 = 0;
    p->unk_14 = NULL;
    *arg0 = p;
    func_001942F0(*arg0, arg1, arg2);
    (*arg0)->unk_24 = 0;
}
