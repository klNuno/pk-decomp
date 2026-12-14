/* profile: opt_300 */
#include "common.h"

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u8 unk_08;
    u8 pad_09[3];
    u32 unk_0C;
    u8 unk_10;
    u8 pad_11[3];
    s32 unk_14;
    u8 unk_18;
} unk_0015FFE0_0;

extern s32 D_0035F9E0;
u8 func_001273A8(f32);

static inline f32 func_0015FFE0_0(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4)
{
    return (f32)arg3 + (((f32)arg0 - (f32)arg1) * ((f32)arg4 - (f32)arg3)) / ((f32)arg2 - (f32)arg1);
}

u8 func_0015FFE0(unk_0015FFE0_0 *arg0, u32 arg1)
{
    u32 temp0, temp1, temp2;
    s32 temp3;

    if (D_0035F9E0 != 0) {
        return 0;
    }
    if (arg0->unk_00 >= arg1 && arg0->unk_00 != (u32)-1) {
        arg0->unk_00 = arg1;
    }
    temp0 = arg0->unk_00;
    if (temp0 == 0 || temp0 == (u32)-1 || (temp1 = arg0->unk_04) == 0 || temp1 <= arg1) {
        return 0;
    }
    if (arg1 >= temp0 && arg1 <= (temp2 = temp0 + arg0->unk_0C)) {
        return func_001273A8(func_0015FFE0_0(arg1, temp0, temp2, arg0->unk_08, arg0->unk_10));
    }
    {
        u32 temp6, temp5;
        s32 temp4;
        temp4 = arg0->unk_14;
        if (temp4 < 0 || (arg1 >= (temp5 = temp0 + arg0->unk_0C) && arg1 <= temp4 + temp5)) {
            return arg0->unk_10;
        }
        temp6 = temp4 + temp5;
        return func_001273A8(func_0015FFE0_0(arg1, temp6, temp1, arg0->unk_10, arg0->unk_18));
    }
}
