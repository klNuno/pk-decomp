/* profile: o0_301 */
#include "func_001A4190.h"

u8 func_001A4310(void *);
void func_001A4520(void *, u8);

u8 func_001A4690(unk_func_001A4190_0 *arg0, u8 arg1) {
    if (func_001A4310(arg0->unk_04) - arg1 > 0) {
        func_001A4520(arg0->unk_04, func_001A4310(arg0->unk_04) - arg1);
    } else {
        func_001A4520(arg0->unk_04, 0);
    }
    func_001A4330(arg0, 0);
    return func_001A4310(arg0->unk_04);
}
