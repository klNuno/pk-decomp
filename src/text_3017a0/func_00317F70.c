#include "common.h"

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
} unk_func_00317F70_0;

typedef struct {
    u32 unk_00;
    u8 pad_04[4];
    u32 unk_08;
    u32 *unk_0C;
    u32 *unk_10;
    u32 unk_14;
    unk_func_00317F70_0 *unk_18;
} unk_func_00317F70_1;

void *malloc(u32);
void *memcpy(void *, const void *, u32);
void func_00119548(void *);

unk_func_00317F70_0 *func_00317F70(unk_func_00317F70_1 *arg0, u32 arg1, u32 arg2) {
    u32 *temp7;
    u32 temp14;
    u32 temp15;
    u32 temp4;
    u32 temp3;
    u32 temp6;
    u32 *temp;
    u32 temp2;
    u32 temp5;
    unk_func_00317F70_0 *temp8;
    u32 temp9;
    unk_func_00317F70_0 *temp10;
    u32 temp11;
    u32 temp12;
    u32 temp13;

    if (arg2 < arg1) {
        temp2 = arg1;
        arg1 = arg2;
        arg2 = temp2;
    }

    temp3 = arg0->unk_0C[arg1];
    temp4 = arg0->unk_0C[arg1 + 1] - temp3;
    for (temp5 = 0; temp5 < temp4; temp5++) {
        if (arg0->unk_10[temp3 + temp5] == arg2) {
            break;
        }
    }
    if (temp4 != 0 && temp5 != temp4) {
        return &arg0->unk_18[temp3 + temp5];
    }

    temp7 = arg0->unk_10;
    temp8 = arg0->unk_18;
    arg0->unk_10 = malloc((arg0->unk_08 + 1) * sizeof(u32));
    arg0->unk_18 = malloc((arg0->unk_08 + 1) * sizeof(unk_func_00317F70_0));
    if (temp7 != 0 && temp3 != 0) {
        memcpy(arg0->unk_10, temp7, temp3 * sizeof(u32));
        memcpy(arg0->unk_18, temp8, temp3 * sizeof(unk_func_00317F70_0));
    }

    for (temp6 = 0; temp6 < temp4; temp6++) {
        temp9 = temp3 + temp6;
        temp11 = temp7[temp9];
        if (temp11 >= arg2) {
            break;
        }
        arg0->unk_10[temp9] = temp11;
        arg0->unk_18[temp9].unk_00 = temp8[temp9].unk_00;
        arg0->unk_18[temp9].unk_04 = temp8[temp9].unk_04;
        arg0->unk_18[temp9].unk_08 = temp8[temp9].unk_08;
        arg0->unk_18[temp9].unk_0C = temp8[temp9].unk_0C;
        arg0->unk_18[temp9].unk_10 = temp8[temp9].unk_10;
        arg0->unk_18[temp9].unk_14 = temp8[temp9].unk_14;
        arg0->unk_18[temp9].unk_18 = temp8[temp9].unk_18;
        arg0->unk_18[temp9].unk_1C = temp8[temp9].unk_1C;
        arg0->unk_18[temp9].unk_20 = temp8[temp9].unk_20;
    }

    temp14 = temp3 + temp6;
    arg0->unk_10[temp14] = arg2;
    temp15 = temp14 * sizeof(unk_func_00317F70_0);
    ((unk_func_00317F70_0 *)((u8 *)arg0->unk_18 + temp15))->unk_00 = 0;
    ((unk_func_00317F70_0 *)(temp15 + (u32)arg0->unk_18))->unk_04 = 0;
    ((unk_func_00317F70_0 *)(temp15 + (u32)arg0->unk_18))->unk_08 = 0;
    ((unk_func_00317F70_0 *)(temp15 + (u32)arg0->unk_18))->unk_0C = 0;
    ((unk_func_00317F70_0 *)(temp15 + (u32)arg0->unk_18))->unk_10 = 0;
    ((unk_func_00317F70_0 *)(temp15 + (u32)arg0->unk_18))->unk_14 = 0;
    ((unk_func_00317F70_0 *)(temp15 + (u32)arg0->unk_18))->unk_18 = 0;
    ((unk_func_00317F70_0 *)(temp15 + (u32)arg0->unk_18))->unk_1C = 0;
    ((unk_func_00317F70_0 *)(temp15 + (u32)arg0->unk_18))->unk_20 = 0;
    for (temp12 = arg1 + 1; temp12 <= arg0->unk_00; temp12++) {
        arg0->unk_0C[temp12]++;
    }

    if (temp7 != 0) {
        temp13 = arg0->unk_08 - temp3 - temp6;
        if (temp13 != 0) {
            memcpy(&arg0->unk_10[temp14 + 1], &temp7[temp14], temp13 * sizeof(u32));
        }
        func_00119548(temp7);
    }
    if (temp8 != 0) {
        temp13 = arg0->unk_08 - temp3 - temp6;
        if (temp13 != 0) {
            memcpy(&arg0->unk_18[temp14 + 1], (u8 *)temp8 + temp15, temp13 * sizeof(unk_func_00317F70_0));
        }
        func_00119548(temp8);
    }

    arg0->unk_08++;
    arg0->unk_14 += arg2 + 1 + ((arg1 + 1) * 0x2E71D);
    return (unk_func_00317F70_0 *)((u8 *)arg0->unk_18 + temp15);
}
