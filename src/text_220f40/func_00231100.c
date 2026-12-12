/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[0x14];
    void *unk_14;
} unk_func_00231100_0;

typedef union {
    s8 byte;
    s32 words[4];
} unk_func_00231100_1;

u8 fn_ucGetProcedureUltraOperator(s32);
void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
unk_func_00231100_0 *HIE_fn_hGetSuperObjectObject(s32);
s32 *fn_p_stEvalTree(s32, s32 *, unk_func_00231100_1 *);
void func_001EDBB0(s32, s32);
void func_001B6E60(void *, u8);
void func_001B6F00(void *, u8);
void func_001B6F50(void *, u8);
void func_001B6FA0(void *, u8);
void func_001B6EB0(void *, u8);
void func_001B6FF0(void *, u8);

s32 *func_00231100(s32 arg0, s32 *arg1) {
    u8 index;
    void *obj;
    s32 type;
    unk_func_00231100_1 temp;
    s32 handle;

    type = arg1[-2];
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(type), arg0, &handle);
    obj = HIE_fn_hGetSuperObjectObject(handle)->unk_14;
    arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
    index = temp.byte;
    switch (type) {
    case 0x171:
        func_001B6E60(obj, index);
        break;
    case 0x173:
        func_001B6F00(obj, index);
        break;
    case 0x174:
        func_001B6F50(obj, index);
        break;
    case 0x175:
        func_001B6FA0(obj, index);
        break;
    case 0x172:
        func_001B6EB0(obj, index);
        break;
    case 0x176:
        func_001B6FF0(obj, index);
        break;
    default:
        func_001EDBB0(0x28, 0);
        return arg1;
    }
    return arg1;
}
