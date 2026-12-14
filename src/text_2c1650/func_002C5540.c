/* profile: opt_300 */
#include "common.h"

typedef union {
    f32 unk_00;
    s32 unk_08;
} unk_func_002C5540_0;

typedef struct {
    u8 pad_00[0x3BA4];
    unk_func_002C5540_0 unk_3BA4[0x25C];
} unk_func_002C5540_1;

void func_0011B418(const char *, ...);
extern char D_003514C0[];
extern f32 D_0035F63C;
extern unk_func_002C5540_1 D_007B2370[];
extern s32 D_007B5F10[];
extern s32 D_007B6884[];
extern s32 D_007B8300[];
extern s32 D_007B8304[];
extern s32 D_007B8308[];
extern s32 D_007B830C[];
extern s32 D_007B8310[];
extern s32 D_007B8314[];
extern s32 D_007B8318[];
extern s32 D_007B831C[];
extern u8 D_007B8324[];

void func_002C5540(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0x420:
        D_007B8300[0] = arg1;
        if (arg1 % 2 == 0) {
            s32 temp0 = D_007B8314[0];
            s32 temp1 = D_007B8310[0];
            D_007B8318[0] = temp0;
            D_007B831C[0] = temp1;
        } else {
            s32 temp0 = D_007B8310[0];
            s32 temp1 = D_007B8314[0];
            D_007B8318[0] = temp0;
            D_007B831C[0] = temp1;
        }
        break;
    case 0x421:
        D_007B8304[0] = arg1;
        break;
    case 0x422:
        D_007B8308[0] = arg1;
        break;
    case 0x423:
        D_007B830C[0] = arg1;
        break;
    case 0x430:
        D_007B8310[0] = arg1;
        break;
    case 0x431:
        D_007B8314[0] = arg1;
        break;
    case 0x438:
        D_007B8324[0] = arg1 == 1;
        break;
    case 0x440: {
        s32 temp0 = (0x400000 - (arg1 + 0x400)) / 0x1000;
        unk_func_002C5540_0 sp3C;
        s32 i;
        *(f32 *)&sp3C = D_0035F63C;
        {
            s64 x = (s32)sp3C.unk_08;
            x = (x & ~0xFFE00000L) | ((temp0 & 0x7FF) << 21);
            sp3C.unk_08 = x;
        }
        if (temp0 <= 0) {
            func_0011B418(D_003514C0);
        }
        D_007B5F10[0] = temp0;
        for (i = 0; i < 0x25C; i++) {
            *(unk_func_002C5540_0 *)((u8 *)D_007B2370 + i * 4 + 0x3BA4) = sp3C;
        }
        D_007B6884[0] = arg1;
        break;
    }
    }
}
