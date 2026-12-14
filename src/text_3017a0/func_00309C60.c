/* profile: opt_noprop */
#include "common.h"

typedef struct {
    void *unk_00;
    s32 unk_04;
} unk_func_00309C60_1;

typedef struct {
    unk_func_00309C60_1 *unk_00;
    void *unk_04;
    s32 unk_08;
    u8 pad_0C[0xC];
    s32 unk_18;
    s32 unk_1C;
    u8 unk_20;
    u8 pad_21[3];
    u8 unk_24[4];
} unk_func_00309C60_0;

void func_00304B00(unk_func_00309C60_0 *);
void func_00307A60(s32, s32);
void func_0030C380(void *, s32);
extern u8 D_0035E9A0[];
extern u8 D_0035E9B4[];
extern u8 D_0035F080[];
extern u8 D_0035F09C[];
extern u8 D_0035F7AC;
extern u8 D_003607E8;
extern s32 D_003607EC;
extern s32 D_007C9240[];

unk_func_00309C60_0 *func_00309C60(unk_func_00309C60_0 *arg0, s32 arg1) {
    s32 m1;
    if (arg0 != NULL) {
        arg0->unk_04 = D_0035F080;
        arg0->unk_00->unk_00 = D_0035F09C;
        arg0->unk_00->unk_04 = arg0->unk_24 - (u8 *)arg0->unk_00;
        m1 = -1;
        if (arg0->unk_08 != m1 && (D_003607E8 == 0 || D_0035F7AC == 0 || arg0->unk_1C != 0)) {
            if (arg0->unk_20 != 0 && D_003607EC != 0) {
                D_007C9240[arg0->unk_08]--;
                arg0->unk_08 = -1;
                arg0->unk_18 = 0;
                arg0->unk_20 = 0;
            } else if (arg0->unk_08 != -1) {
                func_00307A60(arg0->unk_08, m1);
                arg0->unk_08 = -1;
                arg0->unk_18 = 0;
            }
        }
        if (arg0 != NULL) {
            arg0->unk_04 = D_0035E9A0;
            arg0->unk_00->unk_00 = D_0035E9B4;
            arg0->unk_00->unk_04 = (u8 *)&arg0->unk_08 - (u8 *)arg0->unk_00;
        }
        if (arg1 != 0) {
            func_0030C380(arg0->unk_24, 0);
        }
        if ((s16)arg1 > 0) {
            func_00304B00(arg0);
        }
    }
    return arg0;
}
