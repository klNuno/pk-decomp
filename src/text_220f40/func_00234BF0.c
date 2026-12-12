/* profile: o0_301_p */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00234BF0_0;

typedef struct {
    union {
        s8 byte;
        s32 i;
        f32 f;
        unk_func_00234BF0_0 vec;
    } value;
    s32 type;
} unk_func_00234BF0_1;

extern unk_func_00234BF0_0 D_00605690;
s32 *fn_p_stEvalTree(s32, s32 *, unk_func_00234BF0_1 *);
void func_0015C570(u8, unk_func_00234BF0_0 *);
void func_0015C500(u8, s16);
void func_0015C4A0(u8, s16);
void func_0015C440(u8, f32);
void func_0015C3E0(u8, f32);
void func_0015C380(u8, f32);
void func_0015C320(u8, s32);

s32 *func_00234BF0(s32 arg0, s32 *arg1) {
    u8 index;
    s32 type;
    unk_func_00234BF0_1 temp;
    unk_func_00234BF0_0 vec;
    f32 x;
    f32 y;
    f32 z;

    type = arg1[-2];
    vec = D_00605690;
    arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
    index = temp.value.byte;
    if (index > 15) {
        index = 0;
    }
    switch (type) {
    case 0x193:
        vec = temp.value.vec;
        func_0015C570(index, &vec);
        break;
    case 0x194:
        func_0015C500(index, (s16)temp.value.i);
        break;
    case 0x195:
        func_0015C4A0(index, (s16)temp.value.i);
        break;
    case 0x196:
        if (temp.type == 8) {
            x = temp.value.f;
        } else {
            x = (f32)temp.value.i;
        }
        func_0015C440(index, x);
        break;
    case 0x197:
        if (temp.type == 8) {
            y = temp.value.f;
        } else {
            y = (f32)temp.value.i;
        }
        func_0015C3E0(index, y);
        break;
    case 0x198:
        if (temp.type == 8) {
            z = temp.value.f;
        } else {
            z = (f32)temp.value.i;
        }
        func_0015C380(index, z);
        break;
    case 0x199:
        func_0015C320(index, temp.value.i);
        break;
    }
    return arg1;
}
