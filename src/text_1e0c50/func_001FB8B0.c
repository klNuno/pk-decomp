/* profile: o0_301_p */
#include "eval.h"
#include "func_0024D860.h"

void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
unk_func_0024D860_2 *HIE_fn_hGetSuperObjectObject(s32);
u8 fn_ucGetProcedureUltraOperator(s32);

s32 *func_001FB8B0(s32 arg0, s32 *arg1) {
    Result input;
    s32 subject;
    s32 value;
    unk_func_0024D860_1 *data;
    u16 mask;
    s32 op;
    s32 mode;

    mask = 0;
    op = arg1[-2];
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(op), arg0, &subject);
    data = HIE_fn_hGetSuperObjectObject(subject)->unk_10;
    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    mode = input.value.i;
    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    value = input.value.i;
    switch (op) {
    case 0x255:
        mask = data->unk_00->unk_70;
        break;
    case 0x256:
        mask = 0x1;
        if (value == -1) {
            if (data->unk_00->unk_70 & 0x1) {
                value = 1;
            } else {
                value = 0;
            }
        }
        break;
    case 0x257:
        mask = 0x2;
        if (value == -1) {
            if (data->unk_00->unk_70 & 0x2) {
                value = 1;
            } else {
                value = 0;
            }
        }
        break;
    case 0x258:
        mask = 0x4;
        if (value == -1) {
            if (data->unk_00->unk_70 & 0x4) {
                value = 1;
            } else {
                value = 0;
            }
        }
        break;
    case 0x259:
        mask = 0x8;
        if (value == -1) {
            if (data->unk_00->unk_70 & 0x8) {
                value = 1;
            } else {
                value = 0;
            }
        }
        break;
    case 0x25A:
        mask = 0x10;
        if (value == -1) {
            if (data->unk_00->unk_70 & 0x10) {
                value = 1;
            } else {
                value = 0;
            }
        }
        break;
    case 0x25B:
        mask = 0x20;
        if (value == -1) {
            if (data->unk_00->unk_70 & 0x20) {
                value = 1;
            } else {
                value = 0;
            }
        }
        break;
    case 0x25C:
        mask = 0x80;
        if (value == -1) {
            if (data->unk_00->unk_70 & 0x80) {
                value = 1;
            } else {
                value = 0;
            }
        }
        break;
    case 0x25D:
        mask = 0x40;
        if (value == -1) {
            if (data->unk_00->unk_70 & 0x40) {
                value = 1;
            } else {
                value = 0;
            }
        }
        break;
    case 0x25E:
        mask = 0x100;
        if (value == -1) {
            if (data->unk_00->unk_70 & 0x100) {
                value = 1;
            } else {
                value = 0;
            }
        }
        break;
    }
    func_001FD710(data, &data->unk_04->unk_70, &data->unk_08->unk_70, &data->unk_0C->unk_70, mode, value, mask);
    return arg1;
}
