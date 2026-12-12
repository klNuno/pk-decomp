/* profile: o0_301 */
#include "func_001A4190.h"

u8 func_001A4310(void *);
u8 func_001A45A0(void *);
void func_001A4520(void *, u8);

void func_001A45C0(unk_func_001A4190_0 *arg0, u8 arg1) {
    s32 temp;

    temp = arg1 + func_001A4310(arg0->unk_04);
    if (temp <= func_001A45A0(arg0->unk_04)) {
        func_001A4520(arg0->unk_04, arg1 + func_001A4310(arg0->unk_04));
    } else {
        func_001A4520(arg0->unk_04, func_001A45A0(arg0->unk_04));
    }
}
