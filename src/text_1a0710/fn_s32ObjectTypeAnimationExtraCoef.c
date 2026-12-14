/* profile: o0_301_p */
#include "common.h"

typedef struct {
    union { f32 unk_00; u32 unk_01; } unk_00;
    union { f32 unk_00; u32 unk_01; } unk_04;
    union { f32 unk_00; u32 unk_01; } unk_08;
} unk_fn_s32ObjectTypeAnimationExtraCoef_0;

typedef struct {
    u8 pad_00[0x3C];
    unk_fn_s32ObjectTypeAnimationExtraCoef_0 unk_3C;
} unk_fn_s32ObjectTypeAnimationExtraCoef_1;

typedef struct {
    u8 pad_00[8];
    void *unk_08;
} unk_fn_s32ObjectTypeAnimationExtraCoef_2;

typedef struct { u32 unk_00; u32 unk_04; u32 unk_08; } unk_fn_s32ObjectTypeAnimationExtraCoef_3;

s32 func_001971C0(void *);
void *HIE_fn_hGetSuperObjectFather(void *);
unk_fn_s32ObjectTypeAnimationExtraCoef_2 *HIE_fn_hGetSuperObjectObject(void *);
unk_fn_s32ObjectTypeAnimationExtraCoef_1 *func_001B84B0(void *);
f32 func_00151360(f32);
f32 func_001E60E0(f32);

#define UNK_001A84D0(arg) \
    func_001E60E0(func_00151360((arg).unk_00.unk_00) + \
                  func_00151360((arg).unk_04.unk_00) + \
                  func_00151360((arg).unk_08.unk_00))

void fn_s32ObjectTypeAnimationExtraCoef(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 *arg4)
{
    unk_fn_s32ObjectTypeAnimationExtraCoef_0 temp_70;
    s32 temp_0;
    s32 temp_1;
    s32 temp_2;
    void *temp_3;
    unk_fn_s32ObjectTypeAnimationExtraCoef_1 *temp_4;

    if (func_001971C0(arg0) != 2) {
        temp_3 = HIE_fn_hGetSuperObjectFather(arg0);
        while (temp_3 != NULL && func_001971C0(temp_3) != 2) {
            temp_3 = HIE_fn_hGetSuperObjectFather(temp_3);
        }
        arg0 = temp_3;
        if (arg0 == NULL) {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
            return;
        }
    }

    temp_0 = 0;
    while (arg2 != NULL && temp_0 == 0) {
        if (HIE_fn_hGetSuperObjectObject(arg0)->unk_08 == NULL) {
            *arg2 = 0;
            break;
        }
        if ((temp_4 = func_001B84B0(HIE_fn_hGetSuperObjectObject(arg0)->unk_08)) == NULL) {
            *arg2 = 0;
            break;
        }
        ((unk_fn_s32ObjectTypeAnimationExtraCoef_3 *)&temp_70)->unk_00 =
            ((unk_fn_s32ObjectTypeAnimationExtraCoef_3 *)((u8 *)temp_4 + 0x3C))->unk_00;
        ((unk_fn_s32ObjectTypeAnimationExtraCoef_3 *)&temp_70)->unk_04 =
            ((unk_fn_s32ObjectTypeAnimationExtraCoef_3 *)((u8 *)temp_4 + 0x3C))->unk_04;
        ((unk_fn_s32ObjectTypeAnimationExtraCoef_3 *)&temp_70)->unk_08 =
            ((unk_fn_s32ObjectTypeAnimationExtraCoef_3 *)((u8 *)temp_4 + 0x3C))->unk_08;
        temp_0 = (s32)(
            (f32)((s32)UNK_001A84D0(temp_70) << 16) +
            65536.0f * (UNK_001A84D0(temp_70) - (f32)(s32)UNK_001A84D0(temp_70)));
        if (temp_0 > 0xC80000) {
            temp_0 = 0xC80000;
        } else if (temp_0 < 0x1999) {
            temp_0 = 0x1999;
        }
        *arg2 = temp_0 >> 7;
    }

    temp_1 = 0;
    while (arg4 != NULL && temp_1 == 0) {
        temp_1 = 0x10000;
        if (temp_1 > 0x7F0000) {
            temp_1 = 0x7F0000;
        } else if (temp_1 < 0) {
            break;
        }
        *arg4 = temp_1;
    }

    temp_2 = 0;
    while (arg3 != NULL && temp_2 == 0) {
        temp_2 = 0x10000;
        if (temp_2 > 0x7F0000) {
            temp_2 = 0x7F0000;
        } else if (temp_2 < 0) {
            break;
        }
        *arg3 = temp_2;
    }
}
