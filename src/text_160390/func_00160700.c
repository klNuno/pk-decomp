/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[2];
    s16 unk_02;
} unk_func_00160700_0;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u8 unk_08;
    s32 unk_0C;
    u8 unk_10;
    s32 unk_14;
    u8 unk_18;
    s32 unk_1C;
    u8 unk_20;
} unk_func_00160700_1;

typedef struct {
    unk_func_00160700_1 unk_00[3];
    u8 pad_6C[0x33C - 0x6C];
} unk_func_00160700_2;

extern s32 D_0035F9F0[2];
extern unk_func_00160700_2 D_00369280[];


#define UNK_MIN1(a) ((1.0f < (a)) ? 1.0f : (a))
#define UNK_MAX0(a) ((0.0f > (a)) ? 0.0f : (a))

s16 func_00160700(u32 arg0, unk_func_00160700_0 *arg1, f32 arg2, f32 arg3,
                  f32 arg4, f32 arg5, f32 arg6, f32 arg7)
{
    s16 i;
    s16 temp;
    s16 unk_00 = -1;
    unk_func_00160700_1 *unk_01;
    u8 unk_02 = 0;

    if (arg1 == NULL || D_0035F9F0[arg1->unk_02] == 0) {
        return -1;
    }
    temp = arg1->unk_02;
    for (i = 0; i < 3 && unk_00 == -1; i++) {
        if (D_00369280[temp].unk_00[i].unk_04 < arg0) {
            unk_00 = i;
        }
    }
    if (unk_00 == -1) {
        return -1;
    }

    unk_01 = &D_00369280[temp].unk_00[unk_00];
    unk_01->unk_00 = 0;
    unk_01->unk_04 = 0;
    unk_01->unk_08 = 0;
    unk_01->unk_0C = 0;
    unk_01->unk_10 = 0;
    unk_01->unk_14 = 0;
    unk_01->unk_18 = 0;
    unk_01->unk_1C = 0;
    unk_01->unk_00 = -1;

    if (!(arg2 <= 1.0f)) {
        unk_02 |= 2;
        arg2 -= 2.0f;
    }
    arg2 = UNK_MAX0(UNK_MIN1(arg2));
    arg3 = UNK_MAX0(arg3);
    if (!(arg4 <= 1.0f)) {
        unk_02 |= 4;
        arg4 -= 2.0f;
    }
    arg4 = UNK_MAX0(UNK_MIN1(arg4));
    if (!(arg6 <= 1.0f)) {
        unk_02 |= 8;
        arg6 -= 2.0f;
    }
    arg6 = UNK_MAX0(UNK_MIN1(arg6));
    arg7 = UNK_MAX0(arg7);

    unk_01->unk_08 = (u32)(255.0f * arg2);
    unk_01->unk_0C = (u32)(1000.0f * arg3);
    unk_01->unk_10 = (u32)(255.0f * arg4);
    unk_01->unk_14 = (u32)(1000.0f * arg5);
    unk_01->unk_20 = unk_02;
    if (arg5 < 0.0f) {
        unk_01->unk_18 = 0;
        unk_01->unk_1C = 0;
    } else {
        unk_01->unk_18 = (u32)(255.0f * arg6);
        unk_01->unk_1C = (u32)(1000.0f * arg7);
    }
    unk_01->unk_00 = arg0;
    if (unk_01->unk_14 >= 0) {
        unk_01->unk_04 = unk_01->unk_1C + (unk_01->unk_14 + ((s32)unk_01->unk_00 + unk_01->unk_0C));
    } else {
        unk_01->unk_04 = -1;
    }
    return unk_00;
}
