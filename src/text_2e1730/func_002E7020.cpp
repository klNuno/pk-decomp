/* profile: opt_noprop */
#include "common.h"

class unk_func_002E7020_0 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10(s32, void *);
};

extern "C" {
void *func_002D2BC0(s32);
void *func_002E8620(void *, s32);
extern unk_func_002E7020_0 *D_0036069C;

void *func_002E7020(s32 arg0) {
    void *result;

    result = func_002D2BC0(0x44);
    result = result ? func_002E8620(result, arg0) : result;
    if (D_0036069C != 0) {
        D_0036069C->unk_vf10(arg0, result);
    }
    return result;
}
}
