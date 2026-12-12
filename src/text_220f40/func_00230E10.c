/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[0x14];
    void *unk_14;
} unk_func_00230E10_0;

typedef union {
    s8 byte;
    s32 words[4];
} unk_func_00230E10_1;

u8 fn_ucGetProcedureUltraOperator(s32);
void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
unk_func_00230E10_0 *HIE_fn_hGetSuperObjectObject(s32);
s32 *fn_p_stEvalTree(s32, s32 *, unk_func_00230E10_1 *);
void func_001EDBB0(s32, s32);
void func_001B7610(u8, void *, s16, u8);

s32 *func_00230E10(s32 arg0, s32 *arg1) {
    s32 index;
    void *obj;
    s32 type;
    unk_func_00230E10_1 temp;
    s32 handle;

    type = arg1[-2];
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(type), arg0, &handle);
    obj = HIE_fn_hGetSuperObjectObject(handle)->unk_14;
    arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
    index = temp.words[0];
    index--;
    switch (type) {
    case 0x164:
        func_001B7610(0, obj, (s16)index, 1);
        break;
    case 0x165:
        func_001B7610(1, obj, (s16)index, 1);
        break;
    case 0x167:
        func_001B7610(3, obj, (s16)index, 1);
        break;
    case 0x166:
        func_001B7610(2, obj, (s16)index, 1);
        break;
    case 0x16A:
        func_001B7610(2, obj, (s16)index, 2);
        break;
    case 0x168:
        func_001B7610(0, obj, (s16)index, 2);
        break;
    case 0x169:
        func_001B7610(1, obj, (s16)index, 2);
        break;
    case 0x16B:
        func_001B7610(3, obj, (s16)index, 2);
        break;
    case 0x16C:
        func_001B7610(0, obj, (s16)index, 0);
        break;
    case 0x16F:
        func_001B7610(3, obj, (s16)index, 0);
        break;
    case 0x16D:
        func_001B7610(1, obj, (s16)index, 0);
        break;
    case 0x16E:
        func_001B7610(2, obj, (s16)index, 0);
        break;
    default:
        func_001EDBB0(0x28, 0);
        return arg1;
    }
    return arg1;
}
