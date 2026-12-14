/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[8];
    u32 unk_08;
    u32 unk_0C;
} unk_func_00207430_0;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00207430_1;

typedef struct {
    unk_func_00207430_1 unk_00;
    s32 unk_0C;
} unk_func_00207430_2;

typedef struct {
    u8 pad_00[8];
    s32 unk_08;
    s32 unk_0C;
} unk_func_00207430_3;

typedef struct {
    u8 pad_00[0x20];
    unk_func_00207430_1 unk_20;
} unk_func_00207430_4;

u8 func_00208B20(s32);
void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
unk_func_00207430_3 *HIE_fn_hGetSuperObjectObject(s32);
unk_func_00207430_0 *func_001B84B0(s32);
s8 *fn_p_stOperatorGetPerso(s32, s8 *, s32 *);
s32 fn_p_stBrainGetMind(s32);
unk_func_00207430_4 *func_001387B0(unk_func_00207430_0 *);
u8 func_001EA0D0(u8, u8, s32, unk_func_00207430_2 *);
s8 *func_001EB830(s8 *);

s8 *func_00207430(s32 arg0, s8 *arg1, s32 *arg2) {
    s32 obj;
    s32 type;
    unk_func_00207430_0 *p;
    s32 res;
    u8 id;
    s32 handle;
    s32 mind;
    s32 perso;
    unk_func_00207430_2 tmp;

    type = ((s32 *)arg1)[-2];
    fn_vGetUltraOperatorPerso(func_00208B20(type), arg0, &handle);
    obj = HIE_fn_hGetSuperObjectObject(handle)->unk_08;
    if (obj == 0) {
        *arg2 = 0;
        return arg1;
    }
    p = func_001B84B0(obj);
    switch (type) {
    case 0x5C:
        res = (p->unk_08 & 0x1) ? 1 : 0;
        break;
    case 0x5D:
        res = (p->unk_08 & 0x2) ? 1 : 0;
        break;
    case 0x5E:
        res = (p->unk_08 & 0x4) ? 1 : 0;
        break;
    case 0x5F:
        res = (p->unk_08 & 0x8) ? 1 : 0;
        break;
    case 0x60:
        res = (p->unk_08 & 0x10) ? 1 : 0;
        break;
    case 0x61:
        res = (p->unk_08 & 0x40) ? 1 : 0;
        break;
    case 0x62:
        res = (p->unk_08 & 0x20) ? 1 : 0;
        break;
    case 0x63:
        res = (p->unk_0C & 0x100) ? 1 : 0;
        break;
    case 0x64:
        res = (p->unk_0C & 0x200) ? 1 : 0;
        break;
    case 0x65:
        res = (p->unk_0C & 0x200) ? 1 : 0;
        break;
    case 0x66:
        res = (p->unk_0C & 0x200000) ? 1 : 0;
        break;
    case 0x67:
        res = (p->unk_08 & 0x80) ? 1 : 0;
        break;
    case 0x68:
        res = (p->unk_08 & 0x100) ? 1 : 0;
        break;
    case 0x69:
        res = (p->unk_08 & 0x200) ? 1 : 0;
        break;
    case 0x6A:
        res = (p->unk_08 & 0x400) ? 1 : 0;
        break;
    case 0x6B:
        res = (p->unk_08 & 0x800) ? 1 : 0;
        break;
    case 0x6C:
        res = (p->unk_08 & 0x1000) ? 1 : 0;
        break;
    case 0x6D:
        res = (p->unk_0C & 0x20) ? 1 : 0;
        break;
    case 0x70:
        res = (p->unk_0C & 0x40) ? 1 : 0;
        if (res) {
            if (((u8 *)arg1)[7] == 2) {
                arg1 += 8;
                arg1 = fn_p_stOperatorGetPerso(arg0, arg1, &perso);
            } else {
                perso = arg0;
            }
            mind = fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(perso)->unk_0C);
            id = *arg1;
            arg1 += 8;
            tmp.unk_00 = func_001387B0(p)->unk_20;
            tmp.unk_0C = 0x15;
            id = func_001EA0D0(id, 0, mind, &tmp);
        } else {
            arg1 = func_001EB830(arg1);
        }
        break;
    case 0x5A:
    case 0x5B:
        res = (p->unk_0C & 0x10000) ? 1 : 0;
        p->unk_0C = p->unk_0C &= ~0x10000;
        break;
    case 0x6E:
        res = (p->unk_08 & 0x2000) ? 1 : 0;
        break;
    case 0x6F:
        res = (p->unk_0C & 0x2000) ? 1 : 0;
        p->unk_0C = p->unk_0C &= ~0x2000;
        break;
    case 0x71:
        res = (p->unk_0C & 0x80000) ? 1 : 0;
        break;
    default:
        res = 0;
        break;
    }
    *arg2 = res ? 1 : 0;
    return arg1;
}
