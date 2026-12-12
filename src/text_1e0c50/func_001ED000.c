/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_001ED000_0 {
    u8 unk_00;
    u8 pad_01[3];
    void **unk_04;
} unk_func_001ED000_0;

void func_001EC3E0(unk_func_001ED000_0 *, s32);

void func_001ED000(unk_func_001ED000_0 *arg0, unk_func_001ED000_0 *arg1, unk_func_001ED000_0 *arg2) {
    u8 i;
    u8 j;
    void *temp;

    for (i = 0; i < arg1->unk_00; i++) {
        temp = arg1->unk_04[i];
        for (j = 0; j < arg2->unk_00 && arg2->unk_04[j] != temp; j++) {
        }
        if (arg2->unk_04[j] != temp) {
            func_001EC3E0(arg0, (s32)temp);
        }
    }
}
