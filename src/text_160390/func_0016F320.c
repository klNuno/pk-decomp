#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_0016F320_0;

typedef struct {
    u8 pad_00[0x44];
    u32 unk_44;
} unk_func_0016F320_1;

typedef struct {
    unk_func_0016F320_1 *unk_00;
    s16 unk_04;
} unk_func_0016F320_2;

typedef struct {
    void *unk_00;
    u8 pad_04[8];
    s16 *unk_0C;
    unk_func_0016F320_2 **unk_10;
    u8 pad_14[0xC];
    s16 unk_20;
    s16 unk_22;
    u8 pad_24[0x14];
    void *unk_38;
} unk_func_0016F320_3;

typedef struct {
    u8 pad_00[4];
    unk_func_0016F320_3 *unk_04;
    u8 pad_08[0x24];
    f32 *unk_2C;
    u8 pad_30[8];
    void *unk_38;
    u8 pad_3C[0x40];
    void *unk_7C;
    u8 pad_80[0x80];
    u8 unk_100[1];
} unk_func_0016F320_4;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    f32 unk_38;
    u8 pad_3C[4];
    f32 unk_40;
    f32 unk_44;
    f32 unk_48;
} unk_func_0016F320_5;

extern void func_00155810(unk_func_0016F320_0 *, void *, void *);
extern void func_001575F0(f32 *, void *, void *, s32);
extern void func_0016C9B0(s32, s32, void *);
extern void func_0016EEA0(unk_func_0016F320_2 *, s32);
extern void func_0016F6C0(s8);
extern void func_0016FA80(void);
extern void *memset(void *, s32, u32);
extern u8 D_003317E0[];
extern f32 D_0035F4AC;
extern unk_func_0016F320_4 *D_0035FB04;
extern u32 D_0035FBD4;
extern s32 D_0035FC04;
extern s32 D_0035FC08;
extern s16 D_0035FC0C;
extern void *D_0035FC10;
extern s16 D_0035FC14;
extern s8 D_0035FE40;
extern f32 D_0036EED0[];
extern f32 D_0036EED4[];
extern f32 D_0036EED8[];
extern f32 D_0036EEDC[];
extern f32 D_0036EEF0[];
extern unk_func_0016F320_5 D_0036EF30;

void func_0016F320(void)
{
    s16 i;
    s32 v1 = D_0035FC04;
    s32 v2 = D_0035FC08;
    f32 a, b, c, scale, half;
    s16 count;
    void *data;
    unk_func_0016F320_3 *ptr;

    if (D_0035FE40 == 1) {
        return;
    }
    func_0016F6C0(D_0035FE40);
    if (D_0035FB04->unk_04->unk_38 == 0) {
        func_0016FA80();
        return;
    }
    func_00155810((unk_func_0016F320_0 *)&D_0036EF30.unk_40, D_0035FB04->unk_7C, D_003317E0);
    D_0036EF30.unk_2C = 0.0f;
    scale = 50.0f;
    half = 0.5f;
    D_0035F4AC = scale;
    D_0036EF30.unk_00 = 0;
    D_0036EF30.unk_04 = 0;
    D_0036EF30.unk_08 = 0;
    D_0036EF30.unk_0C = 0;
    a = D_0036EF30.unk_40;
    b = D_0036EF30.unk_44;
    c = D_0036EF30.unk_48;
    D_0036EF30.unk_20 = a;
    D_0036EF30.unk_24 = b;
    D_0036EF30.unk_28 = c;
    D_0036EF30.unk_10 = D_0036EF30.unk_20 * scale;
    D_0036EF30.unk_14 = D_0036EF30.unk_24 * scale;
    D_0036EF30.unk_18 = D_0036EF30.unk_28 * scale;
    D_0036EF30.unk_1C = D_0036EF30.unk_2C * scale;
    D_0036EF30.unk_30 = scale * a;
    D_0036EF30.unk_40 = half * a;
    D_0036EF30.unk_34 = scale * b;
    D_0036EF30.unk_38 = scale * c;
    D_0036EF30.unk_44 = half * b;
    D_0036EF30.unk_48 = half * c;
    D_0035FC10 = D_0035FB04->unk_38;
    memset(D_0035FC10, 0xFF, D_0035FB04->unk_04->unk_20 * 2);
    D_0035FC0C = 0;
    ptr = D_0035FB04->unk_04;
    count = ptr->unk_20;
    data = ptr->unk_00;
    func_001575F0(D_0035FB04->unk_2C, D_0035FB04->unk_100, data, count);

    D_0036EED0[0] = D_0035FB04->unk_2C[0] + D_0036EF30.unk_10;
    D_0036EED4[0] = D_0035FB04->unk_2C[5] + D_0036EF30.unk_14;
    D_0036EED8[0] = D_0035FB04->unk_2C[10] + D_0036EF30.unk_18;
    D_0036EEDC[0] = 1.0f;
    D_0035FC14 = 0;
    for (i = 0; i < D_0035FB04->unk_04->unk_22; i++) {
        ptr = D_0035FB04->unk_04;
        if (ptr->unk_0C[i] == 1) {
            unk_func_0016F320_2 *entry = ptr->unk_10[i];
            s32 valid;
            if (entry->unk_00 != 0 && (entry->unk_00->unk_44 & 8)) {
                valid = 1;
            } else {
                valid = 0;
            }
            if (valid &&
                D_0035FBD4 + entry->unk_04 < 2500U) {
                D_0035FBD4 += entry->unk_04;
                func_0016EEA0(entry, 0);
            }
        }
    }
    if (D_0035FC04 != v1 || D_0035FC08 != v2) {
        func_0016C9B0(v1, D_0035FC04, D_0036EEF0);
    }
}
