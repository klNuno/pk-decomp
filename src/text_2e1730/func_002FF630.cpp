/* profile: opt_300 */
#include "common.h"

class unk_func_002FF630_0 {
public:
    s32 unk_00;
    virtual void unk_vf08(s8 *, s32, s32);
};

extern "C" {
s8 func_002FF720(void *);

void func_002FF630(void *arg0, void *arg1, unk_func_002FF630_0 *arg2) {
    s8 value;

    value = func_002FF720(arg1);
    arg2->unk_vf08((s8 *)(u32)&value, 1, 1);
}
}
