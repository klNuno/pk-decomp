/* profile: o0_301_p */
#include "eval.h"
#include "func_0024D860.h"

void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
unk_func_0024D860_2 *HIE_fn_hGetSuperObjectObject(s32);
u8 func_00208CC0(s32);

s32 *func_001F8BC0(s32 arg0, s32 *arg1, Result *result) {
    s32 subject;
    unk_func_0024D860_1 *data;
    f32 *a = NULL;
    f32 *b = NULL;
    f32 *c = NULL;
    f32 *d = NULL;
    s32 op;
    s32 mode;

    op = arg1[-2];
    fn_vGetUltraOperatorPerso(func_00208CC0(op), arg0, &subject);
    data = HIE_fn_hGetSuperObjectObject(subject)->unk_10;
    arg1 = fn_p_stEvalTree(arg0, arg1, result);
    mode = result->value.i;
    switch (op) {
    case 0x168:
        a = &data->unk_00->values[0];
        b = &data->unk_04->values[0];
        c = &data->unk_0C->values[0];
        d = &data->unk_08->values[0];
        break;
    case 0x169:
        a = &data->unk_00->values[1];
        b = &data->unk_04->values[1];
        c = &data->unk_0C->values[1];
        d = &data->unk_08->values[1];
        break;
    case 0x16A:
        a = &data->unk_00->values[2];
        b = &data->unk_04->values[2];
        c = &data->unk_0C->values[2];
        d = &data->unk_08->values[2];
        break;
    case 0x16B:
        a = &data->unk_00->values[3];
        b = &data->unk_04->values[3];
        c = &data->unk_0C->values[3];
        d = &data->unk_08->values[3];
        break;
    case 0x16C:
        a = &data->unk_00->values[4];
        b = &data->unk_04->values[4];
        c = &data->unk_0C->values[4];
        d = &data->unk_08->values[4];
        break;
    case 0x16D:
        a = &data->unk_00->values[5];
        b = &data->unk_04->values[5];
        c = &data->unk_0C->values[5];
        d = &data->unk_08->values[5];
        break;
    case 0x16E:
        a = &data->unk_00->values[6];
        b = &data->unk_04->values[6];
        c = &data->unk_0C->values[6];
        d = &data->unk_08->values[6];
        break;
    case 0x16F:
        a = &data->unk_00->values[7];
        b = &data->unk_04->values[7];
        c = &data->unk_0C->values[7];
        d = &data->unk_08->values[7];
        break;
    case 0x170:
        a = &data->unk_00->values[8];
        b = &data->unk_04->values[8];
        c = &data->unk_0C->values[8];
        d = &data->unk_08->values[8];
        break;
    case 0x171:
        a = &data->unk_00->values[9];
        b = &data->unk_04->values[9];
        c = &data->unk_0C->values[9];
        d = &data->unk_08->values[9];
        break;
    case 0x172:
        a = &data->unk_00->values[10];
        b = &data->unk_04->values[10];
        c = &data->unk_0C->values[10];
        d = &data->unk_08->values[10];
        break;
    case 0x173:
        a = &data->unk_00->values[11];
        b = &data->unk_04->values[11];
        c = &data->unk_0C->values[11];
        d = &data->unk_08->values[11];
        break;
    case 0x174:
        a = &data->unk_00->values[12];
        b = &data->unk_04->values[12];
        c = &data->unk_0C->values[12];
        d = &data->unk_08->values[12];
        break;
    case 0x175:
        a = &data->unk_00->values[13];
        b = &data->unk_04->values[13];
        c = &data->unk_0C->values[13];
        d = &data->unk_08->values[13];
        break;
    case 0x176:
        a = &data->unk_00->values[14];
        b = &data->unk_04->values[14];
        c = &data->unk_0C->values[14];
        d = &data->unk_08->values[14];
        break;
    case 0x177:
        a = &data->unk_00->values[15];
        b = &data->unk_04->values[15];
        c = &data->unk_0C->values[15];
        d = &data->unk_08->values[15];
        break;
    case 0x178:
        a = &data->unk_00->values[16];
        b = &data->unk_04->values[16];
        c = &data->unk_0C->values[16];
        d = &data->unk_08->values[16];
        break;
    case 0x179:
        a = &data->unk_00->values[17];
        b = &data->unk_04->values[17];
        c = &data->unk_0C->values[17];
        d = &data->unk_08->values[17];
        break;
    case 0x17A:
        a = &data->unk_00->values[18];
        b = &data->unk_04->values[18];
        c = &data->unk_0C->values[18];
        d = &data->unk_08->values[18];
        break;
    case 0x17B:
        a = &data->unk_00->values[19];
        b = &data->unk_04->values[19];
        c = &data->unk_0C->values[19];
        d = &data->unk_08->values[19];
        break;
    }
    result->value.f = func_001F8810(data, a, b, c, d, mode);
    result->type = 8;
    return arg1;
}
