/* profile: o0_301_p */
#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_00206540_0;

typedef struct {
    s32 unk_00;
    u8 pad_04[8];
    s32 unk_0C;
} unk_func_00206540_1;

typedef union {
    s8 byte;
    s32 words[4];
    unk_func_00206540_0 vec;
} unk_func_00206540_2;

s32 *fn_p_stEvalTree(s32, s32 *, s32 *);
unk_func_00206540_1 *HIE_fn_hGetSuperObjectObject(s32);
s32 func_001D4A00(s32, u8, unk_func_00206540_0 *);
s32 fn_p_stBrainGetMind(s32);
u8 func_001EA0D0(u8, s32, s32, s32 *);

s32 *func_00206540(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 type;
    u8 index;
    u8 slot;
    unk_func_00206540_2 temp;
    unk_func_00206540_0 vec;

    slot = 0;
    type = arg1[-2];
    if (type != 0x2B && type != 0x2A) {
        return arg1;
    }
    arg1 = fn_p_stEvalTree(arg0, arg1, temp.words);
    index = temp.byte;
    if (type == 0x2B) {
        slot = *(s8 *)arg1;
        arg1 += 2;
    }
    if (index < 8) {
        *arg2 = func_001D4A00(HIE_fn_hGetSuperObjectObject(arg0)->unk_00, index, &vec);
        if (*arg2 && type == 0x2B) {
            ((unk_func_00206540_0 *)&temp.vec)->unk_00 = ((unk_func_00206540_0 *)&vec)->unk_00;
            ((unk_func_00206540_0 *)&temp.vec)->unk_04 = ((unk_func_00206540_0 *)&vec)->unk_04;
            ((unk_func_00206540_0 *)&temp.vec)->unk_08 = ((unk_func_00206540_0 *)&vec)->unk_08;
            temp.words[3] = 0x15;
            if (func_001EA0D0(slot, 0, fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(arg0)->unk_0C), temp.words) == 0) {
                *arg2 = 0;
            }
        }
    } else {
        *arg2 = 0;
    }
    return arg1;
}
