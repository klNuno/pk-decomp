/* profile: opt_300_noprop */
#include "common.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
    u8 unk_04[4];
    u8 unk_08[24];
} unk_func_0015F4D0_0;

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    f32 unk_08;
    f32 unk_0C;
    u8 pad_10[4];
    f32 unk_14;
    f32 unk_18;
    u8 pad_1C[4];
    f32 unk_20[12];
} unk_func_0015F4D0_1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[4];
    s32 unk_0C;
    s32 unk_10;
    u8 pad_14[4];
    s32 unk_18[12];
} unk_func_0015F4D0_2;

s32 func_0010AF60(s32, s32, void *);
u16 fptoui(f32);
s32 func_0019C120(void);
extern s32 D_003313F0[];
extern s32 D_003313F4[];
extern s32 D_0035F9D0[2];
extern s32 D_0035FA2C;
extern s32 D_0035FA44;

static inline void unk_00(u8 *arg0) {
    u32 temp = *arg0;
    u8 r = temp;

    if ((s32)temp < 0xA8 && (s32)temp >= 0x57) {
        r = 0x7F;
    } else if ((s32)temp > 0xA7) {
        r = fptoui(127.0f + 128.0f * (f32)((s32)temp - 0xA7) / 88.0f);
    } else if ((s32)temp < 0x57) {
        f32 temp2 = (f32)temp;
        r = fptoui(127.0f * temp2 / 87.0f);
    }
    *arg0 = r;
}

#define UNK_01(ptr, limit, result)                 \
    {                                              \
        value = (ptr);                             \
        temp11 = (limit);                          \
        value += -0x80;                            \
        if (temp11 < value) {                      \
            (limit) = value;                       \
            (result) = 1.0f;                       \
        } else if (temp11 < -value) {              \
            (limit) = -value;                      \
            (result) = -1.0f;                      \
        } else {                                   \
            (result) = (f32)value / (f32)temp11;   \
        }                                          \
    }

static inline s32 unk_02(u8 *p) {
    if (*p == 0x79) {
        return 1;
    }
    if (*p == 0x73) {
        return 1;
    }
    return 0;
}

s32 func_0015F4D0(s16 arg0, unk_func_0015F4D0_1 *arg1, unk_func_0015F4D0_2 *arg2) {
    unk_func_0015F4D0_0 temp;
    u8 *temp2;
    unk_func_0015F4D0_2 *p2;
    unk_func_0015F4D0_1 *p1;
    u8 *temp3;
    u8 *temp4;
    u8 *temp5;
    u8 *temp6;
    s32 temp7;
    s8 value;
    s32 temp11;

    p1 = arg1;
    p2 = arg2;
    if (func_0019C120() != 0 || D_0035FA44 != 0 || D_0035FA2C != 0) {
        return 1;
    }

    temp7 = arg0;
    if (func_0010AF60(D_003313F0[temp7 * 3], D_003313F4[temp7 * 3], &temp) != 0x20) {
        p1->unk_08 = 0.0f;
        p1->unk_0C = 0.0f;
        p1->unk_14 = 0.0f;
        p1->unk_18 = 0.0f;
        return -1;
    }

    temp2 = &temp.unk_01;
    if (!unk_02(temp2)) {
        D_0035F9D0[temp7] = 1;
    }

    temp3 = &temp.unk_04[2];
    unk_00(temp3);
    temp4 = temp3 + 1;
    unk_00(temp4);
    temp5 = &temp.unk_04[0];
    unk_00(temp5);
    temp6 = temp5 + 1;
    unk_00(temp6);

    if (temp.unk_00 != 0) {
        p1->unk_08 = 0.0f;
        p1->unk_0C = 0.0f;
        p1->unk_14 = 0.0f;
        p1->unk_18 = 0.0f;
        return 0;
    }
    p1->unk_04 = ~temp.unk_02;
    if (((*temp2 >> 4) & 7) != 4) {
        UNK_01(*(s8 *)temp3, p2->unk_00, p1->unk_08)
        UNK_01((s8)temp.unk_04[3], p2->unk_04, p1->unk_0C)
        UNK_01(*(s8 *)temp5, p2->unk_0C, p1->unk_14)
        UNK_01((s8)temp.unk_04[1], p2->unk_10, p1->unk_18)
    }
    if (*temp2 == 0x79) {
        u8 *temp10;
        s32 *temp8;
        f32 *temp9;
        s16 count;

        temp8 = p2->unk_18;
        temp9 = p1->unk_20;
        temp10 = temp.unk_08;
        for (count = 12; count > 0; count--, temp10++, temp8++, temp9++) {
            u32 value = *temp10;
            s32 limit = *temp8;
            if (limit < (s32)value) {
                *temp8 = value;
                *temp9 = 1.0f;
            } else {
                *temp9 = (f32)value / (f32)limit;
            }
        }
    }
    return 1;
}
