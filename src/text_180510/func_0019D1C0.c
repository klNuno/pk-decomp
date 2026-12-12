/* profile: o0 */
#include "common.h"

s32 func_0012AA40(void);
s16 func_0012A820(s16);
u64 func_0012AC60(s32);
extern s16 D_005AB7FC[];
extern u32 D_005AB878[];

void func_0019D1C0(void) {
    func_0012AA40();
    D_005AB7FC[0] = func_0012A820(1);
    D_005AB878[0] = (u32)(func_0012AC60(1) / 1000);
}
