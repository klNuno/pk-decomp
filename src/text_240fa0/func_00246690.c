/* profile: o0_301 */
#include "common.h"

typedef struct unk_func_00246690_0 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_00246690_0;

void func_00209E50(s32);
extern s32 D_0035F594;
extern s32 D_00360164;
extern s32 D_00360184;
extern s32 D_005AB800[];
extern unk_func_00246690_0 D_006053E0;
extern unk_func_00246690_0 D_006053F0;

void func_00246690(unk_func_00246690_0 *arg0, unk_func_00246690_0 *arg1, unk_func_00246690_0 *arg2, s64 arg3) {
    ((u32 *)&D_006053F0)[0] = ((u32 *)arg1)[0];
    ((u32 *)&D_006053F0)[1] = ((u32 *)arg1)[1];
    ((u32 *)&D_006053F0)[2] = ((u32 *)arg1)[2];
    ((u32 *)&D_006053E0)[0] = ((u32 *)arg2)[0];
    ((u32 *)&D_006053E0)[1] = ((u32 *)arg2)[1];
    ((u32 *)&D_006053E0)[2] = ((u32 *)arg2)[2];
    D_0035F594 = arg3;
    D_00360164 = D_005AB800[0];
    D_00360184 = 0;
    func_00209E50(arg0->unk_04);
}
