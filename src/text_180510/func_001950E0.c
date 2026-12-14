#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_001950E0_0;

typedef struct {
    unk_func_001950E0_0 *unk_00;
    u8 pad_04[8];
    s16 *unk_0C;
    void **unk_10;
    u8 pad_14[0xE];
    s16 unk_22;
} unk_func_001950E0_1;

typedef struct {
    unk_func_001950E0_0 unk_00;
    unk_func_001950E0_0 unk_0C;
} unk_func_001950E0_2;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} unk_func_001950E0_4;

typedef struct {
    u8 pad_00[4];
    s16 unk_04;
    u8 pad_06[6];
    unk_func_001950E0_4 *unk_0C;
} unk_func_001950E0_3;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u8 pad_06[6];
} unk_func_001950E0_6;

typedef struct {
    s16 unk_00;
    u8 pad_02[2];
    unk_func_001950E0_6 *unk_04;
} unk_func_001950E0_5;

typedef struct {
    u8 pad_00[40];
    s16 unk_28;
    u8 pad_2A[2];
} unk_func_001950E0_8;

typedef struct {
    unk_func_001950E0_8 *unk_00;
    s16 unk_04;
} unk_func_001950E0_7;

typedef struct {
    s16 unk_00;
} unk_func_001950E0_10;

typedef struct {
    u8 pad_00[4];
    unk_func_001950E0_10 *unk_04;
    u8 pad_08[4];
    s16 unk_0C;
} unk_func_001950E0_9;

typedef struct {
    s16 unk_00;
    s16 unk_02;
} unk_func_001950E0_12;

typedef struct {
    u8 pad_00[4];
    unk_func_001950E0_12 *unk_04;
    u8 pad_08[8];
    s16 unk_10;
} unk_func_001950E0_11;

typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[2];
} unk_func_001950E0_14;

typedef struct {
    unk_func_001950E0_14 *unk_00;
    s16 unk_04;
} unk_func_001950E0_13;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[4];
} unk_func_001950E0_16;

typedef struct {
    unk_func_001950E0_16 *unk_00;
    s16 unk_04;
} unk_func_001950E0_15;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[8];
} unk_func_001950E0_18;

typedef struct {
    unk_func_001950E0_18 *unk_00;
    s16 unk_04;
} unk_func_001950E0_17;

unk_func_001950E0_2 *func_00193B60();
s16 func_00193A40(unk_func_001950E0_1 *, s16);
void func_00195ED0(unk_func_001950E0_0 *, unk_func_001950E0_0 *, unk_func_001950E0_0 *);

