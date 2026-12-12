/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[4];
    u8 *unk_04;
} unk_func_002058E0_0;

typedef union {
    s32 words[4];
    unk_func_002058E0_0 *ptr;
} unk_func_002058E0_1;

s32 *fn_p_stEvalTree(s32, s32 *, unk_func_002058E0_1 *);
s32 func_00197E90(u8 *);

s32 *func_002058E0(s32 arg0, s32 *arg1, s32 *arg2) {
    unk_func_002058E0_0 *obj;
    s32 result;
    s32 valid;
    s32 type;
    u8 *handle;
    s32 value;
    unk_func_002058E0_1 temp;

    type = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
    switch (type) {
    case 0x38:
        *arg2 = temp.words[0] != 0;
        return arg1;
    case 0x36:
        *arg2 = temp.words[0] != -1;
        return arg1;
    case 0x31:
        obj = temp.ptr;
        result = 0;
        valid = 0;
        if (obj && (handle = obj->unk_04)) {
            valid = 1;
        }
        if (valid && ((func_00197E90(handle) != 0) ^ 1)) {
            result = 1;
        }
        *arg2 = result;
        return arg1;
    case 0x32:
        *arg2 = temp.words[0] != 0;
        return arg1;
    case 0x37:
        value = temp.words[0];
        *arg2 = value != 0;
        return arg1;
    case 0x33:
        *arg2 = temp.words[0] != 0;
        return arg1;
    case 0x34:
        *arg2 = temp.words[0] != 0;
        return arg1;
    case 0x35:
        *arg2 = temp.words[0] != 0;
        return arg1;
    default:
        *arg2 = 0;
        return arg1;
    }
}
