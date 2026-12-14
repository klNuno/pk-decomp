/* profile: o0_301_p */
#include "common.h"

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    u8 pad_04[8];
    s32 type;
} __attribute__((aligned(16))) unk_func_00242900_0;

typedef struct unk_func_00242900_1 {
    s32 unk_00;
    u8 pad_04[0xC];
} unk_func_00242900_1;

typedef struct unk_func_00242900_2 {
    u8 pad_00[4];
    unk_func_00242900_1 *unk_04;
} unk_func_00242900_2;

typedef struct unk_func_00242900_3 {
    unk_func_00242900_2 **unk_00;
    u8 pad_04[4];
    u8 *unk_08;
} unk_func_00242900_3;

typedef struct unk_func_00242900_4 {
    u8 pad_00[0xC];
    unk_func_00242900_3 *unk_0C;
} unk_func_00242900_4;

typedef struct unk_func_00242900_5 {
    u8 pad_00[4];
    u8 unk_04;
} unk_func_00242900_5;

typedef struct unk_func_00242900_6 {
    u8 pad_00[0xC];
    s32 unk_0C;
} unk_func_00242900_6;

unk_func_00242900_6 *HIE_fn_hGetSuperObjectObject(s32);
unk_func_00242900_4 *fn_p_stBrainGetMind(s32);
s8 *fn_p_stOperatorGetPerso(s32, s8 *, s32 *);
u8 fn_ucGetDsgVar(u8, u8, unk_func_00242900_4 *, unk_func_00242900_0 *);
u8 func_001EA0D0(u8, u8, unk_func_00242900_4 *, unk_func_00242900_0 *);
s8 *fn_p_stEvalTree(s32, s8 *, unk_func_00242900_0 *);
char *fn_szGetStringFromTextOrStringParam(unk_func_00242900_0 *);
s32 func_0019D550(f32);
void func_001D6850(char *, s32 *, u8 *, u8 *);
void func_001D7190(char *, s32, s32, u8, u8);
void func_001D7360(char *);
void func_001D73D0(void);
void func_001D7640(void);
void func_001D7EC0();
void func_001D7F40();
void func_001D7FB0();
void func_001D7F00();
void func_001D74A0(char *);
void SAV2_fn_vSetAValueAtIndex();
void SAV2_fn_xGetAValueAtIndex();
s32 SAV2_fn_eGiveElementTypeFromAIType(s32);
void SAV2_fn_bSaveAllOnDisk(char *);
void SAV2_fn_bReadAllFromDisk(char *);
void SAV2_fn_bRemoveSaveFromDisk(char *);
void SAV2_fn_bActualizeExistingSave(void);
char *SAV2_fn_p_szGetSaveNameOfSaveNumber(u8);
char *strcpy(char *, char *);

s8 *func_00242900(s32 arg0, s8 *arg1) {
    s32 op;
    char *name;
    unk_func_00242900_4 *mind;
    u8 var;
    u32 count;
    unk_func_00242900_5 *desc;
    u32 i;
    s32 idx;
    s32 type;
    unk_func_00242900_0 r;
    char *str;
    s32 value;
    s32 out;
    s32 perso1;
    s32 perso2;
    u8 flag1;
    u8 flag2;

    op = ((s32 *)arg1)[-2];
    name = 0;
    switch (op) {
    case 0x2CA:
    case 0x2C9:
    case 0x2BC:
    case 0x2BB:
        break;
    default:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        name = fn_szGetStringFromTextOrStringParam(&r);
        break;
    }
    switch (op) {
    case 0x2B9:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        str = fn_szGetStringFromTextOrStringParam(&r);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        value = (r.type == 8) ? func_0019D550(r.value.f) : r.value.i;
        func_001D6850(str, &out, &flag1, &flag2);
        func_001D7190(name, out, value, flag1, flag2);
        return arg1;
    case 0x2BA:
        func_001D7360(name);
        return arg1;
    case 0x2BB:
        func_001D73D0();
        return arg1;
    case 0x2BC:
        func_001D7640();
        return arg1;
    case 0x2BD:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001D7EC0(name, (void *)&r);
        return arg1;
    case 0x2BE:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        idx = (r.type == 8) ? func_0019D550(r.value.f) : r.value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        SAV2_fn_vSetAValueAtIndex(name, idx, (void *)&r);
        return arg1;
    case 0x2BF:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001D7F40(name, (void *)&r);
        return arg1;
    case 0x2C3:
    case 0x2C4:
        if (((u8 *)arg1)[7] == 2) {
            arg1 += 8;
            arg1 = fn_p_stOperatorGetPerso(arg0, arg1, &perso1);
        } else {
            perso1 = arg0;
        }
        mind = fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(perso1)->unk_0C);
        var = *arg1;
        arg1 += 8;
        desc = (unk_func_00242900_5 *)(mind->unk_0C->unk_08 + (*mind->unk_0C->unk_00)->unk_04[var].unk_00);
        count = desc->unk_04;
        fn_ucGetDsgVar(var, 0, mind, &r);
        type = SAV2_fn_eGiveElementTypeFromAIType(r.type);
        if (op == 0x2C4) {
            func_001D7190(name, type, count, 1, 1);
        } else {
            func_001D7190(name, type, count, 0, 0);
        }
        for (i = 0; i < count; i++) {
            fn_ucGetDsgVar(var, i, mind, &r);
            SAV2_fn_vSetAValueAtIndex(name, i, (void *)&r);
        }
        return arg1;
    case 0x2C0:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001D7FB0(name, (void *)&r);
        return arg1;
    case 0x2C1:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        func_001D7F00(name, (void *)&r);
        func_001D74A0(name);
        return arg1;
    case 0x2C2:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        idx = (r.type == 8) ? func_0019D550(r.value.f) : r.value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        SAV2_fn_xGetAValueAtIndex(name, idx, (void *)&r);
        return arg1;
    case 0x2C5:
        if (((u8 *)arg1)[7] == 2) {
            arg1 += 8;
            arg1 = fn_p_stOperatorGetPerso(arg0, arg1, &perso2);
        } else {
            perso2 = arg0;
        }
        mind = fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(perso2)->unk_0C);
        var = *arg1;
        arg1 += 8;
        desc = (unk_func_00242900_5 *)(mind->unk_0C->unk_08 + (*mind->unk_0C->unk_00)->unk_04[var].unk_00);
        count = desc->unk_04;
        for (i = 0; i < count; i++) {
            fn_ucGetDsgVar(var, i, mind, &r);
            SAV2_fn_xGetAValueAtIndex(name, i, (void *)&r);
            func_001EA0D0(var, i, mind, &r);
        }
        func_001D74A0(name);
        return arg1;
    case 0x2C6:
        SAV2_fn_bSaveAllOnDisk(name);
        return arg1;
    case 0x2C7:
        SAV2_fn_bReadAllFromDisk(name);
        return arg1;
    case 0x2C8:
        SAV2_fn_bRemoveSaveFromDisk(name);
        return arg1;
    case 0x2C9:
        SAV2_fn_bActualizeExistingSave();
        return arg1;
    case 0x2CA:
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        name = SAV2_fn_p_szGetSaveNameOfSaveNumber((r.type == 8) ? func_0019D550(r.value.f) : r.value.i);
        arg1 = fn_p_stEvalTree(arg0, arg1, &r);
        op = (s32)fn_szGetStringFromTextOrStringParam(&r);
        strcpy((char *)op, name);
        return arg1;
    }
    return arg1;
}
