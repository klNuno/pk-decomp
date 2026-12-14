/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_0024B960_0 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_0024B960_0;

typedef struct unk_func_0024B960_1 {
    s8 unk_00;
    u8 pad_01[3];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C;
    u8 pad_0D[3];
    union {
        f32 unk_00;
        unk_func_0024B960_0 unk_01;
    } unk_10;
} unk_func_0024B960_1;

typedef struct unk_func_0024B960_3 {
    u8 unk_00[0x34];
} unk_func_0024B960_3;

typedef struct unk_func_0024B960_2 {
    s8 unk_00;
    u8 pad_01[0x13];
    s32 unk_14;
    u8 pad_18[4];
    u8 unk_1C;
    u8 pad_1D[0xB];
    f32 unk_28;
    u8 pad_2C[8];
    unk_func_0024B960_3 unk_34[100];
    u8 pad_1484[0x14];
    s32 unk_1498;
} unk_func_0024B960_2;

extern s32 D_003601C0;
extern s32 D_003601C4;
extern u16 D_003601D0;
extern unk_func_0024B960_1 D_00605FF0[];

void func_0024B960(unk_func_0024B960_2 *arg0, s32 arg1, u8 arg2,
                   unk_func_0024B960_0 *arg3, f32 arg4) {
    u8 i;

    if (arg0->unk_14 == 0 && (D_003601C4 || D_003601C0 ||
                            arg1 == 0x6A || arg1 == 0x64 || arg1 == 0x67)) {
        D_003601C4 = 1;
        if (arg1 != 0x6B) {
            D_00605FF0[D_003601D0].unk_00 = arg0->unk_00;
            D_00605FF0[D_003601D0].unk_04 = arg1;
            D_00605FF0[D_003601D0].unk_08 = arg0->unk_1498;
            D_00605FF0[D_003601D0].unk_0C = arg2;
            if (arg1 == 0x69) {
                D_00605FF0[D_003601D0].unk_10.unk_00 = arg4;
            } else {
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_00 = arg3->unk_00;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_04 = arg3->unk_04;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_08 = arg3->unk_08;
            }
            D_003601D0 = (D_003601D0 + 1) % 1000;
            D_00605FF0[D_003601D0].unk_08 = 30000000;
        } else {
            D_00605FF0[D_003601D0].unk_00 = arg0->unk_00;
            D_00605FF0[D_003601D0].unk_04 = 0x6B;
            D_00605FF0[D_003601D0].unk_08 = arg0->unk_1498;
            D_00605FF0[D_003601D0].unk_0C = arg0->unk_1C;
            D_00605FF0[D_003601D0].unk_10.unk_00 = arg0->unk_28;
            D_003601D0 = (D_003601D0 + 1) % 1000;

            for (i = 1; i < arg0->unk_1C - 1; i++) {
                D_00605FF0[D_003601D0].unk_00 = arg0->unk_00;
                D_00605FF0[D_003601D0].unk_04 = 0x68;
                D_00605FF0[D_003601D0].unk_08 = arg0->unk_1498;
                D_00605FF0[D_003601D0].unk_0C = i;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_00 =
                    ((unk_func_0024B960_0 *)(arg0->unk_34[i].unk_00 + 0))->unk_00;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_04 =
                    ((unk_func_0024B960_0 *)(arg0->unk_34[i].unk_00 + 0))->unk_04;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_08 =
                    ((unk_func_0024B960_0 *)(arg0->unk_34[i].unk_00 + 0))->unk_08;
                D_003601D0 = (D_003601D0 + 1) % 1000;

                D_00605FF0[D_003601D0].unk_00 = arg0->unk_00;
                D_00605FF0[D_003601D0].unk_04 = 0x65;
                D_00605FF0[D_003601D0].unk_08 = arg0->unk_1498;
                D_00605FF0[D_003601D0].unk_0C = i;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_00 =
                    ((unk_func_0024B960_0 *)(arg0->unk_34[i].unk_00 + 0x18))->unk_00;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_04 =
                    ((unk_func_0024B960_0 *)(arg0->unk_34[i].unk_00 + 0x18))->unk_04;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_08 =
                    ((unk_func_0024B960_0 *)(arg0->unk_34[i].unk_00 + 0x18))->unk_08;
                D_003601D0 = (D_003601D0 + 1) % 1000;

                D_00605FF0[D_003601D0].unk_00 = arg0->unk_00;
                D_00605FF0[D_003601D0].unk_04 = 0x66;
                D_00605FF0[D_003601D0].unk_08 = arg0->unk_1498;
                D_00605FF0[D_003601D0].unk_0C = i;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_00 =
                    ((unk_func_0024B960_0 *)(arg0->unk_34[i].unk_00 + 0xC))->unk_00;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_04 =
                    ((unk_func_0024B960_0 *)(arg0->unk_34[i].unk_00 + 0xC))->unk_04;
                ((unk_func_0024B960_0 *)((u8 *)&D_00605FF0[D_003601D0] + 0x10))->unk_08 =
                    ((unk_func_0024B960_0 *)(arg0->unk_34[i].unk_00 + 0xC))->unk_08;
                D_003601D0 = (D_003601D0 + 1) % 1000;
            }
            D_00605FF0[D_003601D0].unk_08 = 30000000;
        }
    }
}
