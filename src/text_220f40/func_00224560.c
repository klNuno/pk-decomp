/* profile: o0_301_p */
#include "eval.h"

s32 *func_00223310(s32, s32 *, s32);
void func_001A41E0(s32, u8);
void func_001BF980(void *);
void func_001A42C0(s32 *);
s32 *func_002233B0(s32, s32 *, void *);
s32 *func_00223450(s32, s32 *, void *);

s32 *func_00224560(s32 arg0, s32 *arg1) {
    s32 type;
    s32 value;
    Result input;

    type = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    switch (type) {
    case 0:
        return func_00223310(arg0, arg1, input.value.i);
    case 1:
        value = input.value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        func_001A41E0(value, (u8)input.value.i);
        return arg1;
    case 2:
        func_001BF980(input.value.object);
        return arg1;
    case 3:
        func_001A42C0(input.value.object);
        return arg1;
    case 4:
        return func_002233B0(arg0, arg1, input.value.object);
    case 5:
        return func_00223450(arg0, arg1, input.value.object);
    }
    return arg1;
}
