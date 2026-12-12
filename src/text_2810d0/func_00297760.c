/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 unk_00_0 : 3;
    u8 pad_00 : 5;
    u8 pad_01[8];
} unk_func_00297760;

void func_00100DB8(void);
void func_00100DD0(void);
void func_00100F48(s32);
void func_00101258(void);
void func_00101510(void);
void func_0011B418(const char *);
void func_002857D0(s32);
void func_0028A160(void);
void func_002B7260(s32);
void func_002BF970(void);
void func_002BFD60(void);
void func_002CA510(s32 *);
s32 func_002CC5D0(void);
void func_002CC610(void);
s32 func_00323000(s32, s32);

extern char D_00350ED0[];
extern unk_func_00297760 D_007B0820;
extern u64 D_007B09D0[];
extern s32 D_007B2370[];
extern s32 D_007B2434[];
extern u16 D_007B2438[];
extern s32 D_007B24E8[];
extern u32 D_007B7B94[];
extern u8 D_007B7B98[];
extern u8 D_007B7B99[];
extern u8 D_007B7B9A[];
extern u8 D_007B7B9B[];
extern u8 D_007B7B9C[];
extern s32 D_007B8604[];
extern u32 D_007B8EBC[];
extern s8 D_007B8EC0[];
extern s32 D_007B8EC4[];

void func_00297760(s32 arg0) {
    s32 mode;

    if (func_002CC5D0() < 0x80U) {
        D_007B2434[0] += 1U;
        while (func_00323000(1, 0) & 4) {
            if (func_00323000(0, 100) != 0) {
                func_0011B418(D_00350ED0);
                func_00100DD0();
                func_00101510();
                func_00100DB8();
                func_00101258();
                func_00100F48(0);
                break;
            }
        }
        func_0028A160();
        if (*(u64 *)(u32)D_007B09D0 != 0) {
            func_002BFD60();
        }
        func_002CC610();
    }
    D_007B8604[0] = 0;
    if (D_007B7B94[0] != arg0) {
        D_007B8EBC[0] = arg0;
        D_007B8EC4[0] = 0x3C;
        switch (arg0) {
        case 4:
            mode = 3;
            break;
        case 8:
            D_007B8EBC[0] = 5;
            /* fallthrough */
        case 5:
            mode = 4;
            if (D_007B24E8[0] & 8) {
                mode = 3;
                D_007B8EC4[0] = 0x16;
            }
            break;
        case 9:
            D_007B8EBC[0] = 6;
            /* fallthrough */
        case 6:
            mode = 5;
            if (D_007B24E8[0] & 8) {
                mode = 3;
                D_007B8EC4[0] = 0x16;
            }
            break;
        case 7:
            mode = 3;
            D_007B8EC4[0] = 0x28;
            break;
        case 1:
            mode = 1;
            break;
        case 3:
            mode = 2;
            break;
        case 2:
            mode = 2;
            break;
        case 0:
            mode = 0;
            break;
        case 10:
            mode = 6;
            break;
        default:
            D_007B8EBC[0] = 0xFFFFFFFF;
            return;
        }
        D_007B0820.unk_00_0 = mode;
    }
    if (!(D_007B2438[0] & 1)) {
        if ((D_007B24E8[0] & 8) && D_007B7B9C[0]) {
            func_002B7260(0x8513);
            D_007B7B9C[0] = 0;
        } else if ((D_007B24E8[0] & 2) && D_007B7B9A[0]) {
            func_002B7260(0xDE1);
            D_007B7B9A[0] = 0;
        } else if ((D_007B24E8[0] & 1) && D_007B7B98[0]) {
            func_002B7260(0xDE0);
            D_007B7B98[0] = 0;
        }
        func_002857D0(1);
        if ((D_007B24E8[0] & 0x200) && D_007B7B9B[0]) {
            func_002B7260(0xDE1);
            D_007B7B9B[0] = 0;
        } else if ((D_007B24E8[0] & 0x100) && D_007B7B99[0]) {
            func_002B7260(0xDE0);
            D_007B7B99[0] = 0;
        }
        func_002857D0(0);
    }
    if (!(D_007B2438[0] & 2)) {
        if (*(u64 *)(u32)D_007B09D0 != 0) {
            func_002BFD60();
        }
    } else if (*(u64 *)(u32)D_007B09D0 != 0) {
        func_002BF970();
    }
    if (!(D_007B2370[0] & 0x40000)) {
        func_002CA510(&D_007B2370[0]);
    }
    D_007B8EC0[0] = 1;
    D_007B7B94[0] = D_007B8EBC[0];
}