void func_001950E0(unk_func_001950E0_1 *arg0, s16 arg1) {
    unk_func_001950E0_3 *o1;
    unk_func_001950E0_5 *o2;
    unk_func_001950E0_7 *o3;
    unk_func_001950E0_9 *o5;
    unk_func_001950E0_11 *o6;
    unk_func_001950E0_13 *o7;
    unk_func_001950E0_15 *o8;
    unk_func_001950E0_17 *o9;
    unk_func_001950E0_0 *max;
    unk_func_001950E0_2 *box;
    s16 i;
    s16 j;
    s32 found;

    found = 0;
    box = func_00193B60();
    max = &box->unk_0C;
    if (box == NULL) {
        return;
    }
    for (i = 0; i < arg0->unk_22; i++) {
        if (arg1 != func_00193A40(arg0, i)) {
            continue;
        }
        switch (arg0->unk_0C[i]) {
        case 0:
        case 4:
            break;
        case 1:
            o1 = arg0->unk_10[i];
            if (found == 0 && o1->unk_04 != 0) {
                box->unk_00.unk_00 = arg0->unk_00[o1->unk_0C[0].unk_00].unk_00;
                found = 1;
                box->unk_00.unk_04 = arg0->unk_00[o1->unk_0C[0].unk_00].unk_04;
                box->unk_00.unk_08 = arg0->unk_00[o1->unk_0C[0].unk_00].unk_08;
                max->unk_00 = arg0->unk_00[o1->unk_0C[0].unk_00].unk_00;
                max->unk_04 = arg0->unk_00[o1->unk_0C[0].unk_00].unk_04;
                max->unk_08 = arg0->unk_00[o1->unk_0C[0].unk_00].unk_08;
            }
            for (j = 0; j < o1->unk_04; j++) {
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o1->unk_0C[j].unk_00]);
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o1->unk_0C[j].unk_02]);
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o1->unk_0C[j].unk_04]);
            }
            break;
        case 2:
            o2 = arg0->unk_10[i];
            if (found == 0 && o2->unk_00 != 0) {
                box->unk_00.unk_00 = arg0->unk_00[o2->unk_04[0].unk_00].unk_00;
                found = 1;
                box->unk_00.unk_04 = arg0->unk_00[o2->unk_04[0].unk_00].unk_04;
                box->unk_00.unk_08 = arg0->unk_00[o2->unk_04[0].unk_00].unk_08;
                max->unk_00 = arg0->unk_00[o2->unk_04[0].unk_00].unk_00;
                max->unk_04 = arg0->unk_00[o2->unk_04[0].unk_00].unk_04;
                max->unk_08 = arg0->unk_00[o2->unk_04[0].unk_00].unk_08;
            }
            for (j = 0; j < o2->unk_00; j++) {
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o2->unk_04[j].unk_00]);
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o2->unk_04[j].unk_02]);
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o2->unk_04[j].unk_04]);
            }
            break;
        case 3:
            o3 = arg0->unk_10[i];
            if (found == 0 && o3->unk_04 != 0) {
                box->unk_00.unk_00 = arg0->unk_00[o3->unk_00[0].unk_28].unk_00;
                found = 1;
                box->unk_00.unk_04 = arg0->unk_00[o3->unk_00[0].unk_28].unk_04;
                box->unk_00.unk_08 = arg0->unk_00[o3->unk_00[0].unk_28].unk_08;
                max->unk_00 = arg0->unk_00[o3->unk_00[0].unk_28].unk_00;
                max->unk_04 = arg0->unk_00[o3->unk_00[0].unk_28].unk_04;
                max->unk_08 = arg0->unk_00[o3->unk_00[0].unk_28].unk_08;
            }
            for (j = 0; j < o3->unk_04; j++) {
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o3->unk_00[j].unk_28]);
            }
            break;
        case 5:
            o5 = arg0->unk_10[i];
            if (found == 0 && o5->unk_0C != 0) {
                box->unk_00.unk_00 = arg0->unk_00[o5->unk_04[0].unk_00].unk_00;
                found = 1;
                box->unk_00.unk_04 = arg0->unk_00[o5->unk_04[0].unk_00].unk_04;
                box->unk_00.unk_08 = arg0->unk_00[o5->unk_04[0].unk_00].unk_08;
                max->unk_00 = arg0->unk_00[o5->unk_04[0].unk_00].unk_00;
                max->unk_04 = arg0->unk_00[o5->unk_04[0].unk_00].unk_04;
                max->unk_08 = arg0->unk_00[o5->unk_04[0].unk_00].unk_08;
            }
            for (j = 0; j < o5->unk_0C; j++) {
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o5->unk_04[j].unk_00]);
            }
            break;
        case 6:
            o6 = arg0->unk_10[i];
            if (found == 0 && o6->unk_10 != 0) {
                box->unk_00.unk_00 = arg0->unk_00[o6->unk_04[0].unk_00].unk_00;
                found = 1;
                box->unk_00.unk_04 = arg0->unk_00[o6->unk_04[0].unk_00].unk_04;
                box->unk_00.unk_08 = arg0->unk_00[o6->unk_04[0].unk_00].unk_08;
                max->unk_00 = arg0->unk_00[o6->unk_04[0].unk_00].unk_00;
                max->unk_04 = arg0->unk_00[o6->unk_04[0].unk_00].unk_04;
                max->unk_08 = arg0->unk_00[o6->unk_04[0].unk_00].unk_08;
            }
            for (j = 0; j < o6->unk_10; j++) {
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o6->unk_04[j].unk_00]);
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o6->unk_04[j].unk_02]);
            }
            break;
        case 7:
            o7 = arg0->unk_10[i];
            if (found == 0 && o7->unk_04 != 0) {
                box->unk_00.unk_00 = arg0->unk_00[o7->unk_00[0].unk_08].unk_00;
                found = 1;
                box->unk_00.unk_04 = arg0->unk_00[o7->unk_00[0].unk_08].unk_04;
                box->unk_00.unk_08 = arg0->unk_00[o7->unk_00[0].unk_08].unk_08;
                max->unk_00 = arg0->unk_00[o7->unk_00[0].unk_08].unk_00;
                max->unk_04 = arg0->unk_00[o7->unk_00[0].unk_08].unk_04;
                max->unk_08 = arg0->unk_00[o7->unk_00[0].unk_08].unk_08;
            }
            for (j = 0; j < o7->unk_04; j++) {
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o7->unk_00[j].unk_08]);
            }
            break;
        case 8:
            o8 = arg0->unk_10[i];
            if (found == 0 && o8->unk_04 != 0) {
                box->unk_00.unk_00 = arg0->unk_00[o8->unk_00[0].unk_00].unk_00;
                found = 1;
                box->unk_00.unk_04 = arg0->unk_00[o8->unk_00[0].unk_00].unk_04;
                box->unk_00.unk_08 = arg0->unk_00[o8->unk_00[0].unk_00].unk_08;
                max->unk_00 = arg0->unk_00[o8->unk_00[0].unk_00].unk_00;
                max->unk_04 = arg0->unk_00[o8->unk_00[0].unk_00].unk_04;
                max->unk_08 = arg0->unk_00[o8->unk_00[0].unk_00].unk_08;
            }
            for (j = 0; j < o8->unk_04; j++) {
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o8->unk_00[j].unk_00]);
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o8->unk_00[j].unk_02]);
            }
            break;
        case 9:
            o9 = arg0->unk_10[i];
            if (found == 0 && o9->unk_04 != 0) {
                box->unk_00.unk_00 = arg0->unk_00[o9->unk_00[0].unk_00].unk_00;
                found = 1;
                box->unk_00.unk_04 = arg0->unk_00[o9->unk_00[0].unk_00].unk_04;
                box->unk_00.unk_08 = arg0->unk_00[o9->unk_00[0].unk_00].unk_08;
                max->unk_00 = arg0->unk_00[o9->unk_00[0].unk_00].unk_00;
                max->unk_04 = arg0->unk_00[o9->unk_00[0].unk_00].unk_04;
                max->unk_08 = arg0->unk_00[o9->unk_00[0].unk_00].unk_08;
            }
            for (j = 0; j < o9->unk_04; j++) {
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o9->unk_00[j].unk_00]);
                func_00195ED0(&box->unk_00, max, &arg0->unk_00[o9->unk_00[j].unk_02]);
            }
            break;
        }
    }
}
