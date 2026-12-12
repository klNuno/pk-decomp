/* profile: o0_301_p */
#include "eval.h"

typedef struct {
    u8 pad_00[0x18];
    void *unk_18;
} unk_func_0020FC30_0;

s32 func_00208CC0(s32);
void fn_vGetUltraOperatorPerso(s32, s32, s32 *);
unk_func_0020FC30_0 *HIE_fn_hGetSuperObjectObject(s32);
void func_001EDBB0(u16, s32);
s32 func_001BB6F0(void *);
s32 func_001BB7D0(void *, s32);
s32 func_001BB790(void *);
s32 func_001BB740(void *);
s32 func_001BB970(void *, s32);
s32 func_001BBA90(void *, s32);
s32 func_001BBBE0(void *, s32);
s32 func_001BBD20(void *, s32, s32, s32);
s32 func_001BBE50(void *, s32);
s32 func_001BBF90(void *, s32, s32);
s32 func_001BB8A0(void *, s32);

s32 *func_0020FC30(s32 arg0, s32 *arg1, Result *result) {
    s32 subject;
    s32 value;
    void *path;
    s32 index;
    s32 op;
    s32 weight;
    s32 node;
    s32 found;

    op = arg1[-2];
    fn_vGetUltraOperatorPerso(func_00208CC0(op), arg0, &subject);
    path = HIE_fn_hGetSuperObjectObject(subject)->unk_18;
    if (!path) {
        switch (op) {
        case 0xB8:
            result->value.i = 0;
            result->type = 0xA;
            break;
        case 0xB9:
            result->value.i = 0;
            result->type = 0x2C;
        }
        result->value.i = -1;
        result->type = 6;
        return arg1;
    }
    switch (op) {
    case 0xB2:
        value = func_001BB6F0(path);
        result->value.i = value;
        result->type = 6;
        return arg1;
    case 0xB3:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        value = func_001BB7D0(path, result->value.i);
        result->value.i = value;
        result->type = 6;
        return arg1;
    case 0xB4:
        value = func_001BB790(path);
        result->value.i = value;
        result->type = 6;
        return arg1;
    case 0xB5:
        value = func_001BB740(path);
        result->value.i = value;
        result->type = 6;
        return arg1;
    case 0xB6:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        value = func_001BB970(path, result->value.i);
        result->value.i = value;
        result->type = 6;
        return arg1;
    case 0xB7:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        value = func_001BB970(path, -result->value.i);
        result->value.i = value;
        result->type = 6;
        return arg1;
    case 0xB8: {
        s32 point;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        point = func_001BBA90(path, result->value.i);
        result->value.i = point;
        result->type = 0xA;
        return arg1;
    }
    case 0xB9:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        index = result->value.i;
        node = func_001BBBE0(path, index);
        result->value.i = node;
        result->type = 0x2C;
        return arg1;
    case 0xBA:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        index = result->value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        node = result->value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        value = result->value.i;
        value = func_001BBD20(path, index, node, value);
        result->value.i = value;
        result->type = 6;
        return arg1;
    case 0xBB:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        index = result->value.i;
        weight = func_001BBE50(path, index);
        result->value.i = weight;
        result->type = 6;
        return arg1;
    case 0xBC:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        index = result->value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        weight = result->value.i;
        value = func_001BBF90(path, index, weight);
        result->value.i = value;
        result->type = 6;
        return arg1;
    case 0xBD: {
        s32 point;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        point = result->value.i;
        value = func_001BB8A0(path, point);
        result->value.i = value;
        result->type = 6;
        return arg1;
    }
    case 0xBE: {
        s32 point;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        point = result->value.i;
        found = func_001BB8A0(path, point);
        if (found != -1) {
            value = func_001BB7D0(path, found);
        } else {
            value = -1;
        }
        result->value.i = value;
        result->type = 6;
        return arg1;
    }
    }
    func_001EDBB0(0x27, 0);
    return arg1;
}
