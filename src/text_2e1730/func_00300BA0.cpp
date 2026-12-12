#include "common.h"

typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
} unk_func_00300BA0_0;

class unk_func_00300BA0_1 {
public:
    s32 unk_00;
    virtual void unk_vf08(u32 *, s32, s32);
};

extern "C" {
s32 func_002EA770(s32);
s32 func_002EA780();
s32 func_002F2390(s32);
void func_002F51B0(...);
extern char D_0035C728[];

void func_00300BA0(s32 arg0, unk_func_00300BA0_0 *arg1, unk_func_00300BA0_1 *arg2) {
    u32 temp;

    if (arg1->unk_18 == 0) {
        func_002F51B0(D_0035C728, arg2);
    } else {
        func_002F51B0(func_002F2390(arg1->unk_18) + 4, arg2);
    }
    temp = (u32)&arg1->unk_18;
    if (func_002EA770(func_002EA780()) == 1) {
        temp = (temp << 24) | (((temp << 8) & 0xFF0000) | ((temp >> 24) | ((temp >> 8) & 0xFF00)));
    }
    arg2->unk_vf08((u32 *)(u32)&temp, 4, 1);
}
}
