/* profile: o0_301_p */
#include "eval.h"
#include "func_0024D860.h"

void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
unk_func_0024D860_2 *HIE_fn_hGetSuperObjectObject(s32);
u8 fn_ucGetProcedureUltraOperator(s32);

s32 *func_001FA840(s32 arg0, s32 *arg1) {
    Result input;
    s32 subject;
    f32 value;
    unk_func_0024D860_1 *data;
    f32 *a = NULL;
    f32 *b = NULL;
    f32 *c = NULL;
    f32 *d = NULL;
    s32 op;
    s32 action;
    s32 mode;

    op = arg1[-2];
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(op), arg0, &subject);
    data = HIE_fn_hGetSuperObjectObject(subject)->unk_10;
    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    mode = input.value.i;
    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    action = input.value.i;
    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    value = input.value.f;
    switch (op) {
    case 0x233:
        a = &data->unk_00->values[0];
        b = &data->unk_04->values[0];
        c = &data->unk_08->values[0];
        d = &data->unk_0C->values[0];
        break;
    case 0x234:
        a = &data->unk_00->values[1];
        b = &data->unk_04->values[1];
        c = &data->unk_08->values[1];
        d = &data->unk_0C->values[1];
        break;
    case 0x235:
        a = &data->unk_00->values[2];
        b = &data->unk_04->values[2];
        c = &data->unk_08->values[2];
        d = &data->unk_0C->values[2];
        break;
    case 0x236:
        a = &data->unk_00->values[3];
        b = &data->unk_04->values[3];
        c = &data->unk_08->values[3];
        d = &data->unk_0C->values[3];
        break;
    case 0x237:
        a = &data->unk_00->values[4];
        b = &data->unk_04->values[4];
        c = &data->unk_08->values[4];
        d = &data->unk_0C->values[4];
        break;
    case 0x238:
        a = &data->unk_00->values[5];
        b = &data->unk_04->values[5];
        c = &data->unk_08->values[5];
        d = &data->unk_0C->values[5];
        break;
    case 0x239:
        a = &data->unk_00->values[6];
        b = &data->unk_04->values[6];
        c = &data->unk_08->values[6];
        d = &data->unk_0C->values[6];
        break;
    case 0x23A:
        a = &data->unk_00->values[7];
        b = &data->unk_04->values[7];
        c = &data->unk_08->values[7];
        d = &data->unk_0C->values[7];
        break;
    case 0x23B:
        a = &data->unk_00->values[8];
        b = &data->unk_04->values[8];
        c = &data->unk_08->values[8];
        d = &data->unk_0C->values[8];
        break;
    case 0x23C:
        a = &data->unk_00->values[9];
        b = &data->unk_04->values[9];
        c = &data->unk_08->values[9];
        d = &data->unk_0C->values[9];
        break;
    case 0x23D:
        a = &data->unk_00->values[10];
        b = &data->unk_04->values[10];
        c = &data->unk_08->values[10];
        d = &data->unk_0C->values[10];
        break;
    case 0x23E:
        a = &data->unk_00->values[11];
        b = &data->unk_04->values[11];
        c = &data->unk_08->values[11];
        d = &data->unk_0C->values[11];
        break;
    case 0x23F:
        a = &data->unk_00->values[12];
        b = &data->unk_04->values[12];
        c = &data->unk_08->values[12];
        d = &data->unk_0C->values[12];
        break;
    case 0x240:
        a = &data->unk_00->values[13];
        b = &data->unk_04->values[13];
        c = &data->unk_08->values[13];
        d = &data->unk_0C->values[13];
        break;
    case 0x241:
        a = &data->unk_00->values[14];
        b = &data->unk_04->values[14];
        c = &data->unk_08->values[14];
        d = &data->unk_0C->values[14];
        break;
    case 0x242:
        a = &data->unk_00->values[15];
        b = &data->unk_04->values[15];
        c = &data->unk_08->values[15];
        d = &data->unk_0C->values[15];
        break;
    case 0x243:
        a = &data->unk_00->values[16];
        b = &data->unk_04->values[16];
        c = &data->unk_08->values[16];
        d = &data->unk_0C->values[16];
        break;
    case 0x244:
        a = &data->unk_00->values[17];
        b = &data->unk_04->values[17];
        c = &data->unk_08->values[17];
        d = &data->unk_0C->values[17];
        break;
    case 0x245:
        a = &data->unk_00->values[18];
        b = &data->unk_04->values[18];
        c = &data->unk_08->values[18];
        d = &data->unk_0C->values[18];
        break;
    case 0x246:
        a = &data->unk_00->values[19];
        b = &data->unk_04->values[19];
        c = &data->unk_08->values[19];
        d = &data->unk_0C->values[19];
        break;
    }
    func_001FA1B0(data, a, b, c, d, mode, action, value);
    return arg1;
}
