/* profile: o0_301_p */
#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_0021F890_0;

typedef union {
    s8 byte;
    s32 words[4];
} unk_func_0021F890_1;

typedef struct {
    union {
        s32 i;
        f32 f;
        unk_func_0021F890_0 vec;
    } value;
    s32 type;
} unk_func_0021F890_2;

s32 *fn_p_stEvalTree(s32, s32 *, unk_func_0021F890_1 *);
void func_0015C530(u8, unk_func_0021F890_0 *);
s16 func_0015C4D0(u8);
s16 func_0015C470(u8);
f32 func_0015C410(u8);
f32 func_0015C3B0(u8);
f32 func_0015C350(u8);
s32 func_0015C2F0(u8);

s32 *func_0021F890(s32 arg0, s32 *arg1, unk_func_0021F890_2 *arg2) {
    u8 index;
    s32 type;
    unk_func_0021F890_1 temp;
    unk_func_0021F890_0 vec;

    type = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
    index = temp.byte;
    if (index > 15) {
        index = 0;
    }
    switch (type) {
    case 0x67:
        func_0015C530(index, &vec);
        arg2->value.vec.unk_00 = ((unk_func_0021F890_0 *)&vec)->unk_00;
        arg2->value.vec.unk_04 = ((unk_func_0021F890_0 *)&vec)->unk_04;
        arg2->value.vec.unk_08 = ((unk_func_0021F890_0 *)&vec)->unk_08;
        arg2->type = 0x15;
        break;
    case 0x68:
        arg2->value.i = func_0015C4D0(index);
        arg2->type = 6;
        break;
    case 0x69:
        arg2->value.i = func_0015C470(index);
        arg2->type = 6;
        break;
    case 0x6A:
        arg2->value.f = func_0015C410(index);
        arg2->type = 8;
        break;
    case 0x6B:
        arg2->value.f = func_0015C3B0(index);
        arg2->type = 8;
        break;
    case 0x6C:
        arg2->value.f = func_0015C350(index);
        arg2->type = 8;
        break;
    case 0x6D:
        arg2->value.i = func_0015C2F0(index);
        arg2->type = 6;
        break;
    }
    return arg1;
}
