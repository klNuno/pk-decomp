/* profile: opt_300 */
#include "common.h"

typedef struct {
    s32 unk_00;
    u8 pad_04[0x10];
    u32 unk_14;
    u8 pad_18[2];
    u8 unk_1A;
    u8 pad_1B[0xD];
} unk_TXT_vDrawAStringOnLine_0;

void func_0011CBB0(s8 *, char *, ...);
void Erm_SCE_fn_iMessageBox(s8 *, char *, s32);
void func_00166C80(s32, f32 *);
f32 func_00272BC0(u8, f32, f32);

extern char D_0034EB80[], D_0034EB98[];
extern s8 D_0035F5CC, D_003602F4;
extern s32 D_0035F5D8, D_003602D4, D_003602D8, D_003602DC;
extern f32 D_003602F0;
extern f32 D_007A5DD0[], D_007A5DD4[], D_007A5DD8[];
extern f32 D_007A7E50[], D_007A7E58[];
extern unk_TXT_vDrawAStringOnLine_0 D_007A5F10[];

static inline s8 *unk_find(s8 *out, s32 c) {
    while (*out != 0 && (s64)*out != (s64)c) {
        out++;
    }
    return *out ? out : NULL;
}
#define UNK_FIND(out, src, c) ((out) = unk_find((src), (c)))

#define UNK_FALLBACK(out, src, sp) do { \
    if ((out) == NULL) { \
        if (D_0035F5D8 != 0) { \
            D_0035F5D8 = 0; \
            func_0011CBB0((sp), D_0034EB80, arg1 - D_007A5F10, arg1->unk_00); \
            Erm_SCE_fn_iMessageBox((sp), D_0034EB98, 0); \
        } \
        UNK_FIND(out, src, '\\'); \
    } \
} while (0)

#define UNK_PARSE(src, end, result) do { \
    s8 *temp1 = sp1B8; \
    s32 temp2; \
    s32 temp0 = (end) - (src); \
    s8 temp3; \
    temp2 = temp0; \
    while (temp2--) { \
        *temp1++ = *(src)++; \
    } \
    sp1B8[temp0] = 0; \
    temp1 = sp1B8; \
    (result) = 0; \
    while ((temp3 = *temp1) != 0) { \
        temp1++; \
        (result) = ((s64)(s8)temp3 - '0') + (result) * 10; \
    } \
} while (0)

static inline u32 unk_02(s8 *arg0) {
    u32 temp0 = 0;
    while (*arg0++ != 0) {
        temp0++;
    }
    return temp0;
}

#define UNK_LEN(src, result) ((result) = unk_02(src))

void TXT_vDrawAStringOnLine(s8 *arg0, unk_TXT_vDrawAStringOnLine_0 *arg1, f32 arg2, f32 arg3) {
    u16 temp0;
    u16 temp1;
    s32 temp2;
    s8 sp1B8[8];
    f32 temp10 = arg2;

    if (arg1->unk_1A & 0x80) {
        D_003602DC = 1;
    }
    temp0 = unk_02(arg0);

    for (temp1 = 0; temp1 < temp0; temp1++) {
        u8 temp3 = arg0[temp1];
        switch (temp3) {
        case '\\': {
            s8 *temp4;
            s8 *temp5;
            s8 *temp6;
            s32 temp7;
            s32 temp8;

            temp1++;
            temp4 = arg0 + temp1;
            switch ((u8)*temp4) {
            case 'f': {
                s8 sp70[0x68];
                temp5 = temp4 + 1;
                UNK_FIND(temp6, temp5, D_0035F5CC);
                UNK_FALLBACK(temp6, temp5, sp70);
                UNK_PARSE(temp5, temp6, temp7);
                D_003602F4 = temp7;
                temp1 += unk_02(sp1B8) + 1;
                break;
            }
            case 'z': {
                s8 spE0[0x68];
                temp5 = temp4 + 1;
                UNK_FIND(temp6, temp5, D_0035F5CC);
                UNK_FALLBACK(temp6, temp5, spE0);
                UNK_PARSE(temp5, temp6, temp7);
                D_003602F0 = 0.004901961f * (f32)temp7;
                temp1 += unk_02(sp1B8) + 1;
                break;
            }
            case 'c': {
                s8 sp150[0x68];
                temp5 = temp4 + 1;
                UNK_FIND(temp6, temp5, ':');
                UNK_PARSE(temp5, temp6, temp7);
                D_007A5DD0[0] = 0.003921569f * (f32)temp7;
                temp1 += unk_02(sp1B8) + 1;

                temp5 = temp6 + 1;
                UNK_FIND(temp6, temp5, ':');
                UNK_PARSE(temp5, temp6, temp7);
                D_007A5DD4[0] = 0.003921569f * (f32)temp7;
                temp1 += unk_02(sp1B8) + 1;

                temp5 = temp6 + 1;
                UNK_FIND(temp6, temp5, D_0035F5CC);
                UNK_FALLBACK(temp6, temp5, sp150);
                UNK_PARSE(temp5, temp6, temp7);
                D_007A5DD8[0] = 0.003921569f * (f32)temp7;
                temp1 += unk_02(sp1B8) + 1;

                if (0.0f == D_007A5DD0[0] && 0.0f == D_007A5DD4[0] && 0.0f == D_007A5DD8[0]) {
                    f32 k = 0.003921569f;
                    D_007A5DD0[0] = (f32)((arg1->unk_14 >> 16) & 0xFF) * k;
                    D_007A5DD4[0] = (f32)((arg1->unk_14 >> 8) & 0xFF) * k;
                    D_007A5DD8[0] = (f32)(u32)(u8)arg1->unk_14 * k;
                }
                func_00166C80(D_003602D8, D_007A5DD0);
                break;
            }
            default:
                temp10 += func_00272BC0(temp4[-1], temp10, arg3);
                temp10 += func_00272BC0(temp4[0], temp10, arg3);
                break;
            }
            break;
        }
        default:
            temp10 += func_00272BC0(temp3, temp10, arg3);
            break;
        }

        if (D_003602D4 != 0) {
            if (temp10 < D_007A7E50[0]) {
                D_007A7E50[0] = temp10;
            }
            if (!(temp10 <= D_007A7E58[0])) {
                D_007A7E58[0] = temp10;
            }
        }
    }
    D_003602DC = 0;
}
