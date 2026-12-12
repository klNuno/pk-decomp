#include "common.h"

class unk_func_002F7DD0_0 {
public:
    virtual void unk_vf08();
};

class unk_func_002F7DD0_1 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10();
    virtual void unk_vf14();
    virtual void unk_vf18(s32, void *, s32);
};

typedef struct unk_func_002F7DD0_2 {
    u8 pad_00[0x1C];
    s32 unk_1C;
    unk_func_002F7DD0_1 *unk_20;
    u8 pad_24[0x40];
    unk_func_002F7DD0_0 *unk_64;
} unk_func_002F7DD0_2;

extern "C" {
void func_002FC630(unk_func_002F7DD0_2 *, s32, void *);
s32 func_0030C3D0(unk_func_002F7DD0_0 *);
void *func_0030C400(void);

static inline void func_002F7DD0_inl(unk_func_002F7DD0_2 *arg0, unk_func_002F7DD0_0 **arg1) {
    unk_func_002F7DD0_0 **slot = arg1;
    void *temp;

    if (arg0->unk_64 != NULL) {
        arg0->unk_64->unk_vf08();
    }
    arg0->unk_64 = *slot;
    temp = func_0030C400();
    arg0->unk_20->unk_vf18(arg0->unk_1C, temp, func_0030C3D0(arg0->unk_64));
}

void func_002F7DD0(unk_func_002F7DD0_2 *arg0, s32 arg1, void *arg2) {
    switch (arg1) {
    case 0x3EB:
        func_002F7DD0_inl(arg0, (unk_func_002F7DD0_0 **)arg2);
        break;
    default:
        func_002FC630(arg0, arg1, arg2);
        break;
    }
}
}
