/* profile: opt_300 */
#include "common.h"
#include "func_0011B418.h"

typedef struct {
    s32 unk_00;
    u32 unk_04;
    u8 pad_08[0xC8];
} unk_func_0026EDD0_0;

typedef struct {
    s32 unk_00;
    u8 pad_04[0x58];
    s32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    s32 unk_68;
    f32 unk_6C;
    s32 unk_70;
    u32 unk_74;
} unk_func_0026EDD0_1;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    u8 pad_0C[4];
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    u8 pad_1C[4];
    f32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
} unk_func_0026EDD0_2;

s32 rand(void);
s32 AGO2_MEM_Alloc(s32);
s32 func_001273A8(f32);
u8 *func_00267EB0(s32);
extern char D_0034EB50[];
extern u32 D_003602C0;
extern unk_func_0026EDD0_0 D_0075BA40[];
extern f32 D_0076AE10[4];
extern f32 D_0076AE20[4];

static inline unk_func_0026EDD0_0 *find(u32 id) {
    u32 i;

    for (i = 0; i < D_003602C0 && id != D_0075BA40[i].unk_04; i++) {
    }
    if (i == D_003602C0) {
        return NULL;
    }
    return &D_0075BA40[i];
}

s32 func_0026EDD0(u32 arg0, unk_func_0026EDD0_1 *arg1, f32 *arg2, f32 *arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7,
                  f32 *arg8, f32 *arg9, f32 *arg10, f32 *arg11, void *arg12, s32 arg13, s32 arg14, u32 arg15) {
    u8 *buf;
    u32 i;
    unk_func_0026EDD0_2 *p;
    f32 r;
    f32 x;
    f32 y;

    {
        f32 *d = D_0076AE20;
        f32 *s = arg2;
        s32 j;
        for (j = 0; j < 4; j++) {
            d[j] = s[j];
        }
    }
    {
        f32 *d = D_0076AE10;
        f32 *s = arg3;
        s32 j;
        for (j = 0; j < 4; j++) {
            d[j] = s[j];
        }
    }
    if (find(arg0) != NULL) {
        return 0;
    }
    arg1->unk_74 = arg15;
    arg1->unk_70 = AGO2_MEM_Alloc(arg15 * 0x30);
    if (arg1->unk_70 == 0) {
        arg1->unk_74 = 0;
        arg1->unk_00 |= 1;
        return 0;
    }
    buf = func_00267EB0(arg1->unk_70);
    if (buf == NULL) {
        func_0011B418(D_0034EB50);
        return 0;
    }
    p = (unk_func_0026EDD0_2 *)buf;
    arg1->unk_6C = D_0076AE20[2] - 20.0f;
    arg1->unk_5C = 0;
    arg1->unk_60 = 0.15f;
    arg1->unk_64 = 0.15f;
    arg1->unk_68 = 0;
    for (i = 0; i < arg15; i++) {
        r = 10.0f + 90.0f * (f32)rand() / 2147483648.0f;
        x = -r + (r + r) * (f32)rand() / 2147483648.0f;
        y = -r + (r + r) * (f32)rand() / 2147483648.0f;
        p->unk_28 = func_001273A8(0.2f + (f32)rand() / 2147483648.0f);
        p->unk_2C = func_001273A8(-10.0f + 20.0f * (f32)rand() / 2147483648.0f);
        p->unk_00 = x + (arg2[0] + r * arg3[0]);
        p->unk_04 = y + (arg2[1] + r * arg3[1]);
        p->unk_08 = 15.0f + (arg2[2] + r * arg3[2]);
        p->unk_20 = 150.0f;
        p->unk_10 = -6.0f + 12.0f * (f32)rand() / 2147483648.0f;
        p->unk_14 = -6.0f + 12.0f * (f32)rand() / 2147483648.0f;
        p->unk_18 = -15.0f + 13.0f * (f32)rand() / 2147483648.0f;
        p->unk_24 = 0;
        p++;
    }
    return 1;
}
