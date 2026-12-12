/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_002383A0_0 {
    struct unk_func_002383A0_0 *unk_00;
    u8 pad_04[8];
    void *unk_0C;
    u32 unk_10;
} unk_func_002383A0_0;

typedef union {
    unk_func_002383A0_0 **list;
    void *ptr;
    u32 words[4];
} unk_func_002383A0_1;

s32 *fn_p_stEvalTree(s32, s32 *, unk_func_002383A0_1 *);

s32 *func_002383A0(s32 arg0, s32 *arg1) {
    unk_func_002383A0_0 *it;
    s32 i;
    unk_func_002383A0_0 *found;
    u32 flags;
    unk_func_002383A0_0 *next;
    unk_func_002383A0_0 *next2;
    unk_func_002383A0_0 *next3;
    unk_func_002383A0_0 **list;
    void *ptr;
    unk_func_002383A0_1 temp;
    s32 mode;
    unk_func_002383A0_0 *first;
    unk_func_002383A0_0 *first2;
    unk_func_002383A0_0 *first3;

    arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
    list = temp.list;
    arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
    ptr = temp.ptr;
    flags = 0;
    arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
    flags = temp.words[0];
    arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
    mode = (u8)temp.words[0];
    i = -1;
    found = NULL;
    i = 0;
    first = it = *list;
    while (it) {
        if (it->unk_0C == ptr) {
            found = it;
            break;
        }
        i++;
        next = it = it->unk_00;
        (void)next;
    }
    if (mode == 2) {
        i = 0;
        first2 = it = *list;
        while (it) {
            it->unk_10 &= ~flags;
            i++;
            next2 = it = it->unk_00;
            (void)next2;
        }
    }
    if (mode == 3) {
        i = 0;
        first3 = it = *list;
        while (it) {
            it->unk_10 = 0;
            i++;
            next3 = it = it->unk_00;
            (void)next3;
        }
    }
    if (!found) {
        return arg1;
    }
    switch (mode) {
    case 0:
    case 2:
        found->unk_10 |= flags;
        break;
    case 1:
    case 3:
        found->unk_10 = flags;
        break;
    case 4:
        found->unk_10 &= ~flags;
        break;
    case 5:
        found->unk_10 = 0;
        break;
    }
    return arg1;
}
