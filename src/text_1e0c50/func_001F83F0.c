/* profile: o0_301_p */
#include "eval.h"
#include "func_0024D860.h"

void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
unk_func_0024D860_2 *HIE_fn_hGetSuperObjectObject(s32);
u8 func_00208B20(s32);
void func_001EDBB0(u16, s32);

s32 *func_001F83F0(s32 arg0, s32 *arg1, s32 *result) {
    Result input;
    s32 subject;
    unk_func_0024D860_0 *entry;
    unk_func_0024D860_1 *data;
    s32 mode;
    s32 op;

    op = arg1[-2];
    fn_vGetUltraOperatorPerso(func_00208B20(op), arg0, &subject);
    data = HIE_fn_hGetSuperObjectObject(subject)->unk_10;
    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    mode = input.value.i;
    if (mode == 1) {
        if (data->unk_74 & 1) {
            entry = data->unk_0C;
        } else {
            entry = data->unk_04;
        }
    } else if (mode == -1) {
        entry = data->unk_00;
    } else {
        if (data->unk_75 & 2) {
            entry = data->unk_08;
        } else {
            entry = data->unk_04;
        }
    }
    switch (op) {
    case 0x96:
        *result = entry->unk_79;
        return arg1;
    case 0x97: {
        s32 value;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.value.i;
        *result = value == entry->unk_74;
        return arg1;
    }
    case 0x98:
        *result = entry->unk_72 & 0x1;
        return arg1;
    case 0x99:
        *result = entry->unk_72 & 0x2;
        return arg1;
    case 0x9A:
        *result = entry->unk_72 & 0x4;
        return arg1;
    case 0x9B:
        *result = entry->unk_72 & 0x8;
        return arg1;
    case 0x9C:
        *result = entry->unk_72 & 0x10;
        return arg1;
    case 0x9D:
        *result = entry->unk_72 & 0x20;
        return arg1;
    case 0x9E:
        *result = entry->unk_72 & 0x40;
        return arg1;
    case 0x9F:
        *result = entry->unk_72 & 0x80;
        return arg1;
    case 0xA0:
        *result = entry->unk_70 & 0x1;
        return arg1;
    case 0xA1:
        *result = entry->unk_70 & 0x2;
        return arg1;
    case 0xA2:
        *result = entry->unk_70 & 0x4;
        return arg1;
    case 0xA3:
        *result = entry->unk_70 & 0x8;
        return arg1;
    case 0xA4:
        *result = entry->unk_70 & 0x10;
        return arg1;
    case 0xA5:
        *result = entry->unk_70 & 0x20;
        return arg1;
    case 0xA6:
        *result = entry->unk_70 & 0x40;
        return arg1;
    case 0xA7:
        *result = entry->unk_70 & 0x80;
        return arg1;
    case 0xA9:
        *result = entry->unk_72 & 0x1000;
        return arg1;
    case 0xAA:
        *result = entry->unk_72 & 0x4000;
        return arg1;
    case 0xA8:
        *result = entry->unk_72 & 0x2000;
        return arg1;
    default:
        func_001EDBB0(0x2B, 0);
        return arg1;
    }
}
