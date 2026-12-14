/* profile: o0_301_p */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00213A90_0;

typedef struct {
    unk_func_00213A90_0 unk_00;
    s32 unk_0C;
} unk_func_00213A90_1;

typedef struct {
    s32 unk_00;
    unk_func_00213A90_0 unk_04;
    u8 pad_10[0x18];
} unk_func_00213A90_2;

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    unk_func_00213A90_2 unk_08[6];
} unk_func_00213A90_3;

typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
} unk_func_00213A90_4;

s32 func_00208CC0(s32);
void fn_vGetUltraOperatorPerso(s32, s32, s32 *);
unk_func_00213A90_3 *func_001F19D0(s32);
s8 *fn_p_stEvalTree(s32, s8 *, unk_func_00213A90_1 *);
s8 *fn_p_stOperatorGetPerso(s32, s8 *, s32 *);
unk_func_00213A90_4 *HIE_fn_hGetSuperObjectObject(s32);
s32 fn_p_stBrainGetMind(s32);
f32 func_00151360(f32);
f32 func_001E60E0(f32);
f32 func_001156B8(f32);
u8 func_001EA0D0(u8, u8, s32, unk_func_00213A90_1 *);
void func_001EDBB0(s32, s32);
extern unk_func_00213A90_0 D_00337088;

#define COPY(dest, src) { \
    ((u32 *)(dest))[0] = ((u32 *)(src))[0]; \
    ((u32 *)(dest))[1] = ((u32 *)(src))[1]; \
    ((u32 *)(dest))[2] = ((u32 *)(src))[2]; \
}

#define ACCUM(dest, p) { \
    (dest).unk_00 += (p)->unk_04.unk_00; \
    (dest).unk_04 += (p)->unk_04.unk_04; \
    (dest).unk_08 += (p)->unk_04.unk_08; \
}

#define SCALE(dest, scale, a) { \
    (dest).unk_00 = (scale) * (a)->unk_00; \
    (dest).unk_04 = (scale) * (a)->unk_04; \
    (dest).unk_08 = (scale) * (a)->unk_08; \
}

#define CROSS(dest, a, b) { \
    (dest).unk_00 = (a).unk_04 * (b).unk_08 - (a).unk_08 * (b).unk_04; \
    (dest).unk_04 = (a).unk_08 * (b).unk_00 - (a).unk_00 * (b).unk_08; \
    (dest).unk_08 = (a).unk_00 * (b).unk_04 - (a).unk_04 * (b).unk_00; \
}

#define LENGTH(a) func_001E60E0(func_00151360((a).unk_08) + \
    (func_00151360((a).unk_00) + func_00151360((a).unk_04)))

s8 *func_00213A90(s32 arg0, s8 *arg1, unk_func_00213A90_1 *arg2) {
    s32 type;
    unk_func_00213A90_2 *p;
    unk_func_00213A90_3 *obj;
    s32 flags;
    u8 id;
    u32 idx;
    s32 mind;
    unk_func_00213A90_1 sp90;
    unk_func_00213A90_0 spA0;
    unk_func_00213A90_0 spB0;
    unk_func_00213A90_0 spC0;
    unk_func_00213A90_0 spD0;
    unk_func_00213A90_0 spE0;
    s32 handle;
    f32 len;
    f32 angle;
    s32 perso;
    f32 len2;

    type = ((s32 *)arg1)[-2];
    p = 0;
    fn_vGetUltraOperatorPerso(func_00208CC0(type), arg0, &handle);
    spA0.unk_08 = spA0.unk_04 = spA0.unk_00 = 0.0f;
    obj = func_001F19D0(handle);
    switch (type) {
    case 0x100:
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        idx = *(u32 *)&arg2->unk_00;
        switch (idx) {
        default:
            COPY(&arg2->unk_00, &spA0);
            arg2->unk_0C = 0x15;
            return arg1;
        case 0:
            p = &obj->unk_08[0];
            break;
        case 1:
            p = &obj->unk_08[1];
            break;
        case 2:
            p = &obj->unk_08[2];
            break;
        case 3:
            p = &obj->unk_08[3];
            break;
        case 4:
            p = &obj->unk_08[4];
            break;
        case 5:
            p = &obj->unk_08[5];
            break;
        }
        COPY(&arg2->unk_00, &p->unk_04);
        arg2->unk_0C = 0x15;
        return arg1;
    case 0xFD:
    case 0xFE:
    case 0xFF:
        flags = obj->unk_04;
        if ((flags & 0x10000) == 0x10000) {
            p = &obj->unk_08[3];
            ACCUM(spA0, p);
        }
        if ((flags & 1) == 1) {
            p = &obj->unk_08[1];
            ACCUM(spA0, p);
        }
        if ((flags & 4) == 4) {
            p = &obj->unk_08[2];
            ACCUM(spA0, p);
        }
        if ((flags & 0x40) == 0x40) {
            p = &obj->unk_08[4];
            ACCUM(spA0, p);
        }
        if ((flags & 0x10) == 0x10) {
            p = &obj->unk_08[5];
            ACCUM(spA0, p);
        }
        if (flags == 0) {
            p = &obj->unk_08[0];
            ACCUM(spA0, p);
        }
        if (0.0f != spA0.unk_00 || 0.0f != spA0.unk_04 || 0.0f != spA0.unk_08) {
            len = LENGTH(spA0);
            if (0.0f != len) {
                len = 1.0f / len;
                SCALE(spA0, len, &spA0);
            } else {
                spA0 = spA0;
            }
        }
        if (type == 0xFE || type == 0xFF) {
            spC0 = D_00337088;
            id = 0;
            if (type == 0xFE) {
                arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
                spB0 = arg2->unk_00;
            }
            if (((u8 *)arg1)[7] == 2) {
                arg1 += 8;
                arg1 = fn_p_stOperatorGetPerso(arg0, arg1, &perso);
            } else {
                perso = arg0;
            }
            mind = fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(perso)->unk_0C);
            id = *arg1;
            arg1 += 8;
            angle = 57.29578f * func_001156B8(spC0.unk_00 * spA0.unk_00 + spC0.unk_04 * spA0.unk_04 + spC0.unk_08 * spA0.unk_08);
            if (&spC0 == &spA0 || &spC0 == &spC0) {
                CROSS(spD0, spA0, spC0);
                COPY(&spC0, &spD0);
            } else {
                CROSS(spC0, spA0, spC0);
            }
            if (&spA0 == &spC0 || &spA0 == &spA0) {
                CROSS(spE0, spC0, spA0);
                COPY(&spA0, &spE0);
            } else {
                CROSS(spA0, spC0, spA0);
            }
            if (0.0f != spA0.unk_00 || 0.0f != spA0.unk_04 || 0.0f != spA0.unk_08) {
                len2 = LENGTH(spA0);
                if (0.0f != len2) {
                    len2 = 1.0f / len2;
                    SCALE(spA0, len2, &spA0);
                } else {
                    spA0 = spA0;
                }
            }
            sp90.unk_00.unk_00 = angle;
            sp90.unk_0C = 8;
            id = func_001EA0D0(id, 0, mind, &sp90);
        }
        COPY(&arg2->unk_00, &spA0);
        arg2->unk_0C = 0x15;
        return arg1;
    default:
        func_001EDBB0(0x27, 0);
        break;
    }
    return arg1;
}
