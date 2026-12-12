#include "common.h"

typedef struct unk_func_0015B410_0 {
    s32 unk_00;
    u8 pad_04[0x100];
} unk_func_0015B410_0;

void func_00160BD0(s32, s32, s8);
extern unk_func_0015B410_0 D_00367AC0[];

void func_0015B410(s32 arg0, u8 arg1, s8 arg2) {
    func_00160BD0(arg0, D_00367AC0[arg1].unk_00, arg2);
}
