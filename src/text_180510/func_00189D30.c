/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_00189D30_0 {
    u8 pad_00[0x1C];
    u16 unk_1C, unk_1E;
} unk_func_00189D30_0;

typedef struct unk_func_00189D30_1 {
    u32 unk_00, unk_04, unk_08, unk_0C;
} unk_func_00189D30_1;

typedef struct unk_func_00189D30_2 {
    char unk_00[0x100];
    s32 unk_100;
} unk_func_00189D30_2;

void func_0011B418(char *, ...);
void func_00180F60(void);
void func_00180FB0(u8 *, u32, u32, u32);
void func_0018A060(void);
void func_001DA2D0(s32, void *, u32);
void func_001DA550(s32, s32, s32);
void *memcpy(void *, const void *, u32);
s32 strcmp(const char *, const char *);
extern char D_003498E0[], D_00349900[];
extern s32 D_0035F4E4;
extern s8 D_0035FB08, D_0035FB0C;
extern s32 D_0035FD90;
extern u8 *D_0035FD94, *D_0035FD98, *D_0035FD9C;
extern s32 D_0035FDC8, D_0035FDCC;
extern unk_func_00189D30_2 *D_0035FDD8;

s32 func_00189D30(unk_func_00189D30_0 *arg0, char *arg1) {
    unk_func_00189D30_1 sp60;
    s32 i;
    u32 size = 0;
    u32 temp, temp2;

    if (D_0035FD90 == 0) {
        memcpy(&sp60, D_0035FD94, sizeof(sp60));
        if (sp60.unk_00 != 0x0AB9FC72) {
            memcpy(&sp60, D_0035FD94, sizeof(sp60));
        }
        D_0035FD94 += sizeof(sp60);
        temp2 = sp60.unk_08;
        if (temp2 == 0) {
            func_0011B418(D_003498E0, arg1);
            return 0;
        }
        D_0035FD9C = D_0035FD94;
        temp = sp60.unk_04 & 0xF;
        if (temp == 1) {
            size = (temp2 * sp60.unk_0C) / 2 + 0x40;
        } else if (temp == 2) {
            size = temp2 * sp60.unk_0C + 0x400;
        } else if (temp == 4) {
            size = temp2 * sp60.unk_0C * 4;
        }
        D_0035FD94 += size;
    } else {
        u32 *temp3;
        D_0035FD9C = D_0035FD98;
        if (D_0035FDC8 == 0) {
            func_0018A060();
        }
        if (D_0035FDD8 == NULL) {
            return 0;
        }
        for (i = 0; i < D_0035FDCC && strcmp(D_0035FDD8[i].unk_00, arg1) != 0; i++) {
        }
        if (i == D_0035FDCC) {
            func_0011B418(D_003498E0, arg1);
            func_00180F60();
            return 0;
        }
        func_001DA550(D_0035F4E4, D_0035FDD8[i].unk_100, 0);
        func_001DA2D0(D_0035F4E4, &sp60, sizeof(sp60));
        if (sp60.unk_00 != 0x0AB9FC72) {
            func_0011B418(D_00349900);
            return 0;
        }
        temp3 = &sp60.unk_04;
        temp = *temp3 & 0xF;
        if (temp == 1) {
            size = (sp60.unk_08 * sp60.unk_0C) / 2 + 0x40;
        } else if (temp == 2) {
            size = sp60.unk_08 * sp60.unk_0C + 0x400;
        } else if (temp == 4) {
            size = sp60.unk_08 * sp60.unk_0C * 4;
        }
        {
            const s32 temp4 = D_0035F4E4;
            func_001DA2D0(temp4, D_0035FD9C, size);
        }
        func_00180FB0(D_0035FD9C, sp60.unk_08, sp60.unk_0C, *temp3);
        D_0035FD98 += size;
    }

    arg0->unk_1C = sp60.unk_08;
    arg0->unk_1E = sp60.unk_0C;
    temp = sp60.unk_04;
    temp2 = temp & 0xF;
    if (temp2 == 1) {
        D_0035FB0C = 4;
    } else if (temp2 == 2) {
        D_0035FB0C = 8;
    } else if (temp2 == 4) {
        D_0035FB0C = 0x20;
    }
    temp2 = temp & 0xF0;
    D_0035FB08 = 0;
    if (temp2 == 0x10) {
        D_0035FB08 = 4;
    } else if (temp2 == 0x20) {
        D_0035FB08 = 8;
    } else if (temp2 == 0x30) {
        D_0035FB08 = 2;
    }
    return 1;
}
