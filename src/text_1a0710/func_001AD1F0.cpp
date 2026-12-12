/* profile: o0_p */
#include "common.h"

typedef struct {
    f32 unk_00;
    u8 pad_04[0x10];
    f32 unk_14;
    u8 pad_18[4];
    f32 unk_1C;
} unk_func_001AD1F0_0;

extern "C" {
s32 func_001ACFA0(unk_func_001AD1F0_0 *, s8 *, s8 *, s8 *);
u8 func_001ABE30(s32);
extern u32 D_0035FFB8;
extern f32 D_005ACFF0[];
extern f32 D_005AD0C0[];

void func_001AD1F0(s8 *cursor, unk_func_001AD1F0_0 *arg1) {
    u32 i;
    f32 factor;
    f32 max;
    u8 flag;
    s8 temp;
    u8 index;

    i = 0;
    max = 0.0f;
    flag = 0;
    temp = 0;
    while (*cursor) {
        if ((s64)*cursor == '/') {
            // The right operand runs first. Skip the slash, then add the parsed length.
            cursor += func_001ACFA0(arg1, ++cursor, (s8 *)&flag, &temp);
            if (flag) {
                max = max > arg1->unk_00 ? max : arg1->unk_00;
                arg1->unk_00 = 0.0f;
                flag = 0;
            }
        } else {
            factor = arg1->unk_1C;
            if (0.0f == factor) {
                if (D_0035FFB8 != 0) {
                    factor = D_005ACFF0[i % D_0035FFB8];
                } else {
                    factor = 1.0f;
                }
            }
            i++;
            if (arg1->unk_14) {
                arg1->unk_00 += factor * arg1->unk_14;
            } else {
                index = func_001ABE30((s32)*cursor);
                arg1->unk_00 += factor * D_005AD0C0[index];
            }
            cursor++;
        }
    }
    arg1->unk_00 = arg1->unk_00 > max ? arg1->unk_00 : max;
}
}
