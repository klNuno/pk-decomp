/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_00224A20_0 {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[2];
    void **unk_04;
} unk_func_00224A20_0;

typedef struct unk_func_00224A20_1 {
    u8 pad_00[0x8];
    struct unk_func_00224A20_1 *unk_08;
    u8 pad_0C[0x8];
    struct unk_func_00224A20_1 *unk_14;
} unk_func_00224A20_1;

s32 func_001971C0(unk_func_00224A20_1 *);
s32 *HIE_fn_hGetSuperObjectObject(unk_func_00224A20_1 *);
void *func_00199130(s32);
void func_001EC3E0(unk_func_00224A20_0 *, unk_func_00224A20_1 *);

void func_00224A20(unk_func_00224A20_0 *arg0, unk_func_00224A20_1 *arg1, void *arg2) {
    unk_func_00224A20_1 *child;
    s32 i;
    unk_func_00224A20_1 *next;
    unk_func_00224A20_1 *first;

    if (arg0->unk_00 < arg0->unk_01) {
        if (func_001971C0(arg1) == 2) {
            if (func_00199130(*HIE_fn_hGetSuperObjectObject(arg1)) == arg2) {
                func_001EC3E0(arg0, arg1);
            }
        }
        i = 0;
        first = child = arg1->unk_08;
        while (child != NULL) {
            func_00224A20(arg0, child, arg2);
            i++;
            next = child = child->unk_14;
            (void)next;
        }
    }
}
