/* profile: o0_301 */
#include "common.h"

typedef struct {
    s32 unk_00;
    u8 pad_04[2];
    u8 unk_06;
    u8 unk_07;
} unk_fn_p_stIfKeyWord_0;

typedef struct {
    s32 unk_00;
    u8 pad_04[8];
    s32 unk_0C;
} unk_fn_p_stIfKeyWord_1;

unk_fn_p_stIfKeyWord_0 *fn_p_stEvalTree(s32, unk_fn_p_stIfKeyWord_0 *, unk_fn_p_stIfKeyWord_1 *);
unk_fn_p_stIfKeyWord_0 *func_002206F0(unk_fn_p_stIfKeyWord_0 *, unk_fn_p_stIfKeyWord_0 *);
extern s8 D_0035FF80;

unk_fn_p_stIfKeyWord_0 *fn_p_stIfKeyWord(s32 arg0, unk_fn_p_stIfKeyWord_0 *arg1, unk_fn_p_stIfKeyWord_1 *arg2) {
    unk_fn_p_stIfKeyWord_0 *node;
    s8 skip;
    s8 neg;
    u32 type;

    node = arg1 - 1;
    skip = 0;
    neg = 0;
    type = node->unk_00;
    if (type == 0) {
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
    } else {
        switch (type) {
        case 0:
            break;
        case 8:
            neg = 1;
        case 2:
            skip = D_0035FF80 & 1;
            goto test;
        case 9:
            neg = 1;
        case 3:
            skip = D_0035FF80 & 3;
            goto test;
        case 10:
            neg = 1;
        case 4:
            skip = D_0035FF80 & 7;
            goto test;
        case 11:
            neg = 1;
        case 5:
            skip = D_0035FF80 & 0xF;
            goto test;
        case 12:
            neg = 1;
        case 6:
            skip = D_0035FF80 & 0x1F;
            goto test;
        case 13:
            neg = 1;
        case 7:
            skip = D_0035FF80 & 0x3F;
        test:
            if (skip) {
                arg2->unk_00 = 0;
                arg1 = func_002206F0(node, arg1);
            } else {
                arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
                if (neg) {
                    arg2->unk_00 = arg2->unk_00 ? 0 : 1;
                }
            }
            break;
        case 1:
            arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
            arg2->unk_00 = arg2->unk_00 ? 0 : 1;
            break;
        }
    }
    if (arg2->unk_00) {
        arg1++;
    } else {
        if (arg1->unk_07 != 8) {
            arg1 = func_002206F0(arg1, node);
        }
        if (arg1->unk_06 == node->unk_06 && arg1->unk_07 == 0 && arg1->unk_00 == 0x11) {
            arg1++;
        }
    }
    arg2->unk_00 = 0;
    arg2->unk_0C = 0x14;
    return arg1;
}
