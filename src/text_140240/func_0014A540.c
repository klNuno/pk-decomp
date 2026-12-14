#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_0014A540_0;

typedef struct {
    u8 pad_00[4];
    unk_0014A540_0 unk_04;
    unk_0014A540_0 unk_10;
    u8 pad_1C[0x12];
    s16 unk_2E;
    u8 pad_30[0x24];
    f32 unk_54;
    u8 pad_58[0x10];
} unk_0014A540_1;

typedef struct {
    u8 pad_00[0x18];
    f32 unk_18;
    u8 pad_1C[0x64];
    u32 unk_80;
} unk_0014A540_2;

typedef struct {
    u8 pad_00[0x6C];
    unk_0014A540_0 unk_6C;
} unk_0014A540_3;

unk_0014A540_0 *func_00155EE0(void *);
unk_0014A540_3 *func_00138800(unk_0014A540_2 *);

static inline f32 func_0014A540_0(unk_0014A540_0 *arg0, unk_0014A540_0 *arg1)
{
    return arg0->unk_00 * arg1->unk_00 + arg0->unk_04 * arg1->unk_04 + arg0->unk_08 * arg1->unk_08;
}

void func_0014A540(s32 arg0, unk_0014A540_1 *arg1, unk_0014A540_2 *arg2, unk_0014A540_0 *arg3, unk_0014A540_1 *arg4)
{
    s32 temp;
    for (temp = 0; temp < arg0; temp++) {
        unk_0014A540_1 *unk_00 = &arg1[temp];

        if ((u8)((unk_00->unk_2E ^ 0x63) != 0)) {
            unk_0014A540_0 unk_30;
            f32 unk_04;
            f32 unk_08;
            u8 unk_0C;

            unk_30.unk_00 = 0.0f;
            unk_30.unk_04 = 0.0f;
            unk_30.unk_08 = 1.0f;
            unk_04 = func_0014A540_0(&unk_00->unk_04, &unk_30);
            unk_08 = arg2->unk_18;
            if (unk_04 <= -unk_08) goto zero;
            if (!(unk_04 < unk_08)) goto zero;
            unk_0C = 1;
            goto have;
        zero:
            unk_0C = 0;
        have:

            if (unk_0C) {
                f32 unk_10 = func_0014A540_0(&unk_00->unk_04, arg3);
                if (unk_10 <= 0.0f) {
                    f32 unk_14;
                    f32 unk_18;
                    f32 unk_1C;
                    f32 unk_20;
                    f32 unk_24;
                    f32 unk_28;

                    unk_14 = unk_00->unk_10.unk_00 - func_00155EE0(&arg2->unk_80)->unk_00;
                    unk_18 = unk_00->unk_10.unk_04 - func_00155EE0(&arg2->unk_80)->unk_04;
                    unk_1C = unk_00->unk_10.unk_08 - func_00155EE0(&arg2->unk_80)->unk_08;
                    unk_20 = unk_00->unk_54 * func_00138800(arg2)->unk_6C.unk_00;
                    unk_24 = unk_00->unk_54 * func_00138800(arg2)->unk_6C.unk_04;
                    unk_28 = unk_00->unk_54 * func_00138800(arg2)->unk_6C.unk_08;
                    unk_14 -= unk_20;
                    unk_18 -= unk_24;
                    unk_1C -= unk_28;
                    unk_10 = unk_00->unk_04.unk_00 * unk_14 + unk_00->unk_04.unk_04 * unk_18 + unk_00->unk_04.unk_08 * unk_1C;
                    if (!(unk_10 <= 0.0f)) {
                        unk_00->unk_2E = 0x63;
                    }
                } else {
                    unk_00->unk_2E = 0x63;
                }
            } else {
                s32 unk_2C = unk_04 >= unk_08 ? 1 : 0;
                if (!unk_2C && arg4 != 0) {
                    f32 unk_14 = unk_00->unk_10.unk_00 - arg4->unk_10.unk_00;
                    f32 unk_18 = unk_00->unk_10.unk_04 - arg4->unk_10.unk_04;
                    f32 unk_1C = unk_00->unk_10.unk_08 - arg4->unk_10.unk_08;
                    f32 unk_10 = arg4->unk_04.unk_00 * unk_14 + arg4->unk_04.unk_04 * unk_18 + arg4->unk_04.unk_08 * unk_1C;
                    if (unk_10 < 0.7f) {
                        unk_00->unk_2E = 0x63;
                    }
                }
            }
        }
    }
}
