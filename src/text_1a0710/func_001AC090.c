/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[4];
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    u8 pad_20[8];
    s32 unk_28;
    s8 unk_2C;
} unk_001AC090_0;

s32 *HIE_fn_hGetSuperObjectObject(s32);
s32 func_001164E0(const s8 *);
void func_00133550(s32, s32);
s32 func_00199130(s32);
s32 func_0019FBA0(s32, s16);
u8 func_001ABE30(s32);

extern s32 D_0035F560;
extern s32 D_0035FFB4;
extern s32 D_0035FFB8;
extern f32 D_005ACFF0[];
extern f32 D_005AD0C0[];

s8 *func_001AC090(unk_001AC090_0 *arg0, s32 arg1, s8 *arg2, u8 *arg3, u8 *arg4)
{
    u8 temp0;
    s32 temp1;
    u8 temp2;
    f32 temp4;

    *arg4 = 0;
    if (arg2 != NULL && (temp0 = *arg2++) != 0) {
        while (temp0 == '/') {
            switch (*arg2) {
            case 'L':
            case 'l':
                *arg4 = 1;
                arg0->unk_04 = arg0->unk_0C = 0.0f;
                arg0->unk_08 -= arg0->unk_18;
                break;
            case 'Z':
            case 'z':
                ++arg2;
                arg0->unk_1C = (f32)func_001164E0(arg2) / 1000.0f;
                break;
            case 'W':
            case 'w':
                ++arg2;
                arg0->unk_14 = arg0->unk_1C * ((f32)func_001164E0(arg2) / 1000.0f);
                break;
            case 'H':
            case 'h':
                ++arg2;
                arg0->unk_18 = arg0->unk_1C * ((f32)func_001164E0(arg2) / 1000.0f);
                break;
            case 'C':
            case 'c':
                arg0->unk_28 = func_0019FBA0(func_00199130(*HIE_fn_hGetSuperObjectObject(arg1)), (s16)func_001164E0(++arg2));
                break;
            case 'o':
            case 'O':
                ++arg2;
                D_0035FFB4 = func_001164E0(arg2);
                break;
            case 'J':
            case 'j':
                arg0->unk_2C = *++arg2;
                break;
            case 'R':
            case 'r':
                temp1 = func_001164E0(++arg2);
                arg0->unk_10 = (f32)temp1 / 1000.0f;
                func_00133550(D_0035F560, temp1);
                break;
            case '/':
                temp0 = '/';
                ++arg2;
                break;
            case ':':
                temp0 = ':';
                ++arg2;
                break;
            }
            do {
            } while (*++arg2 != ':');
            temp0 = *++arg2;
            if (!*arg4) {
                ++arg2;
            }
        }

        if (0.0f == arg0->unk_04 && temp0 == ' ') {
            do {
            } while ((temp0 = *arg2++) == ' ');
        }
        arg0->unk_04 += arg0->unk_0C;
        if (!*arg4) {
            if (arg0->unk_14) {
                arg0->unk_0C = arg0->unk_14;
            } else {
                temp4 = arg0->unk_1C;
                if (0.0f == temp4) {
                    if (D_0035FFB8 != 0) {
                        temp4 = D_005ACFF0[0];
                    } else {
                        temp4 = 1.0f;
                    }
                }
                temp2 = func_001ABE30(temp0);
                arg0->unk_0C = temp4 * D_005AD0C0[temp2];
            }
        }
    } else {
        *arg4 = 1;
        *arg3 = 0;
        return NULL;
    }
    *arg3 = temp0;
    return arg2;
}
