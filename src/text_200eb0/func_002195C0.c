/* profile: o0_301_p */
#include "common.h"

s32 *fn_p_stEvalTree(s32, s32 *, u32 *);

s32 *func_002195C0(s32 arg0, s32 *arg1, u32 *arg2) {
    u32 result;
    u32 a;
    u32 b;
    s32 type;
    u32 offset;
    u32 first[4];
    u32 second[4];

    type = arg1[-2];
    result = 0;
    offset = 0;
    arg1 = fn_p_stEvalTree(arg0, arg1, first);
    a = first[0];
    if (type == 0x165) {
        result = *(u32 *)(a + offset);
    } else {
        arg1 = fn_p_stEvalTree(arg0, arg1, second);
        b = second[0];
        switch (type) {
        case 0x15D:
            result = a ^ b;
            break;
        case 0x15E:
            result = a & b;
            break;
        case 0x15F:
            result = a | b;
            break;
        case 0x161:
            result = a / b;
            break;
        case 0x162:
            result = a * b;
            break;
        case 0x163:
            result = a + b;
            break;
        case 0x164:
            result = a - b;
            break;
        }
    }
    arg2[0] = result;
    arg2[3] = 7;
    return arg1;
}
