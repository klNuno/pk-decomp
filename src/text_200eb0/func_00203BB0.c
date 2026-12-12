/* profile: o0 */
#include "common.h"

typedef struct {
    union {
        f32 f;
        s32 i;
        struct {
            f32 x, y, z;
        } v;
    } value;
    s32 type;
} __attribute__((aligned(16))) unk_func_00203BB0_0;

extern unk_func_00203BB0_0 D_00605320;
extern unk_func_00203BB0_0 D_00605330;
s32 *fn_p_stEvalTree(s32, s32 *, unk_func_00203BB0_0 *);

s32 *func_00203BB0(s32 arg0, s32 *arg1, s32 *result) {
    unk_func_00203BB0_0 a = D_00605320;
    unk_func_00203BB0_0 b = D_00605330;
    s32 type;
    s32 op;
    f32 x;
    f32 y;

    op = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, &a);
    arg1 = fn_p_stEvalTree(arg0, arg1, &b);
    type = a.type;
    if (type == b.type) {
        if (type == 8) {
            x = a.value.f;
            y = b.value.f;
        } else if (type == 0x15) {
            switch (op) {
            case 4:
                *result = a.value.v.x == b.value.v.x && a.value.v.y == b.value.v.y && a.value.v.z == b.value.v.z;
                break;
            case 5:
                *result = !(a.value.v.x == b.value.v.x && a.value.v.y == b.value.v.y && a.value.v.z == b.value.v.z);
                break;
            default:
                *result = 0;
                break;
            }
            return arg1;
        } else {
            switch (op) {
            case 4:
                *result = a.value.i == b.value.i;
                break;
            case 5:
                *result = a.value.i != b.value.i;
                break;
            case 6:
                *result = a.value.i < b.value.i;
                break;
            case 7:
                *result = a.value.i > b.value.i;
                break;
            case 8:
                *result = a.value.i <= b.value.i;
                break;
            case 9:
                *result = a.value.i >= b.value.i;
                break;
            default:
                *result = 0;
                break;
            }
            return arg1;
        }
    } else if (type == 8) {
        x = a.type == 8 ? a.value.f : (f32)a.value.i;
        y = (f32)b.value.i;
    } else {
        x = (f32)a.value.i;
        y = b.type == 8 ? b.value.f : (f32)b.value.i;
    }
    switch (op) {
    case 4:
        *result = x == y;
        break;
    case 5:
        *result = x != y;
        break;
    case 6:
        *result = x < y;
        break;
    case 7:
        *result = x > y;
        break;
    case 8:
        *result = x <= y;
        break;
    case 9:
        *result = x >= y;
        break;
    default:
        *result = 0;
        break;
    }
    return arg1;
}
