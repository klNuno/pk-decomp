#include "common.h"

typedef struct unk_func_0015B480_0 {
    s32 unk_00;
    u8 pad_04[0x100];
} unk_func_0015B480_0;

void func_00160DE0(s32, s8);
extern unk_func_0015B480_0 D_00367AC0[];

void func_0015B480(u8 arg0, s8 arg1) {
    func_00160DE0(D_00367AC0[arg0].unk_00, arg1);
}
