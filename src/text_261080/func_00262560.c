/* profile: opt_300 */
#include "common.h"

typedef struct {
    f32 unk_00[3];
    u8 pad_0C[4];
} unk_func_00262560_0;

typedef struct {
    u32 unk_00;
    f32 unk_04;
    f32 unk_08;
    u8 pad_0C[4];
    unk_func_00262560_0 unk_10;
    unk_func_00262560_0 unk_20;
    unk_func_00262560_0 unk_30;
    unk_func_00262560_0 unk_40;
    u8 pad_50[4];
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    f32 unk_68;
    f32 unk_6C;
    s32 unk_70;
    f32 unk_74;
    s32 unk_78;
    u8 pad_7C[0x14];
} unk_func_00262560_1;

f32 func_00114D70(f32);
f32 func_00115110(f32);
f32 func_00115E30(f32, f32);
void func_002592B0(unk_func_00262560_0 *, unk_func_00262560_0 *, unk_func_00262560_0 *);
void func_00263A90(s32, s32);
s32 rand(void);
extern s32 D_0036021C;
extern f32 D_00360238, D_00360240;
extern s32 D_003602B4;
extern unk_func_00262560_1 D_00633320[];

#define UNK_00() { \
    f32 temp = D_00360240; \
    p->unk_20.unk_00[0] += p->unk_30.unk_00[0] * temp; \
    p->unk_20.unk_00[1] += p->unk_30.unk_00[1] * temp; \
    p->unk_20.unk_00[2] += p->unk_30.unk_00[2] * temp; \
}

#define UNK_01(v) ((v) > 0.0f ? (v) : -(v))

#define UNK_02(expr) { \
    s32 temp = 0; \
    s32 i; \
    s32 temp_off; \
    for (i = 0, temp_off = 0; i < 3; i++, temp_off += 4) { \
        unk_func_00262560_1 *temp_p = (unk_func_00262560_1 *)((u8 *)p + temp_off); \
        f32 *unk_30 = temp_p->unk_30.unk_00; \
        f32 *unk_20 = temp_p->unk_20.unk_00; \
        f32 unk_08 = *unk_30 - *unk_20; \
        f32 unk_0C; \
        if (UNK_01(unk_08) <= 0.1f) { \
            temp++; \
        } else { \
            temp_p->unk_10.unk_00[0] = *unk_20; \
            unk_0C = (expr); \
            unk_08 = UNK_01(unk_08); \
            if (!(UNK_01(unk_0C) < unk_08)) { \
                *unk_20 = *unk_30; \
                temp++; \
            } else { \
                *unk_20 += unk_0C; \
            } \
        } \
    } \
    if (temp != 0) { \
        p->unk_00 |= 0x01000000; \
    } \
}

#define UNK_03(arg0, arg1) { \
    f32 temp = D_00360240 * p->unk_54 * ((arg1) - (arg0)); \
    (arg0) += temp; \
    (arg1) -= temp; \
}

