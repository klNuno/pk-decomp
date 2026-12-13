#include "func_003014B0.h"

extern "C" {
s32 func_002D0B50(const unk_func_00301640_3 *);
s32 func_002D0B40(const unk_func_00301640_3 *);
s32 func_002CEAF0(const unk_func_00301640_3 *, s32, s32, s32, s32);
extern u8 D_0035F788;
extern u8 D_0035F78C;
}

inline bool unk_less(const unk_func_00301640_3 &a, const unk_func_00301640_3 &b) {
    return func_002CEAF0(&a, 0, func_002D0B50(&a), func_002D0B40(&b), func_002D0B50(&b)) < 0;
}

extern "C" {
unk_func_003014B0_0 func_003014B0(unk_func_00301640_5 *arg1, const unk_func_00301640_3 &arg2) {
    unk_func_00301640_4 *found;
    bool left;
    unk_func_00301640_4 *parent;
    unk_func_00301640_4 *node;
    bool all;

    left = true;
    parent = (unk_func_00301640_4 *)&arg1->unk_04;
    node = arg1->unk_04;
    found = 0;
    all = true;
    while (node != 0) {
        parent = node;
        if (unk_less(arg2, node->unk_0C)) {
            node = node->unk_00;
            left = true;
        } else {
            found = node;
            node = node->unk_04;
            left = false;
            all = false;
        }
    }
    if (found == 0 || unk_less(found->unk_0C, arg2)) {
        return unk_func_003014B0_0(func_00301640(arg1, parent, left, all, &arg2), D_0035F788);
    }
    return unk_func_003014B0_0(found, D_0035F78C);
}
}
