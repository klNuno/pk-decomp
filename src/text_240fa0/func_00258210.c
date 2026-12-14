/* profile: o0 */
#include "common.h"

typedef struct unk_func_00258210_0 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_00258210_0;

void func_00209E50(s32);
extern s32 D_0035F594;
extern s32 D_00360164;
extern s32 D_00360180;
extern s32 D_00360184;
extern s32 D_005AB800[];
extern s32 D_006053E0[];
extern s32 D_006053F0[];

void func_00258210(s32 arg0, unk_func_00258210_0 *arg1, unk_func_00258210_0 *arg2, s64 arg3) {
    ((unk_func_00258210_0 *)(u32)D_006053F0)->unk_00 = arg1->unk_00;
    ((unk_func_00258210_0 *)(u32)D_006053F0)->unk_04 = arg1->unk_04;
    ((unk_func_00258210_0 *)(u32)D_006053F0)->unk_08 = arg1->unk_08;
    ((unk_func_00258210_0 *)(u32)D_006053E0)->unk_00 = arg2->unk_00;
    ((unk_func_00258210_0 *)(u32)D_006053E0)->unk_04 = arg2->unk_04;
    ((unk_func_00258210_0 *)(u32)D_006053E0)->unk_08 = arg2->unk_08;
    D_0035F594 = arg3;
    D_00360164 = D_005AB800[0];
    D_00360184 = 0;
    D_00360180 = 0;
    func_00209E50(arg0);
}
