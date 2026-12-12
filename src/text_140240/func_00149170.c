#include "func_001488E0.h"

typedef struct {
    u8 pad_00[8];
    unk_func_001488E0_4 *unk_08;
} unk_func_00149170_1;

typedef struct {
    u8 pad_00[0xE0];
    unk_func_00156310_1 unk_E0;
} unk_func_00149170_3;

s32 func_00139040(s32);
unk_func_001488E0_3 *func_001B8580(unk_func_001488E0_4 *);

void func_00149170(unk_func_00149170_3 *arg0, unk_func_00149170_1 *arg1,
                   unk_func_00156310_1 *arg2, unk_func_00156310_1 *arg3) {
    unk_func_00156310_1 *temp_s2 = &arg0->unk_E0;
    unk_func_001488E0_4 *p;
    unk_func_001488E0_3 *temp_v0;

    for (p = arg1->unk_08; p != NULL; p = p->unk_14) {
        if (p->unk_00 == 2) {
            temp_v0 = func_001B8580(p);
            if (temp_v0 != NULL && temp_v0->unk_04 != 0 && func_00139040(temp_v0->unk_04) == 1) {
                func_001488E0(temp_v0, p, arg2, arg3, temp_s2);
            }
        }
    }
}
