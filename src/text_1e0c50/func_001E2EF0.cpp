/* profile: opt_300_noprop */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_001E2EF0_0;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
} unk_001E2EF0_1;

static inline bool func_001E2EF0_inl(f32 *y, f32 *yl, f32 *yh, f32 *z, f32 *zl, f32 *zh)
{
    if (*y < *yl) {
        return false;
    }
    if (*y > *yh) {
        return false;
    }
    if (*z < *zl) {
        return false;
    }
    if (*z > *zh) {
        return false;
    }
    return true;
}

extern "C" {
s32 func_001E3660(unk_001E2EF0_0 *, unk_001E2EF0_0 *, unk_001E2EF0_0 *);
extern unk_001E2EF0_1 D_00333C90;
extern unk_001E2EF0_1 D_00333C9C;
extern unk_001E2EF0_1 D_00333CA8;
extern unk_001E2EF0_1 D_00333CB4;
extern unk_001E2EF0_1 D_00333CC0;
extern unk_001E2EF0_1 D_00333CCC;

s32 func_001E2EF0(unk_001E2EF0_0 *arg0, unk_001E2EF0_0 *arg1, unk_001E2EF0_0 *arg2,
                  unk_001E2EF0_0 *arg3, unk_001E2EF0_0 *arg4, f32 *arg5,
                  unk_001E2EF0_0 *arg6, unk_001E2EF0_1 *arg7)
{
    s32 temp = func_001E3660(arg0, arg3, arg4);

    if (!temp) {
        return 0;
    }
    if (temp & func_001E3660(arg1, arg3, arg4)) {
        return 0;
    }

    if (temp & 1) {
        *arg5 = (arg3->unk_00 - arg0->unk_00) / arg2->unk_00;
        arg6->unk_00 = arg3->unk_00;
        arg6->unk_04 = arg0->unk_04 + arg2->unk_04 * *arg5;
        arg6->unk_08 = arg0->unk_08 + arg2->unk_08 * *arg5;
        if (func_001E2EF0_inl(&arg6->unk_04, &arg3->unk_04, &arg4->unk_04, &arg6->unk_08, &arg3->unk_08, &arg4->unk_08)) {
            const unk_001E2EF0_1 *unk_00 = &D_00333C90;
            arg7->unk_00 = unk_00->unk_00;
            arg7->unk_04 = unk_00->unk_04;
            arg7->unk_08 = unk_00->unk_08;
            return 1;
        }
    }

    if (temp & 2) {
        *arg5 = (arg4->unk_00 - arg0->unk_00) / arg2->unk_00;
        arg6->unk_00 = arg4->unk_00;
        arg6->unk_04 = arg0->unk_04 + arg2->unk_04 * *arg5;
        arg6->unk_08 = arg0->unk_08 + arg2->unk_08 * *arg5;
        if (func_001E2EF0_inl(&arg6->unk_04, &arg3->unk_04, &arg4->unk_04, &arg6->unk_08, &arg3->unk_08, &arg4->unk_08)) {
            const unk_001E2EF0_1 *unk_00 = &D_00333C9C;
            arg7->unk_00 = unk_00->unk_00;
            arg7->unk_04 = unk_00->unk_04;
            arg7->unk_08 = unk_00->unk_08;
            return 1;
        }
    }

    if (temp & 4) {
        *arg5 = (arg3->unk_04 - arg0->unk_04) / arg2->unk_04;
        arg6->unk_00 = arg0->unk_00 + arg2->unk_00 * *arg5;
        arg6->unk_04 = arg3->unk_04;
        arg6->unk_08 = arg0->unk_08 + arg2->unk_08 * *arg5;
        if (func_001E2EF0_inl(&arg6->unk_00, &arg3->unk_00, &arg4->unk_00, &arg6->unk_08, &arg3->unk_08, &arg4->unk_08)) {
            const unk_001E2EF0_1 *unk_00 = &D_00333CA8;
            arg7->unk_00 = unk_00->unk_00;
            arg7->unk_04 = unk_00->unk_04;
            arg7->unk_08 = unk_00->unk_08;
            return 1;
        }
    }

    if (temp & 8) {
        *arg5 = (arg4->unk_04 - arg0->unk_04) / arg2->unk_04;
        arg6->unk_00 = arg0->unk_00 + arg2->unk_00 * *arg5;
        arg6->unk_04 = arg4->unk_04;
        arg6->unk_08 = arg0->unk_08 + arg2->unk_08 * *arg5;
        if (func_001E2EF0_inl(&arg6->unk_00, &arg3->unk_00, &arg4->unk_00, &arg6->unk_08, &arg3->unk_08, &arg4->unk_08)) {
            const unk_001E2EF0_1 *unk_00 = &D_00333CB4;
            arg7->unk_00 = unk_00->unk_00;
            arg7->unk_04 = unk_00->unk_04;
            arg7->unk_08 = unk_00->unk_08;
            return 1;
        }
    }

    if (temp & 16) {
        *arg5 = (arg3->unk_08 - arg0->unk_08) / arg2->unk_08;
        arg6->unk_00 = arg0->unk_00 + arg2->unk_00 * *arg5;
        arg6->unk_04 = arg0->unk_04 + arg2->unk_04 * *arg5;
        arg6->unk_08 = arg3->unk_08;
        if (func_001E2EF0_inl(&arg6->unk_00, &arg3->unk_00, &arg4->unk_00, &arg6->unk_04, &arg3->unk_04, &arg4->unk_04)) {
            const unk_001E2EF0_1 *unk_00 = &D_00333CC0;
            arg7->unk_00 = unk_00->unk_00;
            arg7->unk_04 = unk_00->unk_04;
            arg7->unk_08 = unk_00->unk_08;
            return 1;
        }
    }

    if (temp & 32) {
        *arg5 = (arg4->unk_08 - arg0->unk_08) / arg2->unk_08;
        arg6->unk_00 = arg0->unk_00 + arg2->unk_00 * *arg5;
        arg6->unk_04 = arg0->unk_04 + arg2->unk_04 * *arg5;
        arg6->unk_08 = arg4->unk_08;
        if (func_001E2EF0_inl(&arg6->unk_00, &arg3->unk_00, &arg4->unk_00, &arg6->unk_04, &arg3->unk_04, &arg4->unk_04)) {
            const unk_001E2EF0_1 *unk_00 = &D_00333CCC;
            arg7->unk_00 = unk_00->unk_00;
            arg7->unk_04 = unk_00->unk_04;
            arg7->unk_08 = unk_00->unk_08;
            return 1;
        }
    }
    return 0;
}
}
