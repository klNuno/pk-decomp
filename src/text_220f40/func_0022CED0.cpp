/* profile: o0_301_p */
extern "C" {
#include "func_00138800.h"

typedef struct {
    u8 pad_00[8];
    unk_func_00138800_0 **unk_08;
} unk_func_0022CED0_0;

u8 fn_ucGetProcedureUltraOperator(s32);
void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
unk_func_0022CED0_0 *HIE_fn_hGetSuperObjectObject(s32);

s32 *func_0022CED0(s32 arg0, s32 *arg1) {
    Result input;
    s32 subject;
    unk_func_00138800_0 *data;
    unk_func_00138800_0 **object;
    s32 op;

    op = arg1[-2];
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(op), arg0, &subject);
    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    object = HIE_fn_hGetSuperObjectObject(subject)->unk_08;
    if (!object) {
        return arg1;
    }
    data = func_001B84B0(object);
    switch (op) {
    case 0x115:
        data->unk_08 = (input.value.i ? 1 : 0) ? (data->unk_08 |= 0x1) : (data->unk_08 &= ~0x1);
        break;
    case 0x116:
        data->unk_08 = (input.value.i ? 1 : 0) ? (data->unk_08 |= 0x2) : (data->unk_08 &= ~0x2);
        if (input.value.i) {
            ((Vec *)&func_00138800(data)->unk_54)->words[0] = func_00155EE0(&data->unk_E0)->words[0];
            ((Vec *)&func_00138800(data)->unk_54)->words[1] = func_00155EE0(&data->unk_E0)->words[1];
            ((Vec *)&func_00138800(data)->unk_54)->words[2] = func_00155EE0(&data->unk_E0)->words[2];
        }
        break;
    case 0x117:
        data->unk_08 = (input.value.i ? 1 : 0) ? (data->unk_08 |= 0x4) : (data->unk_08 &= ~0x4);
        break;
    case 0x118:
        data->unk_08 = (input.value.i ? 1 : 0) ? (func_00138850(data)->unk_08 |= 0x8) : (data->unk_08 &= ~0x8);
        break;
    case 0x119:
        data->unk_08 = (input.value.i ? 1 : 0) ? (data->unk_08 |= 0x10) : (data->unk_08 &= ~0x10);
        break;
    case 0x11A:
        data->unk_08 = (input.value.i ? 1 : 0) ? (data->unk_08 |= 0x40) : (data->unk_08 &= ~0x40);
        break;
    case 0x11B:
        data->unk_08 = (input.value.i ? 1 : 0) ? (data->unk_08 |= 0x20) : (data->unk_08 &= ~0x20);
        break;
    case 0x11C:
        data->unk_0C = (input.value.i ? 1 : 0) ? (data->unk_0C |= 0x100) : (data->unk_0C &= ~0x100);
        break;
    case 0x11D:
        data->unk_0C = (input.value.i ? 1 : 0) ? (data->unk_0C |= 0x200) : (data->unk_0C &= ~0x200);
        break;
    case 0x11E:
        data->unk_0C = (input.value.i ? 1 : 0) ? (data->unk_0C |= 0x100000) : (data->unk_0C &= ~0x100000);
        break;
    case 0x11F:
        data->unk_0C = (input.value.i ? 1 : 0) ? (data->unk_0C |= 0x200000) : (data->unk_0C &= ~0x200000);
        break;
    case 0x121:
        data->unk_08 = (input.value.i ? 1 : 0) ? (data->unk_08 |= 0x80) : (data->unk_08 &= ~0x80);
        break;
    case 0x122:
        data->unk_08 = (input.value.i ? 1 : 0) ? (data->unk_08 |= 0x100) : (data->unk_08 &= ~0x100);
        break;
    case 0x123:
        data->unk_08 = (input.value.i ? 1 : 0) ? (func_001388A0(data)->unk_08 |= 0x200) : (data->unk_08 &= ~0x200);
        break;
    case 0x124:
        data->unk_08 = (input.value.i ? 1 : 0) ? (func_001388A0(data)->unk_08 |= 0x400) : (data->unk_08 &= ~0x400);
        break;
    case 0x125:
        data->unk_08 = (input.value.i ? 1 : 0) ? (func_001388A0(data)->unk_08 |= 0x800) : (data->unk_08 &= ~0x800);
        break;
    case 0x126:
        data->unk_08 = (input.value.i ? 1 : 0) ? (data->unk_08 |= 0x1000) : (data->unk_08 &= ~0x1000);
        break;
    case 0x127:
        data->unk_08 = (input.value.i ? 1 : 0) ? (data->unk_08 |= 0x2000) : (data->unk_08 &= ~0x2000);
        break;
    case 0x120:
        data->unk_0C = (input.value.i ? 1 : 0) ? (data->unk_0C |= 0x4000000) : (data->unk_0C &= ~0x4000000);
        break;
    }
    return arg1;
}
}
