#ifndef SAV2_VALUE_H
#define SAV2_VALUE_H

#include "common.h"

typedef struct {
    f32 x, y, z;
} unk_SAV2_0;

typedef struct {
    u8 pad_00[0x10];
    u8 unk_10;
    u8 unk_11;
    u8 pad_12[2];
    union {
        u8 byte;
        u16 half;
        s32 word;
        f32 scalar;
        unk_SAV2_0 *vector;
        char *string;
        u8 *bytes;
        u16 *halves;
        s32 *words;
        f32 *scalars;
        unk_SAV2_0 **vectors;
        char **strings;
    } unk_14;
} unk_SAV2_1;

typedef struct {
    union {
        u8 byte;
        u16 half;
        s32 word;
        f32 scalar;
        unk_SAV2_0 vector;
    } unk_00;
    s32 unk_0C;
} unk_SAV2_2;

unk_SAV2_1 *SAV2_fn_p_stFindElementByName(char *);
char *fn_szGetStringFromTextOrStringParam(void *);
char *strcpy(char *, const char *);
void func_001D66D0(char *, char *);

#define SAV2_ITEM(type, base, index) (*(type *)((u32)(base) + (index) * sizeof(type)))

#endif
