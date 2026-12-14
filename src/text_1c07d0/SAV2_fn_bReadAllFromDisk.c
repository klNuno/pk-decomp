/* profile: o0_301_p */
#include "common.h"
#include "func_0011B418.h"

typedef struct unk_SAV2_fn_bReadAllFromDisk_0 {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[4];
} unk_SAV2_fn_bReadAllFromDisk_0;

typedef struct unk_SAV2_fn_bReadAllFromDisk_1 {
    u8 pad_00[0x10];
    u8 unk_10;
    u8 unk_11;
    u8 pad_12[2];
    void *unk_14;
} unk_SAV2_fn_bReadAllFromDisk_1;

u8 *HMU_fn_p_vMalloc();
void HMU_fn_vFree();
s32 SAV2_GetActiveMemoryCard();
unk_SAV2_fn_bReadAllFromDisk_1 *SAV2_fn_p_stFindElementByName(char *);
void *SAV2_fn_p_vMalloc();
void SAV2_fn_vDeleteAllList_SAVE();
void func_0011CBB0();
void func_001D66D0();
void func_001D7190();
s32 func_0027BC20();
s32 func_0027E650();
void *memcpy();
extern unk_SAV2_fn_bReadAllFromDisk_0 D_003313F0[];
extern char D_0034C120[];
extern char D_0034C130[];
extern char D_0034C170[];
extern u8 D_003600B0;
extern u8 D_005EBEE0[];
extern u8 D_005ECC30[];

#define READ(dst, n)                                \
    if (var_s0 - sp268 < 0x4B000) {                 \
        memcpy(dst, var_s0, n);                     \
        var_s0 += n;                                \
    } else {                                        \
        func_001D66D0(0, D_0034C170);               \
    }

s32 SAV2_fn_bReadAllFromDisk(s32 arg0) {
    char sp60[256];
    char sp160[256];
    u8 *sp268;
    u8 sp26D = 0;
    u8 sp26E = 0;
    u8 sp26F = 0;
    s32 temp_s2;
    s32 var_s3;
    u8 *var_s0;
    unk_SAV2_fn_bReadAllFromDisk_1 *temp_s1;

    temp_s2 = SAV2_GetActiveMemoryCard();
    var_s0 = 0;
    sp268 = 0;
    var_s0 = sp268 = HMU_fn_p_vMalloc(0x4B000, 1);
    func_0011CBB0(sp160, D_0034C120, func_0027BC20(arg0), func_0027BC20(arg0));
    D_003600B0 = func_0027E650(D_003313F0[temp_s2].unk_00, D_003313F0[temp_s2].unk_04, func_0027BC20(arg0), arg0, sp268, var_s3);
    if (D_003600B0 == 0 || D_003600B0 == 2) {
        func_0011B418(D_0034C130, func_0027BC20(arg0));
        HMU_fn_vFree(&sp268, 1);
        return 0;
    }
    SAV2_fn_vDeleteAllList_SAVE();
    READ(D_005ECC30, 0x14);
    READ(D_005EBEE0, 0xB8C);
    READ(&sp26D, 1);
    while (sp26D != 0) {
        READ((void *)sp60, sp26D);
        READ(&sp26E, 1);
        READ(&sp26F, 1);
        func_001D7190(sp60, sp26E & 0xF, sp26F, 1, 1);
        temp_s1 = SAV2_fn_p_stFindElementByName(sp60);
        if (temp_s1->unk_11 == 1) {
            switch (temp_s1->unk_10 & 0xF) {
            case 1:
                READ(&temp_s1->unk_14, 1);
                break;
            case 2:
                READ(&temp_s1->unk_14, 2);
                break;
            case 3:
                READ(&temp_s1->unk_14, 4);
                break;
            case 4:
                READ(&temp_s1->unk_14, 4);
                break;
            case 5:
                temp_s1->unk_14 = SAV2_fn_p_vMalloc(0xC);
                READ(temp_s1->unk_14, 0xC);
                break;
            case 6:
                READ(&sp26D, 1);
                temp_s1->unk_14 = SAV2_fn_p_vMalloc(sp26D);
                READ((u8 *)temp_s1->unk_14, sp26D);
                break;
            }
        } else {
            switch (temp_s1->unk_10 & 0xF) {
            case 1:
                READ(temp_s1->unk_14, temp_s1->unk_11);
                break;
            case 2:
                READ(temp_s1->unk_14, temp_s1->unk_11 * 2);
                break;
            case 3:
                READ(temp_s1->unk_14, temp_s1->unk_11 * 4);
                break;
            case 4:
                READ(temp_s1->unk_14, temp_s1->unk_11 * 4);
                break;
            case 5:
                for (sp26F = 0; sp26F < temp_s1->unk_11; sp26F++) {
                    ((void **)temp_s1->unk_14)[sp26F] = SAV2_fn_p_vMalloc(0xC);
                    READ((void *)((void **)temp_s1->unk_14)[sp26F], temp_s1->unk_11 * 0xC);
                }
                break;
            case 6:
                for (sp26F = 0; sp26F < temp_s1->unk_11; sp26F++) {
                    READ(&sp26D, 1);
                    ((void **)temp_s1->unk_14)[sp26F] = SAV2_fn_p_vMalloc(sp26D);
                    READ((void *)((void **)temp_s1->unk_14)[sp26F], sp26D);
                }
                break;
            }
        }
        READ(&sp26D, 1);
    }
    HMU_fn_vFree(&sp268, 1);
    D_003600B0 = 1;
    return 1;
}
