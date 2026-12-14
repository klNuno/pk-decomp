/* profile: opt_300 */
#include "common.h"

typedef union {
    struct { f32 unk_00, unk_04, unk_08; } unk_00;
    s32 unk_0C[3];
} unk_func_0014B3C0_0;

typedef struct {
    s32 unk_00;
    unk_func_0014B3C0_0 unk_04;
    unk_func_0014B3C0_0 unk_10;
    u8 pad_1C[0x12];
    s16 unk_2E;
    u8 pad_30[0x38];
} unk_func_0014B3C0_1;

static inline u8 func_0014B3C0_inline0(s16 t) {
    s32 r = 1;
    if ((u32)(t - 7) > 1) {
        r = 0;
    }
    return r;
}

static inline u8 func_0014B3C0_inline1(f32 f, f32 g) {
    if (f > -g && f < g) {
        return 1;
    }
    return 0;
}

void func_0014B3C0(s32 arg0, unk_func_0014B3C0_1 *arg1, unk_func_0014B3C0_1 *arg2, unk_func_0014B3C0_1 *arg3) {
    unk_func_0014B3C0_0 *temp2;
    unk_func_0014B3C0_1 *temp;
    unk_func_0014B3C0_0 temp3;
    s32 i;
    unk_func_0014B3C0_1 *p;

    if (arg3 == 0) {
        return;
    }

    temp = 0;
    {
        f32 zero = 0.0f;
        f32 one = 1.0f;
        for (i = 0; i < arg0 && temp == 0; i++) {
            s16 type;
            p = &arg1[i];
            type = p->unk_2E;
            if ((u8)(type != 99)) {
                f32 f = p->unk_04.unk_00.unk_00 * zero + p->unk_04.unk_00.unk_04 * zero + p->unk_04.unk_00.unk_08 * one;
                if ((u8)(f >= arg2->unk_10.unk_00.unk_08 ? 1 : 0) && func_0014B3C0_inline0(type) &&
                    p->unk_10.unk_00.unk_08 <= arg3->unk_10.unk_00.unk_08) {
                    temp = p;
                }
            }
        }

    }

    temp2 = &arg3->unk_04;
    ((s32 *)&temp3)[0] = (temp ? temp : arg3)->unk_10.unk_0C[0];
    ((s32 *)&temp3)[1] = (temp ? temp : arg3)->unk_10.unk_0C[1];
    ((s32 *)&temp3)[2] = (temp ? temp : arg3)->unk_10.unk_0C[2];
    {
        f32 zero = 0.0f;
        f32 one = 1.0f;
        for (i = 0; i < arg0; i++) {
            p = &arg1[i];
            if ((u8)(p->unk_2E != 99)) {
                f32 f = p->unk_04.unk_00.unk_00 * zero + p->unk_04.unk_00.unk_04 * zero + p->unk_04.unk_00.unk_08 * one;
                f32 g = arg2->unk_10.unk_00.unk_08;
                if (func_0014B3C0_inline1(f, g)) {
                    f32 dx = p->unk_10.unk_00.unk_00 - temp3.unk_00.unk_00;
                    f32 dy = p->unk_10.unk_00.unk_04 - temp3.unk_00.unk_04;
                    f32 dz = p->unk_10.unk_00.unk_08 - temp3.unk_00.unk_08;
                    if (dx * temp2->unk_00.unk_00 + dy * temp2->unk_00.unk_04 + dz * temp2->unk_00.unk_08 <= 0.0f) {
                        p->unk_2E = 99;
                    }
                }
            }
        }
    }
}
