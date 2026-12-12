/* profile: o0_301_p */
#include "eval.h"

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
} unk_func_00204A50_0;

s32 fn_h_StandardGameGetSuperObject(s32);
s32 func_001B1C50(s32, u8, u8, s32, u8, u8);
s32 func_001B1BC0(s32, u8, u8, s32, u16);
s32 func_001B2080(s32, u16, s32, u16);
void func_00162290(u16 *);
u8 func_001ED4E0(s32, u8, s16, u16);

s32 *func_00204A50(s32 arg0, s32 *arg1, s32 *result) {
    Result input;
    s32 first;
    s32 second;
    s32 op;

    first = 0;
    second = 0;
    op = arg1[-2];
    switch (op) {
    case 15:
    case 16:
    case 17:
    case 18: {
        u8 mode1;
        u8 mode2;
        u8 index1;
        u8 index2;

        index1 = 0;
        index2 = 0;
        mode1 = 0;
        mode2 = 0;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        first = fn_h_StandardGameGetSuperObject(((unk_func_00204A50_0 *)input.value.object)->unk_04);
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        index1 = input.value.byte;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        second = fn_h_StandardGameGetSuperObject(((unk_func_00204A50_0 *)input.value.object)->unk_04);
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        index2 = input.value.byte;
        if (op == 15) {
            mode1 = 0;
            mode2 = 0;
        } else if (op == 16) {
            mode1 = 1;
            mode2 = 0;
        } else if (op == 17) {
            mode1 = 0;
            mode2 = 1;
        } else if (op == 18) {
            mode1 = 1;
            mode2 = 1;
        }
        if (first && second) {
            *result = func_001B1C50(first, mode1, index1, second, mode2, index2) & 0xFF;
        } else {
            *result = 0;
        }
        return arg1;
    }
    case 19:
    case 20: {
        u8 mode;
        u8 index;
        u16 id;

        mode = 0;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        first = fn_h_StandardGameGetSuperObject(((unk_func_00204A50_0 *)input.value.object)->unk_04);
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        index = input.value.byte;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        second = fn_h_StandardGameGetSuperObject(((unk_func_00204A50_0 *)input.value.object)->unk_04);
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        id = input.value.half;
        if (op == 19) {
            mode = 0;
        } else if (op == 20) {
            mode = 1;
        }
        if (first && second) {
            *result = func_001B1BC0(first, mode, index, second, id) & 0xFF;
        } else {
            *result = 0;
        }
        return arg1;
    }
    case 21:
    case 22:
    case 23:
    case 24: {
        u16 id1;
        u16 id2;

        func_00162290(&id1);
        func_00162290(&id2);
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        first = fn_h_StandardGameGetSuperObject(((unk_func_00204A50_0 *)input.value.object)->unk_04);
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        if (op == 22) {
            second = fn_h_StandardGameGetSuperObject(((unk_func_00204A50_0 *)input.value.object)->unk_04);
        } else if (op == 24) {
            second = fn_h_StandardGameGetSuperObject(((unk_func_00204A50_0 *)input.value.object)->unk_04);
            arg1 = fn_p_stEvalTree(arg0, arg1, &input);
            id2 = input.value.half;
        } else if (op == 23) {
            id1 = input.value.half;
            arg1 = fn_p_stEvalTree(arg0, arg1, &input);
            second = fn_h_StandardGameGetSuperObject(((unk_func_00204A50_0 *)input.value.object)->unk_04);
        } else if (op == 21) {
            id1 = input.value.half;
            arg1 = fn_p_stEvalTree(arg0, arg1, &input);
            second = fn_h_StandardGameGetSuperObject(((unk_func_00204A50_0 *)input.value.object)->unk_04);
            arg1 = fn_p_stEvalTree(arg0, arg1, &input);
            id2 = input.value.half;
        }
        if (first && second) {
            *result = func_001B2080(first, id1, second, id2) & 0xFF;
        } else {
            *result = 0;
        }
        return arg1;
    }
    case 25:
    case 26: {
        u8 mode;
        u8 index;
        u16 id;

        mode = op == 25 ? 0 : 1;
        index = 0;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        first = fn_h_StandardGameGetSuperObject(((unk_func_00204A50_0 *)input.value.object)->unk_04);
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        index = input.value.byte;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        id = input.value.half;
        if (first) {
            *result = func_001ED4E0(first, mode, (u8)index, id);
        } else {
            *result = 0;
        }
        return arg1;
    }
    }
    *result = 0;
    return arg1;
}
