/* profile: opt_noprop */
#include "func_003079A0.h"

struct unk_func_003078A0_0 {
    s32 unk_00;
    virtual s32 unk_vf08();
    virtual u32 unk_vf0C(s32, u32, u32);
};

typedef struct {
    u8 pad_00[0xE];
    u16 unk_0E;
} unk_func_003078A0_1;

typedef struct {
    s32 unk_00;
    u32 unk_04;
    unk_func_003078A0_1 *unk_08;
} unk_func_003078A0_2;

extern "C" {
void func_003078A0(unk_func_003079A0_0 *arg0, unk_func_003078A0_2 *arg1, s32 arg2, s32 *arg3) {
    u32 result;

    unk_func_003078A0_0 *receiver = arg0->unk_04;
    s32 first = arg1->unk_00;
    result = receiver->unk_vf0C(first, arg1->unk_08->unk_0E, arg1->unk_04);
    if (arg3 != 0) {
        if (arg0->unk_04->unk_vf08() != 0) {
            *arg3 = 1;
        } else {
            *arg3 = 0;
        }
    }
    if (result != arg1->unk_04) {
        arg1->unk_04 = result;
    }
}
}
