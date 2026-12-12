/* profile: o0_301_p */
#include "eval.h"

s32 func_00208B20(s32);
void fn_vGetUltraOperatorPerso(s32, s32, s32 *);
s32 func_001971C0(s32);
void *HIE_fn_hGetSuperObjectObject(s32);
s32 func_0019C240(void *);

s32 *func_00207E70(s32 arg0, s32 *arg1, s32 *result) {
    Result input;
    u32 mask;
    u32 flags;
    u8 index;
    s32 op;
    void *object;
    s32 subject;

    op = arg1[-2];
    flags = 0;
    mask = 0;
    fn_vGetUltraOperatorPerso(func_00208B20(op), arg0, &subject);
    *result = 0;
    switch (op) {
    case 0x77:
    case 0x78:
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        flags = input.value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        mask = input.value.i;
        break;
    case 0x79:
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        flags = input.value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        index = input.value.byte;
        if (index >= 32) {
            return arg1;
        }
        mask = 1U << index;
        break;
    case 0x7A:
    case 0x7B:
        object = func_001971C0(subject) != 2 ? NULL : HIE_fn_hGetSuperObjectObject(subject);
        flags = func_0019C240(object);
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        mask = input.value.i;
        break;
    case 0x7C:
        object = func_001971C0(subject) != 2 ? NULL : HIE_fn_hGetSuperObjectObject(subject);
        flags = func_0019C240(object);
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        index = input.value.byte;
        if (index >= 32) {
            return arg1;
        }
        mask = 1U << index;
        break;
    }
    if (op == 0x78 || op == 0x7B) {
        *result = (flags & mask) != 0;
    } else {
        *result = mask == (flags & mask);
    }
    return arg1;
}
