/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_0016CF70_0 unk_func_0016CF70_0;

typedef struct {
    u8 pad_00[0x1C];
    s32 unk_1C;
    s32 unk_20;
    u8 pad_24[8];
    unk_func_0016CF70_0 *unk_2C;
} unk_func_00133DC0_0;

typedef struct unk_func_00133DC0_1 {
    void *unk_00;
    u8 pad_04[8];
    s16 *unk_0C;
    unk_func_00133DC0_0 **unk_10;
    void *unk_14;
    u8 pad_18[0xA];
    s16 unk_22;
    s16 unk_24;
    u8 pad_26[0x12];
    s32 unk_38;
    s16 unk_3C;
} unk_func_00133DC0_1;

void HMU_fn_vFree(void *, s32);
void func_0016CF70(unk_func_0016CF70_0 *);
void func_0018C650(unk_func_00133DC0_1 *);
void func_0018C6E0(unk_func_00133DC0_1 *);
extern s32 D_0035FC5C;
extern s32 D_0035FE28;

void func_00133DC0(unk_func_00133DC0_1 **arg0) {
    unk_func_00133DC0_1 *p;
    unk_func_00133DC0_0 *entry;
    s32 i;

    p = *arg0;
    p->unk_38 = 0;
    p->unk_3C = 0;
    if (D_0035FC5C != 0) {
        func_0018C650(p);
    } else if (D_0035FE28 != 0) {
        func_0018C6E0(p);
    }
    for (i = 0; i < p->unk_22; i++) {
        if (p->unk_0C[i] == 1) {
            entry = p->unk_10[i];
            if (entry != NULL) {
                func_0016CF70(entry->unk_2C);
                entry->unk_2C = NULL;
                entry->unk_20 = 0;
                entry->unk_1C = 0;
            }
        }
    }
    for (i = 0; i < p->unk_22; i++) {
        switch (p->unk_0C[i]) {
        case 5:
            HMU_fn_vFree(&p->unk_10[i], 1);
            break;
        case 6:
            HMU_fn_vFree(&p->unk_10[i], 1);
            break;
        case 2:
            HMU_fn_vFree(&p->unk_10[i], 1);
            break;
        case 3:
            HMU_fn_vFree(&p->unk_10[i], 1);
            break;
        case 7:
            HMU_fn_vFree(&p->unk_10[i], 1);
            break;
        case 8:
            HMU_fn_vFree(&p->unk_10[i], 1);
            break;
        case 9:
            HMU_fn_vFree(&p->unk_10[i], 1);
            break;
        case 4:
            HMU_fn_vFree(&p->unk_10[i], 1);
            break;
        case 1:
            HMU_fn_vFree(&p->unk_10[i], 1);
            break;
        case 12:
            HMU_fn_vFree(&p->unk_10[i], 1);
            break;
        }
    }
    HMU_fn_vFree(&p->unk_00, 1);
    HMU_fn_vFree(&p->unk_0C, 1);
    HMU_fn_vFree(&p->unk_10, 1);
    if (p->unk_24 != 0) {
        HMU_fn_vFree(&p->unk_14, 1);
    }
    HMU_fn_vFree(&p, 1);
    *arg0 = NULL;
}
