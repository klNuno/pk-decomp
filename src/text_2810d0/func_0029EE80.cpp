#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_0029EE80_0;

typedef struct {
    void *unk_00;
    s32 unk_04;
    unk_func_0029EE80_0 unk_08;
} unk_func_0029EE80_1;

extern "C" f32 dptofp(s32);

extern "C" {
unk_func_0029EE80_1 *func_0029DA50(s32);
void func_0029EE70();

void func_0029EE80(s32 arg0, s32 arg1, s32 arg2) {
    unk_func_0029EE80_0 *temp_s0;
    unk_func_0029EE80_1 *temp_s1;

    temp_s1 = func_0029DA50(0xC);
    temp_s0 = &temp_s1->unk_08;
    temp_s0->unk_00 = dptofp(arg0);
    temp_s0->unk_04 = dptofp(arg1);
    temp_s0->unk_08 = dptofp(arg2);
    temp_s1->unk_00 = (void *)func_0029EE70;
}
}
