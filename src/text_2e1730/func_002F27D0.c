/* profile: opt_noprop */
#include "common.h"

void c4sdk_malloc(void *, s32);
void func_002CDB60(s32 *, const char *, s32 *);
void func_002CDC10(void *, const void *);
void func_002E8F90(void *, s32);
void func_002E95B0(void *, s32);
void func_002F15F0(void *, s32, const s32 *, s32);
void func_002F1670(void *, const s32 *);
void func_002F2490(void *, s32);
void func_002F3200(void *, const void *);
void func_002F3230(void *, const void *);
void func_002F3260(void *, s32);
void func_002F37F0(void *, void *, const void *);
void func_002F3960(void *, const u8 *, const void *);

extern const char D_0035BE90[];
extern const char D_0035BEA0[];
extern const char D_0035BEB0[];
extern const char D_0035BEC0[];
extern const char D_0035BED0[];
extern const char D_0035BEE0[];
extern const char D_0035BEF8[];
extern const char D_0035BF10[];
extern const char D_0035BF28[];
extern const char D_0035BF30[];
extern const char D_0035BF50[];
extern const char D_0035BF70[];
extern const char D_0035BF90[];
extern const char D_0035BFB0[];
extern const char D_0035BFD0[];
extern const char D_0035BFF0[];
extern const char D_0035C010[];
extern const char D_0035C030[];
extern const char D_0035C050[];
extern const char D_0035C070[];
extern const char D_0035C090[];
extern const char D_0035C0B0[];
extern const char D_0035C0D0[];
extern const char D_0035C0E0[];
extern const char D_0035C110[];
extern const char D_0035C130[];
extern const char D_0035C140[];
extern const char D_0035C170[];
extern const char D_0035C1B0[];
extern const char D_0035C1E0[];
extern const char D_0035C210[];
extern const char D_0035C250[];

