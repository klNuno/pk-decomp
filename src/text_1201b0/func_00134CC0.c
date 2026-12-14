/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0xD4];
    s32 unk_D4;
} unk_func_00134CC0_0;

typedef struct {
    u8 pad_00[4];
    unk_func_00134CC0_0 **unk_04;
} unk_func_00134CC0_1;

typedef struct {
    u8 unk_00;
    u8 pad_01[3];
    unk_func_00134CC0_1 *unk_04;
    u8 pad_08[0x16];
    u8 unk_1E;
    u8 pad_1F[1];
    s32 unk_20;
    u16 unk_24;
    u8 unk_26;
    u8 pad_27[1];
    f32 unk_28[10];
    f32 unk_50[10];
    f32 unk_78[10];
    u8 pad_A0[8];
} unk_func_00134CC0_2;

void func_00135210(unk_func_00134CC0_2 *);
void func_0019CEC0(s32, u16);
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);
extern s32 D_0035F3A8;
extern unk_func_00134CC0_2 D_00365030[];
extern u32 D_005AB848[];

void func_00134CC0(void) {
    s16 i;
    s32 temp;
    unk_func_00134CC0_2 *temp_s1;
    f32 unk_50[10];
    f32 unk_80[10];

    for (i = 0; i <= D_0035F3A8; i++) {
        s16 j;
        temp_s1 = &D_00365030[i];
        if (temp_s1->unk_00 == 0 || temp_s1->unk_20 == 0 || temp_s1->unk_1E == 4) {
            continue;
        }
        for (j = 0; j < temp_s1->unk_26; j++) {
            unk_80[j] = (temp_s1->unk_50[j] - temp_s1->unk_28[j]) / (f32)temp_s1->unk_20;
            temp_s1->unk_78[j] += (f32)D_005AB848[0] * unk_80[j];
        }
        switch (temp_s1->unk_1E) {
        case 1:
            temp = 1;
            if (temp_s1->unk_78[0] * (f32)unk_80[0] <= temp_s1->unk_50[0] * (f32)unk_80[0]) {
                temp = 0;
            }
            if (temp != 0) {
                func_0019CEC0((*temp_s1->unk_04->unk_04)->unk_D4, temp_s1->unk_24);
                if (temp_s1->unk_00 != 0) {
                    memset(temp_s1, 0, sizeof(*temp_s1));
                    temp_s1->unk_00 = 0;
                }
                if (i == D_0035F3A8) {
                    D_0035F3A8--;
                }
            } else {
                func_00135210(temp_s1);
            }
            break;
        case 2:
            temp = 1;
            if (temp_s1->unk_78[0] * (f32)unk_80[0] <= temp_s1->unk_50[0] * (f32)unk_80[0]) {
                temp = 0;
            }
            if (temp != 0) {
                memcpy(temp_s1->unk_78, temp_s1->unk_50, temp_s1->unk_26 * sizeof(f32));
                temp_s1->unk_20 = 0;
            }
            func_00135210(temp_s1);
            break;
        case 3:
            temp = 1;
            if (temp_s1->unk_78[0] * (f32)unk_80[0] <= temp_s1->unk_50[0] * (f32)unk_80[0]) {
                temp = 0;
            }
            if (temp != 0) {
                memcpy(unk_50, temp_s1->unk_28, temp_s1->unk_26 * sizeof(f32));
                memcpy(temp_s1->unk_28, temp_s1->unk_50, temp_s1->unk_26 * sizeof(f32));
                memcpy(temp_s1->unk_78, temp_s1->unk_50, temp_s1->unk_26 * sizeof(f32));
                memcpy(temp_s1->unk_50, unk_50, temp_s1->unk_26 * sizeof(f32));
                temp_s1->unk_1E = 2;
            }
            func_00135210(temp_s1);
            break;
        }
    }
}
