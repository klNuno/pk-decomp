#include "common.h"

typedef struct {
    u32 unk_00;
    u32 *unk_04;
} unk_func_00317F00_0;

void func_00317710(unk_func_00317F00_0 *);

void func_00317F00(unk_func_00317F00_0 *arg0) {
    u32 i;

    func_00317710(arg0);
    for (i = 0; i < arg0->unk_00; i++) {
        arg0->unk_04[i * arg0->unk_00 - i * (i - 1) / 2] = 0x3F800000;
    }
}
