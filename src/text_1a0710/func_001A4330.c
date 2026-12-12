/* profile: o0_301 */
#include "func_001A4190.h"

u8 func_001A41C0(void *);
void func_001A4290(void *, u8);
u8 func_001A4310(void *);

void func_001A4330(unk_func_001A4190_0 *arg0, u8 arg1) {
    if (arg1 + func_001A41C0(arg0->unk_04) <= func_001A4310(arg0->unk_04)) {
        func_001A4290(arg0->unk_04, arg1 + func_001A41C0(arg0->unk_04));
    } else {
        func_001A4290(arg0->unk_04, func_001A4310(arg0->unk_04));
    }
}
