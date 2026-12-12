/* profile: o0_p */
#include "common.h"

typedef struct unk_func_0019D9C0_0 {
    union {
        u64 value;
        u32 words[2];
    } unk_00;
    u64 unk_08;
} unk_func_0019D9C0_0;

s16 func_0012A1B0(s16, unk_func_0019D9C0_0 *);
extern s16 D_005AB7FC[];
extern u32 D_005AB800[];
extern s32 D_005AB84C[];
extern unk_func_0019D9C0_0 D_005AB858 __attribute__((aligned(8)));
extern unk_func_0019D9C0_0 D_005AB868 __attribute__((aligned(8)));
extern u32 D_005AB878[];

void func_0019D9C0(void) {
    unk_func_0019D9C0_0 t;
    u32 d;

    func_0012A1B0(D_005AB7FC[0], &t);
    if (t.unk_08 == D_005AB858.unk_08) {
        d = (u32)t.unk_00.value - (u32)D_005AB858.unk_00.value;
    } else if (t.unk_00.value >= D_005AB858.unk_00.value) {
        d = (u32)t.unk_00.value - (u32)D_005AB858.unk_00.value;
    } else {
        d = t.unk_00.words[0] + (0U - (u32)D_005AB858.unk_00.value);
    }
    D_005AB868 = t;
    D_005AB84C[0] = d / D_005AB878[0] + D_005AB800[0];
}
