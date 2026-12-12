/* profile: opt_noprop */
#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_00168F30_0;

extern unk_func_00168F30_0 D_0036A1E0;

void func_00168F30(const unk_func_00168F30_0 *arg0) {
    unk_func_00168F30_0 *p = &D_0036A1E0;

    p->unk_00 = arg0->unk_00;
    p->unk_04 = arg0->unk_04;
    p->unk_08 = arg0->unk_08;
}
