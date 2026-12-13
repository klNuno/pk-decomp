/* profile: opt_300 */
#include "common.h"
#include "func_0011B418.h"

typedef struct {
    s32 unk_00;
    u32 unk_04;
    u8 pad_08[0xC8];
} unk_func_0026C6D0_0;

typedef struct {
    s32 unk_00;
    u8 pad_04[0x58];
    f32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    f32 unk_68;
    f32 unk_6C;
    s32 unk_70;
    u32 unk_74;
} unk_func_0026C6D0_1;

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
    u8 pad_28[0x18];
} unk_func_0026C6D0_2;

s32 rand(void);
s32 AGO2_MEM_Alloc(s32);
u8 *func_00267EB0(s32);
extern char D_0034EB50[];
extern u32 D_003602C0;
extern unk_func_0026C6D0_0 D_0075BA40[];

s32 func_0026C6D0(u32 arg0, unk_func_0026C6D0_1 *arg1, f32 *arg2, f32 *arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7,
                  f32 *arg8, f32 *arg9, f32 *arg10, f32 *arg11, void *arg12, s32 arg13, s32 arg14, u32 arg15) {
    u8 *buf;
    u32 i;
    unk_func_0026C6D0_2 *p;

    arg1->unk_74 = arg15 * 2;
    arg1->unk_70 = AGO2_MEM_Alloc(arg15 * 2 * 0x40);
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
    p = (unk_func_0026C6D0_2 *)buf;
    arg1->unk_5C = 400.0f;
    arg1->unk_60 = 0.3f;
    arg1->unk_64 = 0.3f;
    arg1->unk_68 = 0.1f;
    for (i = 0; i < arg15 * 2; i++) {
        p->unk_00 = arg2[0] + (-1.3f + 2.6f * (f32)rand() / 2147483648.0f);
        p->unk_04 = arg2[1] + (-1.3f + 2.6f * (f32)rand() / 2147483648.0f);
        p->unk_08 = arg2[2] + (-1.3f + 2.6f * (f32)rand() / 2147483648.0f);
        p->unk_20 = 255.0f;
        p->unk_10 = -0.5f + (f32)rand() / 2147483648.0f;
        p->unk_14 = -0.5f + (f32)rand() / 2147483648.0f;
        p->unk_18 = 1.5f + 0.100000024f * (f32)rand() / 2147483648.0f;
        p->unk_24 = 0;
        p++;
    }
    return 1;
}