void func_00262560(s32 arg0, s32 arg1) {
    unk_func_00262560_1 *p = &D_00633320[arg0];
    unk_func_00262560_0 sp60;
    unk_func_00262560_0 sp70;
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    u32 unk_20;

    switch ((u8)p->unk_00) {
    case 0:
        break;
    case 16:
        p->unk_30.unk_00[2] += 4.0f * (-9.81f * D_00360240);
        UNK_00();
        break;
    case 4:
    case 1:
        p->unk_30.unk_00[2] += -9.81f * D_00360240;
        UNK_00();
        break;
    case 5:
        p->unk_30.unk_00[2] += -3.5f * D_00360240;
        UNK_00();
        break;
    case 3:
        UNK_00();
        break;
    case 24:
        UNK_00();
        p->unk_30.unk_00[2] *= func_00115E30(p->unk_40.unk_00[0], D_00360240);
        break;
    case 14:
        UNK_02(6.5f * unk_08 * D_00360240);
        break;
    case 10:
        UNK_02(1.5f * unk_08 * D_00360240);
        break;
    case 18:
        p->unk_20.unk_00[0] += p->unk_10.unk_00[0];
        p->unk_20.unk_00[1] += p->unk_10.unk_00[1];
        p->unk_20.unk_00[2] += p->unk_10.unk_00[2];
        p->unk_6C += 1.0f;
        if (!(p->unk_6C < 8.0f)) {
            p->unk_00 |= 0x01000000;
        }
        break;
    case 9:
        unk_00 = -1.6f * D_00360240;
        p->unk_30.unk_00[0] += unk_00;
        p->unk_30.unk_00[1] += unk_00;
        p->unk_30.unk_00[2] += unk_00;
        UNK_00();
        break;
    case 11:
    case 7:
        UNK_00();
        break;
    case 19:
        p->unk_20.unk_00[0] += -0.2f + (0.4f * (f32)rand()) / 2147483648.0f;
        p->unk_20.unk_00[1] += -0.2f + (0.4f * (f32)rand()) / 2147483648.0f;
        p->unk_20.unk_00[2] += 0.2f + (0.3f * (f32)rand()) / 2147483648.0f;
        unk_00 = 6.0f + (4.0f * (f32)rand()) / 2147483648.0f;
        unk_04 = 100.0f + (50.0f * (f32)rand()) / 2147483648.0f;
        p->unk_54 -= unk_00 * D_00360240;
        p->unk_58 -= unk_00 * D_00360240;
        p->unk_74 -= unk_04 * D_00360240;
        if (p->unk_54 <= 0.0f || p->unk_58 <= 0.0f || p->unk_74 <= 0.0f) {
            p->unk_74 = 0.0f;
            p->unk_54 = 0.01f;
            p->unk_58 = 0.01f;
            p->unk_00 |= 0x01000000;
        }
        break;
    case 33:
        UNK_02(D_00360240 * (p->unk_40.unk_00[0] * unk_08));
        if (!(p->unk_54 <= p->unk_40.unk_00[1])) {
            p->unk_00 = (p->unk_00 & ~0xF00) | 0x600;
        }
        break;
    case 8: {
        f32 *temp = p->unk_10.unk_00;
        if (temp[0] < 0.25f) {
            temp[0] *= 1.51f;
            temp[1] *= 1.1f;
        } else if (temp[0] < 0.5f) {
            temp[0] *= 1.1f;
            temp[1] *= 1.01f;
        } else {
            temp[0] *= 0.9f;
            temp[1] *= 0.98f;
        }
        break;
    }
    case 12:
        p->unk_5C += 6.5f * D_00360240 * p->unk_04;
        p->unk_04 += 0.2f * D_00360240;
        p->unk_6C -= D_00360240;
        if (p->unk_6C <= 0.01f) {
            p->unk_00 |= 0x01000000;
        }
        unk_00 = p->unk_5C;
        unk_08 = p->unk_6C * func_00115110(unk_00);
        unk_04 = p->unk_6C * func_00114D70(unk_00);
        func_002592B0(&p->unk_30, &sp60, &sp70);
        p->unk_20.unk_00[0] = p->unk_10.unk_00[0] + sp60.unk_00[0] * unk_08 + sp70.unk_00[0] * unk_04;
        p->unk_20.unk_00[1] = p->unk_10.unk_00[1] + sp60.unk_00[1] * unk_08 + sp70.unk_00[1] * unk_04;
        p->unk_20.unk_00[2] = p->unk_10.unk_00[2] + sp60.unk_00[2] * unk_08 + sp70.unk_00[2] * unk_04;
        break;
    case 6: {
        f32 temp_k;
        unk_00 = p->unk_10.unk_00[0] * D_00360238;
        unk_04 = p->unk_10.unk_00[1] * D_00360238;
        unk_08 = p->unk_10.unk_00[2] * D_00360238;
        temp_k = 0.707f;
        unk_0C = func_00114D70(unk_00);
        unk_10 = func_00115110(unk_00);
        unk_14 = func_00114D70(unk_04);
        unk_18 = func_00115110(unk_04);
        unk_1C = func_00114D70(unk_08);
        unk_00 = func_00115110(unk_08);
        p->unk_20.unk_00[0] = p->unk_30.unk_00[0] + p->unk_6C *
            (temp_k * (unk_14 * unk_1C) + 0.5f * (unk_1C * (-unk_18 * unk_0C) - unk_0C * unk_00)
                 + 0.5f * (unk_1C * (-unk_18 * unk_0C) + unk_10 * unk_00));
        p->unk_20.unk_00[1] = p->unk_30.unk_00[1] + p->unk_6C *
            (temp_k * (unk_14 * unk_00) + 0.5f * (unk_10 * (-unk_00 * unk_18) + unk_0C * unk_1C)
                 + 0.5f * (unk_0C * (-unk_00 * unk_18) - unk_10 * unk_1C));
        p->unk_20.unk_00[2] = p->unk_30.unk_00[2] + p->unk_6C *
            (unk_18 * temp_k + 0.5f * (unk_10 * unk_18) + 0.5f * (unk_0C * unk_14));
        p->unk_6C -= 4.5f * D_00360240;
        if (p->unk_6C <= 0.01f) {
            p->unk_00 |= 0x01000000;
        }
        break;
    }
    case 34:
        UNK_03(p->unk_20.unk_00[0], p->unk_30.unk_00[0]);
        UNK_03(p->unk_20.unk_00[1], p->unk_30.unk_00[1]);
        UNK_03(p->unk_20.unk_00[2], p->unk_30.unk_00[2]);
        UNK_03(p->unk_10.unk_00[0], p->unk_40.unk_00[0]);
        UNK_03(p->unk_10.unk_00[1], p->unk_40.unk_00[1]);
        UNK_03(p->unk_10.unk_00[2], p->unk_40.unk_00[2]);
        break;
    }

    if ((p->unk_00 & 0x20000) && D_0036021C != 0 && !(p->unk_00 & 0x80000)) {
        if (p->unk_20.unk_00[2] <= p->unk_6C) {
            p->unk_20.unk_00[2] = p->unk_6C;
            p->unk_00 = 0x10003100;
            p->unk_54 = 0.1f;
            p->unk_58 = 0.1f;
            p->unk_08 = D_00360238;
            p->unk_74 = 250.0f;
            p->unk_70 = D_0036021C;
        }
    }

    unk_00 = 0.0f;
    switch (p->unk_00 & 0xF00) {
    case 0:
        break;
    case 0x900:
        p->unk_54 += 5.3f * D_00360240;
        p->unk_58 += 20.5f * D_00360240;
        break;
    case 0xA00:
        p->unk_54 += 60.0f * D_00360240;
        p->unk_58 -= 16.5f * D_00360240;
        if (!(p->unk_54 < 5.0f)) {
            p->unk_00 &= ~0xF00;
            p->unk_00 |= 0xB00;
        }
        break;
    case 0xB00:
        p->unk_54 -= 60.0f * D_00360240;
        if (p->unk_54 <= 1.0f) {
            p->unk_54 = 2.0f;
            p->unk_00 &= ~0xF00;
            p->unk_00 |= 0xD00;
        }
        break;
    case 0xD00:
        p->unk_54 -= 16.5f * D_00360240;
        p->unk_58 += 61.5f * D_00360240;
        if (!(p->unk_58 < 10.0f)) {
            p->unk_00 |= 0x01000000;
        }
        break;
    case 0x800:
        unk_00 = 0.05f;
        break;
    case 0x100:
        unk_00 = 1.3f;
        break;
    case 0x200:
        unk_00 = 3.7f;
        break;
    case 0x300:
        unk_00 = 6.5f;
        break;
    case 0x400:
        unk_00 = 9.5f;
        break;
    case 0x500:
        unk_00 = -0.5f;
        break;
    case 0x700:
        p->unk_54 += p->unk_60 * D_00360240;
        p->unk_58 += p->unk_64 * D_00360240;
        break;
    case 0x600:
        unk_00 = -0.2f;
        break;
    }
    if (unk_00 != 0.0f) {
        unk_00 *= D_00360240;
        p->unk_54 += unk_00;
        p->unk_58 += unk_00;
    }

    unk_20 = p->unk_00 & 0xF00;
    if (unk_20 == 0xE00) {
        unk_00 = (f32)rand() / 2147483648.0f;
        p->unk_54 = unk_00;
        p->unk_58 = unk_00;
    } else if (unk_20 == 0xF00) {
        unk_00 = 0.2f + (0.40000004f * (f32)rand()) / 2147483648.0f;
        p->unk_54 = unk_00;
        p->unk_58 = unk_00;
    }

    if (p->unk_54 <= 0.0f) {
        p->unk_54 = 0.01f;
        p->unk_00 |= 0x01000000;
    }
    if (p->unk_58 <= 0.0f) {
        p->unk_58 = 0.01f;
        p->unk_00 |= 0x01000000;
    }

    switch (p->unk_00 & 0xF000) {
    case 0:
        break;
    case 0x8000:
        if (!((D_00360238 - p->unk_08) <= p->unk_6C)) {
            p->unk_00 &= ~0xF000;
            p->unk_00 |= 0x3000;
        }
        break;
    case 0x7000:
        p->unk_74 += 350.0f * D_00360240;
        if (!(p->unk_74 < 255.0f)) {
            p->unk_74 = 255.0f;
            p->unk_00 &= ~0xF000;
            p->unk_00 |= 0x8000;
            p->unk_08 = D_00360238;
        }
        break;
    case 0x1000:
        p->unk_74 -= 100.0f * D_00360240;
        break;
    case 0x2000:
        p->unk_74 -= 160.0f * D_00360240;
        break;
    case 0x3000:
        p->unk_74 -= 260.0f * D_00360240;
        break;
    case 0x4000:
        p->unk_74 -= 350.0f * D_00360240;
        break;
    case 0x5000:
        p->unk_74 -= 850.0f * D_00360240;
        break;
    case 0x6000:
        p->unk_74 -= 2500.0f * D_00360240;
        break;
    case 0xF000:
        if (p->unk_78 != D_003602B4) {
            p->unk_00 |= 0x01000000;
            p->unk_74 = 0.0f;
        }
        break;
    case 0x9000:
        p->unk_74 = 100.0f + (155.0f * (f32)rand()) / 2147483648.0f;
        break;
    case 0xA000:
        p->unk_74 += 100.0f * D_00360240;
        break;
    case 0xB000:
        p->unk_74 = 255.0f * (1.0f - (D_00360238 - p->unk_08) / p->unk_6C);
        break;
    case 0xC000:
        p->unk_74 -= p->unk_68 * D_00360240;
        break;
    }

    if (p->unk_74 < 0.0f && (p->unk_00 & 0xF000) != 0x7000) {
        p->unk_00 |= 0x01000000;
        p->unk_74 = 0.0f;
    }
    if (!(p->unk_00 & 0x01000000)) {
        func_00263A90(arg0, arg1);
    }
}
