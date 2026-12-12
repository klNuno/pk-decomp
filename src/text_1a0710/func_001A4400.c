/* profile: o0_301 */
#include "func_001A4190.h"

u8 func_001A41C0(void *);
void func_001A4290(void *, u8);

u8 func_001A4400(unk_func_001A4190_0 *arg0, u8 arg1) {
    if (func_001A41C0(arg0->unk_04) - arg1 > 0) {
        func_001A4290(arg0->unk_04, func_001A41C0(arg0->unk_04) - arg1);
    } else {
        func_001A4290(arg0->unk_04, 0);
    }
    return func_001A41C0(arg0->unk_04);
}
