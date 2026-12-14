/* profile: opt */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_0014DC70_0;

typedef struct {
    f32 unk_00;
    unk_func_0014DC70_0 unk_04;
    unk_func_0014DC70_0 unk_10;
    u8 pad_1C[4];
    s32 unk_20;
    u8 pad_24[0x18];
    unk_func_0014DC70_0 unk_3C;
    u8 pad_48[0x20];
} unk_func_0014DC70_1;

extern void func_00155EC0(void *, unk_func_0014DC70_0 *);
extern s32 func_00161FF0(s32);
extern s32 func_00162090(s32);
extern u16 func_00162330(s32);
extern s32 func_0019DB60(unk_func_0014DC70_1 *, s32, void *, void *);
extern unk_func_0014DC70_1 *D_0035F3C4;

s32 func_0014DC70(unk_func_0014DC70_1 *arg0, s32 arg1, void *arg2, void *arg3) {
    unk_func_0014DC70_0 spA0;
    unk_func_0014DC70_0 spB0;
    s32 temp = 0;
    s32 temp3;
    s32 i;
    unk_func_0014DC70_1 *p;
    unk_func_0014DC70_1 *temp2;

    temp2 = 0;
    func_00155EC0(arg2, &spA0);
    func_00155EC0(arg3, (unk_func_0014DC70_0 *)&spB0);
    temp3 = func_0019DB60(D_0035F3C4, arg1, arg2, arg3);
    for (i = 0; i < temp3; i++) {
        s32 temp4;
        s32 temp5;
        p = &D_0035F3C4[i];
        temp4 = 0;
        temp5 = p->unk_20;
        if (func_00162090(temp5)) {
            s32 temp6 = func_00161FF0(temp5);
            if (temp6 != -1) {
                temp4 = (func_00162330(temp6) & 0xC000) != 0;
            }
        }

        if (!temp4) {
            f32 *temp7 = &spB0.unk_04;
            f32 *temp8 = &spB0.unk_08;
            spB0.unk_00 = p->unk_10.unk_00 - spA0.unk_00;
            *temp7 = p->unk_10.unk_04 - spA0.unk_04;
            *temp8 = p->unk_10.unk_08 - spA0.unk_08;
            if (spB0.unk_00 * p->unk_04.unk_00 + *temp7 * p->unk_04.unk_04 + *temp8 * p->unk_04.unk_08 <= 0.0f) {
                if (!(p->unk_00 < 0.0f)) {
                    if (p->unk_3C.unk_00 * p->unk_04.unk_00 + p->unk_3C.unk_04 * p->unk_04.unk_04 +
                        p->unk_3C.unk_08 * p->unk_04.unk_08 <= -0.005f) {
                        *arg0 = *p;
                        return 1;
                    }
                } else {
                    temp2 = p;
                    temp = 1;
                }
            }
        }
    }
    if (temp) {
        *arg0 = *temp2;
        return 1;
    }
    return 0;
}
