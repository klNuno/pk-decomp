#include "common.h"

typedef struct unk_func_002FA020_0 {
    struct unk_func_002FA020_0 *unk_00;
    struct unk_func_002FA020_0 *unk_04;
    u8 pad_08[4];
    u32 unk_0C;
} unk_func_002FA020_0;

struct unk_func_002FA020_1 {
    unk_func_002FA020_0 *unk_00;
    unk_func_002FA020_1(unk_func_002FA020_0 *a) : unk_00(a) {}
};

struct unk_func_002FA020_2 {
    u32 unk_00;
    s32 unk_04;
};

extern "C" {
unk_func_002FA020_0 *func_002FA0D0(void *, void *, bool, bool, const unk_func_002FA020_2 &);

void func_002FA020(unk_func_002FA020_1 *arg0, unk_func_002FA020_0 *arg1, const unk_func_002FA020_2 &arg2) {
    bool left = true;
    unk_func_002FA020_0 *parent = (unk_func_002FA020_0 *)&arg1->unk_04;
    unk_func_002FA020_0 *node = arg1->unk_04;
    bool all = true;

    while (node != 0) {
        parent = node;
        if (arg2.unk_00 < node->unk_0C) {
            node = node->unk_00;
            left = true;
        } else {
            node = node->unk_04;
            left = false;
            all = false;
        }
    }
    arg0->unk_00 = func_002FA0D0(arg1, parent, left, all, arg2);
}
}
