/* profile: o0_301_p */
#include "common.h"

typedef union {
    s32 words[4];
    f32 vec[3];
    s8 byte;
} unk_func_00223140_0;

s32 *fn_p_stEvalTree(s32, s32 *, unk_func_00223140_0 *);
void func_003139B0(s32);
void func_00313940(s32, f32 *);
void func_00313990(void);
void func_00313A30(void);
void func_003139D0(void);
void func_00313AE0(s32, f32, u8, f32 *);

s32 *func_00223140(s32 arg0, s32 *arg1) {
    s32 id;
    f32 *vec;
    s32 type;
    s32 value;
    u8 index;
    f32 *pos;
    unk_func_00223140_0 temp;
    f32 scale;

    type = arg1[-2];
    switch (type) {
    case 0xA2:
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        value = temp.words[0];
        func_003139B0(value);
        break;
    case 0xA3:
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        id = temp.words[0];
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        vec = temp.vec;
        func_00313940(id, vec);
        break;
    case 0xA4:
        func_00313990();
        break;
    case 0xA5:
        func_00313990();
        break;
    case 0xA6:
        func_00313A30();
        break;
    case 0xA7:
        func_003139D0();
        break;
    case 0xA8:
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        scale = temp.vec[0];
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        index = temp.byte;
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        pos = temp.vec;
        func_00313AE0(arg0, scale, index, pos);
        break;
    }
    return arg1;
}
