#include "func_00269C40.h"

void func_00269D20(unk_func_00269D20_1 *arg0) {
    u32 i;
    unk_func_00269D20_0 *p;

    p = (unk_func_00269D20_0 *)func_00267EB0(arg0->unk_70);
    if (p == 0) {
        func_0011B418(D_0034EB50);
        arg0->unk_00 |= 1;
    } else {
        for (i = 0; i < arg0->unk_74; i++) {
            if (!(p->unk_64 <= 0.0f)) {
                func_00167A70(255.0f * p->unk_64);
                func_00190990(D_003602C8, p->unk_0C, p->unk_18, p->unk_24, p->unk_30,
                              p->unk_54, p->unk_58, arg0->unk_0C, p->unk_5C, p->unk_60);
                p->unk_6C = 1;
            }
            p++;
        }
    }
}
