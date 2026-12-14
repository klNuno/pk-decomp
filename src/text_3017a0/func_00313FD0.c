/* profile: opt_noprop */
#include "common.h"

typedef struct { u8 pad_00[0x22]; s16 unk_22; } unk_func_00313FD0_0;
typedef struct { u8 pad_00[0xB0]; s32 unk_B0; } unk_func_00313FD0_1;
typedef struct {
    u8 unk_00;
    u8 pad_01[3];
    s32 unk_04, unk_08, unk_0C;
    f32 unk_10;
    s32 unk_14;
    u8 unk_18;
    u8 pad_19[3];
    unk_func_00313FD0_1 *unk_1C;
    u8 pad_20[0x4C];
    void *unk_6C;
    u8 pad_70[4];
    unk_func_00313FD0_0 *unk_74;
    s32 unk_78;
} unk_func_00313FD0_2;
typedef struct { u8 pad_00[0xC]; s32 unk_0C; } unk_func_00313FD0_3;
typedef struct { u8 pad_00[4]; unk_func_00313FD0_3 *unk_04; } unk_func_00313FD0_4;
typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[4];
    s32 unk_0C, unk_10;
    u32 unk_14;
    u8 pad_18[0x1C];
    s32 unk_34;
    u8 pad_38[8];
    unk_func_00313FD0_4 *unk_40;
} unk_func_00313FD0_5;
typedef struct {
    u8 pad_00[8];
    f32 unk_08;
    u8 pad_0C[0x20];
    unk_func_00313FD0_5 *unk_2C;
    s32 unk_30;
    u8 pad_34[9];
    u8 unk_3D;
} unk_func_00313FD0_6;
typedef struct { u8 pad_00[0xC]; unk_func_00313FD0_0 **unk_0C; } unk_func_00313FD0_7;
typedef struct { unk_func_00313FD0_7 *unk_00; u8 pad_04[4]; s32 unk_08; } unk_func_00313FD0_8;
typedef struct { u8 pad_00[0xC]; volatile s32 unk_0C; } unk_func_00313FD0_9;

unk_func_00313FD0_8 *HIE_fn_hGetSuperObjectObject(s32);
s32 func_0019C730(void *);
s32 func_001ACF40(s32, s32);
unk_func_00313FD0_9 *func_001B84B0(s32);
unk_func_00313FD0_1 *func_00304C50(s32);
unk_func_00313FD0_1 *func_00316CD0(unk_func_00313FD0_1 *, s32);
void func_00312050(void *, void *, s32, void *, void *);
void func_00312490(void *, void *, s32, void *, void *);
void func_00312B40(void *, s32, s32, u32);
void *malloc(u32);
void *memset(void *, s32, u32);

extern s16 D_00360194;
extern void *D_003608B0;
extern unk_func_00313FD0_0 *D_003608B4, *D_003608B8, *D_003608BC;
extern s32 D_003608C0, D_003608C4;

void func_00313FD0(unk_func_00313FD0_2 *arg0, unk_func_00313FD0_6 *p1, s32 arg2) {
    s32 temp_s1;
    s32 temp_s2 = p1->unk_30;
    unk_func_00313FD0_5 *temp_s3 = p1->unk_2C;
    unk_func_00313FD0_6 *arg1 = p1;

    D_003608C0 = arg2;
    D_003608C4 = temp_s3->unk_40->unk_04->unk_0C;
    temp_s1 = func_001ACF40(func_0019C730(HIE_fn_hGetSuperObjectObject(arg2)->unk_00), 0);
    if (temp_s1) {
        unk_func_00313FD0_9 *temp = func_001B84B0(HIE_fn_hGetSuperObjectObject(arg2)->unk_08);
        s32 v = temp->unk_0C;
        if ((v & 0x80) ? 1 : 0) {
            unk_func_00313FD0_0 *temp_v1;
            arg0->unk_74 = *HIE_fn_hGetSuperObjectObject(temp_s1)->unk_00->unk_0C;
            if (!D_003608B4) {
                D_003608B4 = arg0->unk_74;
            }
            if (!D_00360194 && (temp_v1 = arg0->unk_74, temp_v1->unk_22 > 4)) {
                D_003608B8 = temp_v1;
            } else {
                D_003608BC = arg0->unk_74;
            }
            if (!arg0->unk_1C) {
                unk_func_00313FD0_1 *temp_v0 = func_00304C50(0xDC);
                if (temp_v0) {
                    temp_v0 = func_00316CD0(temp_v0, temp_s3->unk_04);
                }
                arg0->unk_1C = temp_v0;
                arg0->unk_6C = malloc(temp_s3->unk_04 * 12);
                arg0->unk_1C->unk_B0 = 5;
                arg0->unk_78 = temp_s3->unk_34;
                func_00312490(arg0, D_003608B4, temp_s2, temp_s3, arg1);
                if (temp_s3->unk_14 > 1U) {
                    func_00312B40((u8 *)arg0 + 0x44, temp_s3->unk_10, temp_s3->unk_0C, temp_s3->unk_14);
                }
                if (!D_003608B0) {
                    D_003608B0 = malloc(0xF0);
                }
            }
            memset(D_003608B0, 0, 0xF0);
            {
                s32 temp_v1 = temp->unk_0C & ~0x80;
                temp->unk_0C = temp_v1;
                temp->unk_0C = temp_v1;
            }
        }
    }
    if (arg0->unk_1C) {
        func_00312050(arg0, D_003608B4, temp_s2, temp_s3, arg1);
        arg0->unk_00 = 0;
        arg0->unk_10 = arg1->unk_08;
        arg0->unk_04 = 0;
        arg0->unk_08 = 0xC1F00000;
        arg0->unk_0C = 0;
        if (arg1->unk_3D) {
            arg0->unk_14 = 1;
        } else {
            arg0->unk_14 = 2;
        }
        arg0->unk_18 = 0;
    }
}
