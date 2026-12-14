/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_0022A0D0_2 {
    u8 pad_00[0x14];
    struct unk_func_0022A0D0_2 *unk_14;
} unk_func_0022A0D0_2;

typedef struct unk_func_0022A0D0_1 {
    u8 pad_00[0x8];
    unk_func_0022A0D0_2 *unk_08;
    u8 pad_0C[0x10];
    void *unk_1C;
} unk_func_0022A0D0_1;

typedef struct unk_func_0022A0D0_0 {
    unk_func_0022A0D0_1 *unk_00;
    void *unk_04;
} unk_func_0022A0D0_0;

typedef struct unk_func_0022A0D0_3 {
    u8 pad_00[0x8];
    void *unk_08;
} unk_func_0022A0D0_3;

void func_0012DAE0(void *);
unk_func_0022A0D0_3 *HIE_fn_hGetSuperObjectObject(void *);
void *func_001979C0(void *);
void func_00155FA0(void *, void *);
void *func_001B84B0(void *);
void func_00139A90(void *, void *);
void func_0012D940(void *);
void func_0012D450(void *);
void func_0012D550(void *);

void func_0022A0D0(unk_func_0022A0D0_0 *arg0) {
    unk_func_0022A0D0_2 *temp0;
    unk_func_0022A0D0_2 *temp1;
    unk_func_0022A0D0_1 *temp2;
    s16 temp3;
    void *temp4;
    void *temp5;
    void *temp6;
    void *temp7;
    unk_func_0022A0D0_2 *temp8;

    temp4 = arg0->unk_04;
    if (temp4 != NULL) {
        temp2 = arg0->unk_00;
        func_0012DAE0(temp4);
        func_0012DAE0(temp2->unk_1C);
        temp6 = HIE_fn_hGetSuperObjectObject(temp2)->unk_08;
        temp7 = func_001979C0(temp4);
        temp5 = func_001979C0(temp2);
        func_00155FA0(temp5, temp7);
        if (temp6 != NULL) {
            func_00139A90(func_001B84B0(temp6), temp5);
        }
        func_0012D940(temp2);
        temp3 = 0;
        temp0 = temp2->unk_08;
        temp8 = temp0;
        while (temp0 != NULL) {
            func_0012D450(temp0);
            temp3++;
            temp0 = temp0->unk_14;
            temp1 = temp0;
            (void)temp1;
        }
        func_0012D550(temp2);
    }
}
