/* profile: o0_301 */
#include "common.h"

typedef struct unk_func_001FE980_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_001FE980_0;

typedef struct unk_func_001FE980_3 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_001FE980_3;

typedef struct unk_func_001FE980_1 {
    u8 pad_00[0x68];
    s32 unk_68;
    u8 pad_6C[0x0C];
    s8 unk_78;
} unk_func_001FE980_1;

typedef struct unk_func_001FE980_2 {
    u8 pad_00[0x08];
    s32 unk_08;
    unk_func_001FE980_1 *unk_0C;
} unk_func_001FE980_2;

extern s32 *HIE_fn_hGetSuperObjectObject(s32);
extern void func_00150060(s32, unk_func_001FE980_0 *, unk_func_001FE980_0 *, s32 *);
extern s32 func_001979C0(s32);
extern s32 func_0019C730(s32);
extern s32 func_001ACF40(s32, s32);
extern void func_001B5370(s32, unk_func_001FE980_0 *, unk_func_001FE980_0 *, unk_func_001FE980_0 *);

void func_001FE980(unk_func_001FE980_2 *arg0, unk_func_001FE980_0 *arg1, unk_func_001FE980_3 *arg2) {
    unk_func_001FE980_0 sp40;
    unk_func_001FE980_0 sp50;
    unk_func_001FE980_0 sp60;
    s32 sp70[3];
    s32 res;
    s32 obj;
    u8 idx;

    obj = arg0->unk_0C->unk_68;
    func_001B5370(arg0->unk_08, arg1, &sp40, &sp50);
    if ((idx = arg0->unk_0C->unk_78) != 0xFF) {
        obj = func_001ACF40(func_0019C730(*HIE_fn_hGetSuperObjectObject(obj)), (u16)idx);
    }
    res = func_001979C0(obj);
    func_00150060(res, &sp60, arg1, sp70);
    if (arg2 != NULL) {
        arg2->unk_00 = ((s32 *)&sp70)[0];
        arg2->unk_04 = ((s32 *)&sp70)[1];
        arg2->unk_08 = ((s32 *)&sp70)[2];
    }
    arg1->unk_00 = -arg1->unk_00;
    arg1->unk_04 = -arg1->unk_04;
    arg1->unk_08 = -arg1->unk_08;
}
