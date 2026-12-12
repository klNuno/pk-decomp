/* profile: o0_301_p */
#include "func_0024D860.h"

/* Callers select a field in the range 0x233 through 0x244. */
void func_0024D860(unk_func_0024D860_1 *arg0, s32 op, s32 arg2, s32 arg3, f32 value) {
    f32 *a = NULL;
    f32 *b = NULL;
    f32 *c = NULL;
    f32 *d = NULL;

    switch (op) {
    case 0x233:
        a = &arg0->unk_00->values[0];
        b = &arg0->unk_04->values[0];
        c = &arg0->unk_08->values[0];
        d = &arg0->unk_0C->values[0];
        break;
    case 0x234:
        a = &arg0->unk_00->values[1];
        b = &arg0->unk_04->values[1];
        c = &arg0->unk_08->values[1];
        d = &arg0->unk_0C->values[1];
        break;
    case 0x235:
        a = &arg0->unk_00->values[2];
        b = &arg0->unk_04->values[2];
        c = &arg0->unk_08->values[2];
        d = &arg0->unk_0C->values[2];
        break;
    case 0x236:
        a = &arg0->unk_00->values[3];
        b = &arg0->unk_04->values[3];
        c = &arg0->unk_08->values[3];
        d = &arg0->unk_0C->values[3];
        break;
    case 0x237:
        a = &arg0->unk_00->values[4];
        b = &arg0->unk_04->values[4];
        c = &arg0->unk_08->values[4];
        d = &arg0->unk_0C->values[4];
        break;
    case 0x238:
        a = &arg0->unk_00->values[5];
        b = &arg0->unk_04->values[5];
        c = &arg0->unk_08->values[5];
        d = &arg0->unk_0C->values[5];
        break;
    case 0x239:
        a = &arg0->unk_00->values[6];
        b = &arg0->unk_04->values[6];
        c = &arg0->unk_08->values[6];
        d = &arg0->unk_0C->values[6];
        break;
    case 0x23A:
        a = &arg0->unk_00->values[7];
        b = &arg0->unk_04->values[7];
        c = &arg0->unk_08->values[7];
        d = &arg0->unk_0C->values[7];
        break;
    case 0x23B:
        a = &arg0->unk_00->values[8];
        b = &arg0->unk_04->values[8];
        c = &arg0->unk_08->values[8];
        d = &arg0->unk_0C->values[8];
        break;
    case 0x23C:
        a = &arg0->unk_00->values[9];
        b = &arg0->unk_04->values[9];
        c = &arg0->unk_08->values[9];
        d = &arg0->unk_0C->values[9];
        break;
    case 0x23D:
        a = &arg0->unk_00->values[10];
        b = &arg0->unk_04->values[10];
        c = &arg0->unk_08->values[10];
        d = &arg0->unk_0C->values[10];
        break;
    case 0x23E:
        a = &arg0->unk_00->values[11];
        b = &arg0->unk_04->values[11];
        c = &arg0->unk_08->values[11];
        d = &arg0->unk_0C->values[11];
        break;
    case 0x23F:
        a = &arg0->unk_00->values[12];
        b = &arg0->unk_04->values[12];
        c = &arg0->unk_08->values[12];
        d = &arg0->unk_0C->values[12];
        break;
    case 0x240:
        a = &arg0->unk_00->values[13];
        b = &arg0->unk_04->values[13];
        c = &arg0->unk_08->values[13];
        d = &arg0->unk_0C->values[13];
        break;
    case 0x241:
        a = &arg0->unk_00->values[14];
        b = &arg0->unk_04->values[14];
        c = &arg0->unk_08->values[14];
        d = &arg0->unk_0C->values[14];
        break;
    case 0x242:
        a = &arg0->unk_00->values[15];
        b = &arg0->unk_04->values[15];
        c = &arg0->unk_08->values[15];
        d = &arg0->unk_0C->values[15];
        break;
    case 0x243:
        a = &arg0->unk_00->values[16];
        b = &arg0->unk_04->values[16];
        c = &arg0->unk_08->values[16];
        d = &arg0->unk_0C->values[16];
        break;
    case 0x244:
        a = &arg0->unk_00->values[17];
        b = &arg0->unk_04->values[17];
        c = &arg0->unk_08->values[17];
        d = &arg0->unk_0C->values[17];
    }
    func_001FA1B0(arg0, a, b, c, d, arg2, arg3, value);
}
