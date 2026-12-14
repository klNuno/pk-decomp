#include "common.h"

typedef struct unk_func_0018C6E0_0 {
    void *unk_00;
} unk_func_0018C6E0_0;

typedef struct unk_func_0018C6E0_1 {
    u32 unk_00;
    unk_func_0018C6E0_0 **unk_04;
} unk_func_0018C6E0_1;

typedef struct unk_func_0018C6E0_2 {
    u8 pad_00[0x20];
    unk_func_0018C6E0_1 *unk_20;
} unk_func_0018C6E0_2;

typedef struct unk_func_0018C6E0_3 {
    u8 pad_00[0x7C];
    unk_func_0018C6E0_2 *unk_7C;
} unk_func_0018C6E0_3;

void func_0018E070(unk_func_0018C6E0_0 *);
void func_0018E630(unk_func_0018C6E0_1 *, unk_func_0018C6E0_0 *);
void func_0018E760(unk_func_0018C6E0_1 *, s32);
extern void *D_0035FE28;

static inline s32 unk_m1(unk_func_0018C6E0_1 *self, void *key) {
    u32 i;

    i = 0;
    if (self->unk_04 == 0) {
        self->unk_00 = 0;
    }
    while (i < self->unk_00 && self->unk_04[i]->unk_00 != key) {
        i++;
    }
    if (i == self->unk_00) {
        return 0;
    }
    func_0018E070(self->unk_04[i]);
    func_0018E630(self, self->unk_04[i]);
    return 1;
}

void func_0018C6E0(unk_func_0018C6E0_3 *arg0) {
    unk_func_0018C6E0_2 *temp_s0;
    void *key;
    unk_func_0018C6E0_1 *temp_s2;

    temp_s0 = arg0->unk_7C;
    key = D_0035FE28;
    if (temp_s0 != 0 && temp_s0->unk_20 != 0) {
        temp_s2 = temp_s0->unk_20;
        if (temp_s2 != 0) {
            while (unk_m1(temp_s2, key)) {
            }
            if (temp_s2->unk_00 == 0) {
                func_0018E760(temp_s2, 1);
                temp_s0->unk_20 = 0;
            }
        }
    }
}
