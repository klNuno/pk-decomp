/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_001ECF00_0 {
    u8 unk_00;
    u8 pad_01[3];
    void **unk_04;
} unk_func_001ECF00_0;

void func_001EC3E0(unk_func_001ECF00_0 *, s32);

void func_001ECF00(unk_func_001ECF00_0 *arg0, unk_func_001ECF00_0 *arg1, unk_func_001ECF00_0 *arg2) {
    u8 j;
    void *val;
    u8 i;

    for (i = 0; i < arg1->unk_00; i++) {
        val = arg1->unk_04[i];
        for (j = 0; j < arg2->unk_00; j++) {
            if (arg2->unk_04[j] == val) {
                func_001EC3E0(arg0, (s32)val);
                break;
            }
        }
    }
}
