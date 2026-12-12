/* profile: o0_301_p */
#include "common.h"

typedef struct {
    f32 value[3];
    s32 type;
} unk_func_00221F70_0;

s32 *fn_p_stEvalTree(s32, s32 *, unk_func_00221F70_0 *);

s32 *func_00221F70(s32 arg0, s32 *arg1, unk_func_00221F70_0 *arg2) {
    f32 *vec;
    s32 type;

    type = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
    if (arg2->type == 0x15) {
        vec = arg2->value;
        switch (type) {
        case 0xE:
            arg2->value[0] = vec[0];
            arg2->type = 8;
            return arg1;
        case 0xF:
            arg2->value[0] = vec[1];
            arg2->type = 8;
            return arg1;
        case 0x10:
            arg2->value[0] = vec[2];
            arg2->type = 8;
            return arg1;
        }
    }
    return arg1;
}
