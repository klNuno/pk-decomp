/* profile: opt_300_noprop */
#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_00137C20_0;

typedef struct {
    u8 pad_00[0x08];
    u32 unk_08;
    u32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    u8 pad_24[0xBC];
    u8 unk_E0[0x90];
    f32 unk_170;
    f32 unk_174;
    f32 unk_178;
    u8 pad_17C[0x18];
    unk_func_00137C20_0 unk_194;
    u8 pad_1A0[0x24];
    unk_func_00137C20_0 unk_1C4;
    u8 pad_1D0[0x30];
    f32 unk_200;
    f32 unk_204;
    f32 unk_208;
} unk_func_00137C20_1;

typedef struct {
    u8 pad_00[4];
    u32 unk_04;
    f32 unk_08;
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} unk_func_00137C20_2;

s32 func_00138680(unk_func_00137C20_1 *);
unk_func_00137C20_0 *func_00155EE0(void *);
f32 func_001E60E0(f32);

extern s32 D_0035F92C;
extern s32 D_0035F930;

#define CHECK(arg, mask, data) {                                            \
    if ((((arg)->unk_0C & (mask)) ? 1 : 0) == 0) {                          \
        s32 temp = func_00138680(arg);                                      \
        if (temp != (data)) {                                               \
            (data) = temp;                                                  \
        }                                                                   \
    }                                                                       \
}

#define SET(input, arg, field, src, dst) {                                  \
    u32 temp;                                                               \
    if (((input)->unk_04 & (src)) ? 1 : 0) {                                \
        temp = (arg)->field | (dst);                                        \
        (arg)->field = temp;                                                \
    } else {                                                                \
        temp = (arg)->field & ~(dst);                                       \
        (arg)->field = temp;                                                \
    }                                                                       \
    (arg)->field = temp;                                                    \
}

#define SET_CHECKED(input, arg, src, dst, mask, data) {                     \
    u32 temp;                                                               \
    if ((((input)->unk_04 & (src)) ? 1 : 0) != 0) {                         \
        CHECK(arg, mask, data);                                             \
        temp = (arg)->unk_08 = (arg)->unk_08 | (dst);                       \
    } else {                                                                \
        temp = (arg)->unk_08 = (arg)->unk_08 & ~(dst);                      \
    }                                                                       \
    (arg)->unk_08 = temp;                                                   \
}

void func_00137C20(unk_func_00137C20_1 *arg0, unk_func_00137C20_2 *arg1) {
    unk_func_00137C20_2 *src = arg1;
    f32 temp;
    unk_func_00137C20_0 *temp_1c4;
    unk_func_00137C20_0 *temp_194;

    {
        u32 temp_08;
        if ((src->unk_04 & 1) ? 1 : 0) {
            temp_08 = arg0->unk_08 | 1;
            arg0->unk_08 = temp_08;
        } else {
            temp_08 = arg0->unk_08 & ~1;
            arg0->unk_08 = temp_08;
        }
        arg0->unk_08 = temp_08;
    }
    SET(src, arg0, unk_08, 2, 2);
    SET(src, arg0, unk_08, 4, 4);
    SET_CHECKED(src, arg0, 8, 8, 4, D_0035F930);
    SET(src, arg0, unk_08, 0x10, 0x10);
    SET(src, arg0, unk_08, 0x20, 0x20);
    SET(src, arg0, unk_08, 0x40, 0x40);
    SET(src, arg0, unk_0C, 0x80, 0x100);
    SET(src, arg0, unk_0C, 0x100, 0x200);
    SET(src, arg0, unk_0C, 0x20000, 0x100000);
    SET(src, arg0, unk_08, 0x200, 0x80);
    SET(src, arg0, unk_08, 0x400, 0x100);
    SET_CHECKED(src, arg0, 0x800, 0x200, 2, D_0035F92C);
    SET_CHECKED(src, arg0, 0x1000, 0x400, 2, D_0035F92C);
    SET_CHECKED(src, arg0, 0x2000, 0x800, 2, D_0035F92C);
    SET(src, arg0, unk_08, 0x4000, 0x1000);
    SET(src, arg0, unk_08, 0x8000, 0x2000);

    arg0->unk_10 = src->unk_08;
    arg0->unk_14 = src->unk_14;
    {
        u32 temp_0C = arg0->unk_0C | 0x10;
        arg0->unk_0C = temp_0C;
        arg0->unk_0C = temp_0C;
    }
    {
        u32 temp_0C = arg0->unk_0C & ~0x200000;
        arg0->unk_0C = temp_0C;
        arg0->unk_0C = temp_0C;
    }
    {
        u32 temp_0C = arg0->unk_0C & ~0x2000000;
        arg0->unk_0C = temp_0C;
        arg0->unk_0C = temp_0C;
    }
    temp = arg0->unk_14;
    arg0->unk_18 = func_001E60E0(1.0f / (1.0f + temp * temp));

    if (((arg0->unk_0C & 2) ? 1 : 0) != 0) {
        arg0->unk_1C = src->unk_0C;
        arg0->unk_20 = src->unk_10;
        CHECK(arg0, 2, D_0035F92C);
        arg0->unk_170 = src->unk_18;
        CHECK(arg0, 2, D_0035F92C);
        arg0->unk_174 = src->unk_1C;
        CHECK(arg0, 2, D_0035F92C);
        arg0->unk_178 = src->unk_20;
        CHECK(arg0, 2, D_0035F92C);
        temp_194 = &arg0->unk_194;
        temp_194->unk_00 = src->unk_30;
        CHECK(arg0, 2, D_0035F92C);
        temp_194->unk_04 = src->unk_34;
        CHECK(arg0, 2, D_0035F92C);
        temp_194->unk_08 = src->unk_38;
        CHECK(arg0, 2, D_0035F92C);
        arg0->unk_1C4.unk_00 = func_00155EE0(arg0->unk_E0)->unk_00;
        temp_1c4 = &arg0->unk_1C4;
        CHECK(arg0, 2, D_0035F92C);
        temp_1c4->unk_04 = func_00155EE0(arg0->unk_E0)->unk_04;
        CHECK(arg0, 2, D_0035F92C);
        temp_1c4->unk_08 = func_00155EE0(arg0->unk_E0)->unk_08;
    } else if (((arg0->unk_0C & 4) ? 1 : 0) != 0) {
        CHECK(arg0, 4, D_0035F930);
        arg0->unk_200 = src->unk_24;
        CHECK(arg0, 4, D_0035F930);
        arg0->unk_204 = src->unk_28;
        CHECK(arg0, 4, D_0035F930);
        arg0->unk_208 = src->unk_2C;
    }
}
