/* profile: opt_300 */
#include "common.h"

typedef struct {
    void *unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_00308FD0_0;

typedef struct {
    unk_func_00308FD0_0 *unk_00;
    void *unk_04;
    s32 unk_08;
    void *unk_0C;
    u8 pad_10[4];
    unk_func_00308FD0_0 *unk_14;
    void *unk_18;
} unk_func_00308FD0_1;

extern u8 D_0035E9A0[];
extern u8 D_0035E9B4[];
extern u8 D_0035EFA0[];
extern u8 D_0035EFBC[];
extern u8 D_0035EFD0[];
extern u8 D_0035F120[];

unk_func_00308FD0_1 *func_00308FD0(unk_func_00308FD0_1 *arg0, s16 arg1) {
    if (arg1 != 0) {
        arg0->unk_14 = (unk_func_00308FD0_0 *)&arg0->unk_0C;
        arg0->unk_00 = (unk_func_00308FD0_0 *)&arg0->unk_14;
        arg0->unk_0C = D_0035F120;
        arg0->unk_18 = D_0035E9A0;
        arg0->unk_14->unk_00 = D_0035E9B4;
        arg0->unk_14->unk_04 = (u8 *)&arg0->unk_14 + 8 - (u8 *)arg0->unk_14;
    }
    arg0->unk_04 = D_0035EFA0;
    arg0->unk_00->unk_04 = (s32)D_0035EFD0;
    *(void **)arg0->unk_00->unk_00 = D_0035EFBC;
    ((unk_func_00308FD0_0 *)arg0->unk_00->unk_00)->unk_04 = (u8 *)&arg0->unk_0C - (u8 *)arg0->unk_00->unk_00;
    arg0->unk_00->unk_08 = (u8 *)&arg0->unk_14 - (u8 *)arg0->unk_00;
    arg0->unk_08 = 0;
    return arg0;
}
