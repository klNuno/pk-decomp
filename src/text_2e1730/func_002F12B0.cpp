/* profile: opt_300 */
#include "common.h"

extern "C" {
s32 func_002CEA20(s32 *);
s32 func_002CEAF0(void *, s32, s32, s32, s32);
}

class unk_func_002F12B0_2 {
public:
    s32 *unk_00;
    bool operator==(const unk_func_002F12B0_2 &o) const {
        bool r = false;
        s32 t;
        if (*unk_00 == (t = *o.unk_00)) {
            if (func_002CEAF0((void *)this, 0, *unk_00, func_002CEA20(o.unk_00), t) == 0) {
                r = true;
            }
        }
        return r;
    }
};

typedef struct unk_func_002F12B0_1 {
    u8 pad_00[0x10];
    void *unk_10;
} unk_func_002F12B0_1;

typedef struct unk_func_002F12B0_0 {
    u8 pad_00[0x10];
    u8 unk_10[0x10];
    u8 unk_20[0x10];
    unk_func_002F12B0_2 unk_30;
} unk_func_002F12B0_0;

extern "C" {
unk_func_002F12B0_1 *func_002F1260(void *);
void func_002F1920(unk_func_002F12B0_1 **, u8 *, unk_func_002F12B0_2 *);

void *func_002F12B0(unk_func_002F12B0_0 *arg0, unk_func_002F12B0_2 *arg1) {
    unk_func_002F12B0_1 *sp68;
    unk_func_002F12B0_1 *sp6C;
    unk_func_002F12B0_2 *h = &arg0->unk_30;

    if (*h == *arg1) {
        return arg0;
    }
    func_002F1920(&sp68, arg0->unk_10, arg1);
    if (sp68 != func_002F1260(arg0->unk_10)) {
        return sp68->unk_10;
    }
    func_002F1920(&sp6C, arg0->unk_20, arg1);
    return sp6C != func_002F1260(arg0->unk_20) ? sp6C->unk_10 : NULL;
}
}