void *func_002F27D0(void *arg0) {
    void *volatile tempC[4];
    u8 temp10_0[4][0x10];
    u8 temp10_1[4][0x10];
    u8 temp10_2[4][0x10];
    u8 temp10_3[4][0x10];
    u8 temp110_0[0x40];
    u8 temp110_1[0x40];
    u8 temp110_2[0x40];
    u8 temp110_3[0x40];
    u8 temp210[4][8];
    u8 temp234[4];
    s32 temp238_0;
    s32 temp238_1;
    s32 temp238_2;
    s32 temp238_3;
    s32 temp238_4;
    s32 temp238_5;
    s32 temp238_6;
    s32 temp238_7;
    s32 temp238_8;
    s32 temp238_9;
    s32 temp238_10;
    s32 temp238_11;
    s32 temp238_12;
    s32 temp238_13;
    s32 temp238_14;
    s32 temp238_15;
    s32 temp238_16;
    s32 temp238_17;
    s32 temp238_18;
    s32 temp238_19;
    s32 temp238_20;
    s32 temp238_21;
    s32 temp238_22;
    s32 temp238_23;
    s32 temp238_24;
    s32 temp238_25;
    s32 temp238_26;
    s32 temp238_27;
    s32 temp238_28;
    s32 temp238_29;
    s32 temp238_30;
    s32 temp238_31;
    s32 temp2B8_0;
    s32 temp2B8_1;
    s32 temp2B8_2;
    s32 temp2B8_3;
    s32 temp2B8_4;
    s32 temp2B8_5;
    s32 temp2B8_6;
    s32 temp2B8_7;
    s32 temp2B8_8;
    s32 temp2B8_9;
    s32 temp2B8_10;
    s32 temp2B8_11;
    s32 temp2B8_12;
    s32 temp2B8_13;
    s32 temp2B8_14;
    s32 temp2B8_15;
    s32 temp2B8_16;
    s32 temp2B8_17;
    s32 temp2B8_18;
    s32 temp2B8_19;
    s32 temp2B8_20;
    s32 temp2B8_21;
    s32 temp2B8_22;
    s32 temp2B8_23;
    s32 temp2B8_24;
    s32 temp2B8_25;
    s32 temp2B8_26;
    s32 temp2B8_27;
    s32 temp2B8_28;
    s32 temp2B8_29;
    s32 temp2B8_30;
    s32 temp2B8_31;
    u8 *volatile temp338_0;
    u8 *volatile temp338_1;
    u8 *volatile temp338_2;
    u8 *volatile temp338_3;
    s32 temp348;
    u8 temp34C[4];
    u8 *volatile temp350_0;
    u8 *volatile temp350_1;
    u8 *volatile temp350_2;
    u8 *volatile temp350_3;
    u8 *temp0;
    u8 *temp4;

    tempC[3] = arg0;
    temp0 = temp234;
    temp4 = temp34C;
    *temp4 = *temp0;
    func_002F3960(tempC[3], temp4, &temp348);
    func_002F3260(&temp348, -1);

    func_002CDB60(&temp238_0, D_0035BE90, &temp2B8_0);
    func_002F1670(temp10_0[0], &temp238_0);
    c4sdk_malloc(&temp238_0, 0);
    func_002CDB60(&temp238_1, D_0035BEA0, &temp2B8_1);
    func_002F15F0(temp10_0[0], 0, &temp238_1, 0);
    c4sdk_malloc(&temp238_1, 0);
    func_002CDB60(&temp238_2, D_0035BEB0, &temp2B8_2);
    func_002F15F0(temp10_0[0], 1, &temp238_2, 0);
    c4sdk_malloc(&temp238_2, 0);
    func_002CDB60(&temp238_3, D_0035BEC0, &temp2B8_3);
    func_002F15F0(temp10_0[0], 2, &temp238_3, 0);
    c4sdk_malloc(&temp238_3, 0);
    func_002CDB60(&temp238_4, D_0035BED0, &temp2B8_4);
    func_002F15F0(temp10_0[0], 3, &temp238_4, 0);
    c4sdk_malloc(&temp238_4, 0);
    func_002CDB60(&temp238_5, D_0035BEE0, &temp2B8_5);
    func_002F15F0(temp10_0[0], 4, &temp238_5, 0);
    c4sdk_malloc(&temp238_5, 0);

    {
        u8 *temp1;
        u8 *temp3;
        u8 *temp2;
        temp338_0 = temp110_0;
        temp1 = temp10_0[3];
        func_002CDC10(temp338_0, temp1);
        temp350_0 = temp338_0 + 4;
        func_002F3230(temp350_0, temp10_0[0]);
        temp2 = temp10_0[1];
        func_002F3200(temp350_0 + 0x10, temp2);
        temp3 = temp10_0[2];
        func_002F3200(temp350_0 + 0x20, temp3);
        func_002CDC10(temp350_0 + 0x30, temp1);
        func_002F37F0(temp210[0], tempC[3], temp110_0);
        func_002F2490(temp110_0 + 4, -1);
        c4sdk_malloc(temp110_0, 0);
        if (temp1 != NULL) {
            c4sdk_malloc(temp1, 0);
        }
        if (temp3 != NULL) {
            if (temp3 != NULL) {
                func_002E95B0(temp3, 0);
            }
        }
        if (temp2 != NULL) {
            if (temp2 != NULL) {
                func_002E95B0(temp2, 0);
            }
        }
        func_002E8F90(temp10_0[0], 0);
    }

    func_002CDB60(&temp238_6, D_0035BEF8, &temp2B8_6);
    func_002F1670(temp10_1[0], &temp238_6);
    c4sdk_malloc(&temp238_6, 0);
    func_002CDB60(&temp238_7, D_0035BF10, &temp2B8_7);
    func_002F15F0(temp10_1[0], 5, &temp238_7, 0);
    c4sdk_malloc(&temp238_7, 0);

    {
        u8 *temp1;
        u8 *temp3;
        u8 *temp2;
        temp338_1 = temp110_1;
        temp1 = temp10_1[3];
        func_002CDC10(temp338_1, temp1);
        temp350_1 = temp338_1 + 4;
        func_002F3230(temp350_1, temp10_1[0]);
        temp2 = temp10_1[1];
        func_002F3200(temp350_1 + 0x10, temp2);
        temp3 = temp10_1[2];
        func_002F3200(temp350_1 + 0x20, temp3);
        func_002CDC10(temp350_1 + 0x30, temp1);
        func_002F37F0(temp210[1], tempC[3], temp110_1);
        func_002F2490(temp110_1 + 4, -1);
        c4sdk_malloc(temp110_1, 0);
        if (temp1 != NULL) {
            c4sdk_malloc(temp1, 0);
        }
        if (temp3 != NULL) {
            if (temp3 != NULL) {
                func_002E95B0(temp3, 0);
            }
        }
        if (temp2 != NULL) {
            if (temp2 != NULL) {
                func_002E95B0(temp2, 0);
            }
        }
        func_002E8F90(temp10_1[0], 0);
    }

    func_002CDB60(&temp238_8, D_0035BF28, &temp2B8_8);
    func_002F1670(temp10_2[0], &temp238_8);
    c4sdk_malloc(&temp238_8, 0);
    func_002CDB60(&temp238_9, D_0035BF30, &temp2B8_9);
    func_002F15F0(temp10_2[0], 6, &temp238_9, 0);
    c4sdk_malloc(&temp238_9, 0);
    func_002CDB60(&temp238_10, D_0035BF50, &temp2B8_10);
    func_002F15F0(temp10_2[0], 7, &temp238_10, 0);
    c4sdk_malloc(&temp238_10, 0);
    func_002CDB60(&temp238_11, D_0035BF70, &temp2B8_11);
    func_002F15F0(temp10_2[0], 8, &temp238_11, 0);
    c4sdk_malloc(&temp238_11, 0);
    func_002CDB60(&temp238_12, D_0035BF90, &temp2B8_12);
    func_002F15F0(temp10_2[0], 9, &temp238_12, 0);
    c4sdk_malloc(&temp238_12, 0);
    func_002CDB60(&temp238_13, D_0035BFB0, &temp2B8_13);
    func_002F15F0(temp10_2[0], 0xA, &temp238_13, 0);
    c4sdk_malloc(&temp238_13, 0);
    func_002CDB60(&temp238_14, D_0035BFD0, &temp2B8_14);
    func_002F15F0(temp10_2[0], 0xB, &temp238_14, 0);
    c4sdk_malloc(&temp238_14, 0);
    func_002CDB60(&temp238_15, D_0035BFF0, &temp2B8_15);
    func_002F15F0(temp10_2[0], 0xC, &temp238_15, 0);
    c4sdk_malloc(&temp238_15, 0);
    func_002CDB60(&temp238_16, D_0035C010, &temp2B8_16);
    func_002F15F0(temp10_2[0], 0xD, &temp238_16, 0);
    c4sdk_malloc(&temp238_16, 0);
    func_002CDB60(&temp238_17, D_0035C030, &temp2B8_17);
    func_002F15F0(temp10_2[0], 0xE, &temp238_17, 0);
    c4sdk_malloc(&temp238_17, 0);
    func_002CDB60(&temp238_18, D_0035C050, &temp2B8_18);
    func_002F15F0(temp10_2[0], 0xF, &temp238_18, 0);
    c4sdk_malloc(&temp238_18, 0);
    func_002CDB60(&temp238_19, D_0035C070, &temp2B8_19);
    func_002F15F0(temp10_2[0], 0x10, &temp238_19, 0);
    c4sdk_malloc(&temp238_19, 0);
    func_002CDB60(&temp238_20, D_0035C090, &temp2B8_20);
    func_002F15F0(temp10_2[0], 0x11, &temp238_20, 0);
    c4sdk_malloc(&temp238_20, 0);
    func_002CDB60(&temp238_21, D_0035C0B0, &temp2B8_21);
    func_002F15F0(temp10_2[0], 0x12, &temp238_21, 0);
    c4sdk_malloc(&temp238_21, 0);
    func_002CDB60(&temp238_22, D_0035C0D0, &temp2B8_22);
    func_002F15F0(temp10_2[0], 0x13, &temp238_22, 0);
    c4sdk_malloc(&temp238_22, 0);
    func_002CDB60(&temp238_23, D_0035C0E0, &temp2B8_23);
    func_002F15F0(temp10_2[0], 0x16, &temp238_23, 0);
    c4sdk_malloc(&temp238_23, 0);
    func_002CDB60(&temp238_24, D_0035C110, &temp2B8_24);
    func_002F15F0(temp10_2[0], 0x17, &temp238_24, 0);
    c4sdk_malloc(&temp238_24, 0);

    {
        u8 *temp1;
        u8 *temp3;
        u8 *temp2;
        temp338_2 = temp110_2;
        temp1 = temp10_2[3];
        func_002CDC10(temp338_2, temp1);
        temp350_2 = temp338_2 + 4;
        func_002F3230(temp350_2, temp10_2[0]);
        temp2 = temp10_2[1];
        func_002F3200(temp350_2 + 0x10, temp2);
        temp3 = temp10_2[2];
        func_002F3200(temp350_2 + 0x20, temp3);
        func_002CDC10(temp350_2 + 0x30, temp1);
        func_002F37F0(temp210[2], tempC[3], temp110_2);
        func_002F2490(temp110_2 + 4, -1);
        c4sdk_malloc(temp110_2, 0);
        if (temp1 != NULL) {
            c4sdk_malloc(temp1, 0);
        }
        if (temp3 != NULL) {
            if (temp3 != NULL) {
                func_002E95B0(temp3, 0);
            }
        }
        if (temp2 != NULL) {
            if (temp2 != NULL) {
                func_002E95B0(temp2, 0);
            }
        }
        func_002E8F90(temp10_2[0], 0);
    }

    func_002CDB60(&temp238_25, D_0035C130, &temp2B8_25);
    func_002F1670(temp10_3[0], &temp238_25);
    c4sdk_malloc(&temp238_25, 0);
    func_002CDB60(&temp238_26, D_0035C140, &temp2B8_26);
    func_002F15F0(temp10_3[0], 0x18, &temp238_26, 0);
    c4sdk_malloc(&temp238_26, 0);
    func_002CDB60(&temp238_27, D_0035C170, &temp2B8_27);
    func_002F15F0(temp10_3[0], 0x19, &temp238_27, 0);
    c4sdk_malloc(&temp238_27, 0);
    func_002CDB60(&temp238_28, D_0035C1B0, &temp2B8_28);
    func_002F15F0(temp10_3[0], 0x1A, &temp238_28, 0);
    c4sdk_malloc(&temp238_28, 0);
    func_002CDB60(&temp238_29, D_0035C1E0, &temp2B8_29);
    func_002F15F0(temp10_3[0], 0x1B, &temp238_29, 0);
    c4sdk_malloc(&temp238_29, 0);
    func_002CDB60(&temp238_30, D_0035C210, &temp2B8_30);
    func_002F15F0(temp10_3[0], 0x1C, &temp238_30, 0);
    c4sdk_malloc(&temp238_30, 0);
    func_002CDB60(&temp238_31, D_0035C250, &temp2B8_31);
    func_002F15F0(temp10_3[0], 0x1D, &temp238_31, 0);
    c4sdk_malloc(&temp238_31, 0);

    {
        u8 *temp1;
        u8 *temp3;
        u8 *temp2;
        temp338_3 = temp110_3;
        temp1 = temp10_3[3];
        func_002CDC10(temp338_3, temp1);
        temp350_3 = temp338_3 + 4;
        func_002F3230(temp350_3, temp10_3[0]);
        temp2 = temp10_3[1];
        func_002F3200(temp350_3 + 0x10, temp2);
        temp3 = temp10_3[2];
        func_002F3200(temp350_3 + 0x20, temp3);
        func_002CDC10(temp350_3 + 0x30, temp1);
        func_002F37F0(temp210[3], tempC[3], temp110_3);
        func_002F2490(temp110_3 + 4, -1);
        c4sdk_malloc(temp110_3, 0);
        if (temp1 != NULL) {
            c4sdk_malloc(temp1, 0);
        }
        if (temp3 != NULL) {
            if (temp3 != NULL) {
                func_002E95B0(temp3, 0);
            }
        }
        if (temp2 != NULL) {
            if (temp2 != NULL) {
                func_002E95B0(temp2, 0);
            }
        }
        func_002E8F90(temp10_3[0], 0);
    }
    return tempC[3];
}
