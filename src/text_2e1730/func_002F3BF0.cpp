/* profile: opt */
#include "func_002F3BF0.h"

typedef struct unk_func_002F3BF0_3 {
    u8 pad_00[0xC];
    void *unk_0C;
} unk_func_002F3BF0_3;

extern "C" {
extern unk_func_002F3BF0_3 *D_0032F73C[];
extern u8 D_0035C2B0[];
void func_00116450(void);
void func_00118218(void *, void *);
void func_002CEFD0(unk_func_002F3BF0_1 *, unk_func_002F3BF0_1 *);
}

inline void *operator new(unsigned int, void *p) { return p; }

extern "C" unk_func_002F3BF0_1 *func_002F3BF0(unk_func_002F3BF0_0 *arg0, unk_func_002F3BF0_1 *arg1, u8 arg2, u8 arg3, const unk_func_002F3BF0_2 &arg4) {
    unk_func_002F3BF0_1 *n;

    if (arg0->unk_00 > 0xFFFFFFFEU) {
        func_00118218(D_0032F73C[0]->unk_0C, D_0035C2B0);
        func_00116450();
    }
    n = (unk_func_002F3BF0_1 *)func_002D2BC0(0x44);
    new (n->unk_0C) unk_func_002F3BF0_2(arg4);
    n->unk_04 = 0;
    n->unk_00 = 0;
    n->unk_08 = (u32)arg1 | (n->unk_08 & 1);
    if (arg2) {
        arg1->unk_00 = n;
    } else {
        arg1->unk_04 = n;
    }
    arg0->unk_00++;
    func_002CEFD0(n, arg0->unk_04);
    if (arg3) {
        arg0->unk_0C = n;
    }
    return n;
}
