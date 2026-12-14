/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[0x5C];
    f32 unk_5C;
} unk_func_001AEF90_0;

typedef struct {
    u8 pad_00[4];
    unk_func_001AEF90_0 *unk_04;
    u8 pad_08[4];
    unk_func_001AEF90_0 *unk_0C;
} unk_func_001AEF90_1;

typedef struct {
    u8 pad_00[0x10];
    unk_func_001AEF90_1 *unk_10;
} unk_func_001AEF90_2;

typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
} unk_func_001AEF90_3;

typedef struct {
    u8 unk_00[0x68];
    f32 unk_68[3];
    u8 pad_74[4];
    f32 unk_78[3];
    u8 pad_84[4];
    f32 unk_88[3];
    f32 unk_94;
    f32 unk_98;
    f32 unk_9C;
} unk_func_001AEF90_7;

unk_func_001AEF90_2 *HIE_fn_hGetSuperObjectObject();
unk_func_001AEF90_3 *func_001AEC20();
s32 func_001979C0();
s32 func_001B6030();
void func_0014F6B0();
void func_00150060();
void func_00150C20();
void func_00155FA0();
void func_0016DD80();
void func_0016DDD0(s16, s16, s32);
void func_0016DEF0();
void func_0016DF10(s32, f32, f32);
void func_0016DF30();
void func_0016ED40(s16, s16, s32);

typedef struct {
    u8 unk_00[0x70];
} unk_func_001AEF90_4;

typedef struct {
    u8 pad_00[0x106];
    s16 unk_106[5];
    unk_func_001AEF90_4 unk_110[1];
} unk_func_001AEF90_5;

void func_00193000(unk_func_001AEF90_4 *, f32);
extern unk_func_001AEF90_5 D_005AB790;
extern s16 D_005AB894[];

void func_001AEF90(s32 arg0)
{
    s32 a, b;
    unk_func_001AEF90_3 *p;
    s32 c;
    unk_func_001AEF90_7 sp50;

    p = func_001AEC20(arg0);
    b = p->unk_00;
    if (b) {
        c = func_001979C0(b);
        func_00150060(c, &sp50.unk_68, &sp50.unk_78, &sp50.unk_88);
        func_00155FA0(&sp50, c);
        sp50.unk_78[0] = -sp50.unk_78[0];
        sp50.unk_78[1] = -sp50.unk_78[1];
        sp50.unk_78[2] = -sp50.unk_78[2];
        func_0014F6B0(&sp50, &sp50.unk_68, &sp50.unk_88, &sp50.unk_78);
        func_00150C20(&sp50, &sp50);
        a = p->unk_08;
        func_0016DF30(a, &sp50);
        func_0016DEF0(a, &sp50.unk_94, &sp50.unk_98);
        func_0016DD80(a, func_001B6030(HIE_fn_hGetSuperObjectObject(b)->unk_10));
        sp50.unk_9C = HIE_fn_hGetSuperObjectObject(b)->unk_10->unk_0C->unk_5C;
        if (0.0f == sp50.unk_9C) {
            sp50.unk_9C = HIE_fn_hGetSuperObjectObject(b)->unk_10->unk_04->unk_5C;
        }
        if (sp50.unk_9C != sp50.unk_94) {
            func_0016DF10(a, sp50.unk_9C, sp50.unk_98);
            func_0016DDD0(D_005AB894[0], D_005AB790.unk_106[arg0], a);
            func_0016ED40(D_005AB894[0], D_005AB790.unk_106[arg0], a);
        } else {
            func_0016DDD0(D_005AB894[0], D_005AB790.unk_106[arg0], a);
            func_00193000(&D_005AB790.unk_110[arg0], 10000.0f);
        }
    }
}
