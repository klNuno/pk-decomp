/* profile: opt_300_noprop */
#include "common.h"

typedef struct {
    u8 unk_00 : 2;
    u8 unk_02 : 2;
    u8 unk_04 : 2;
    u8 unk_06 : 2;
} unk_002C4D10_0;

typedef struct {
    unk_002C4D10_0 unk_00;
    u8 pad_01[3];
    u8 unk_04;
} unk_002C4D10_1;

typedef struct {
    u8 unk_00 : 1;
    u8 unk_01 : 1;
} unk_002C4D10_2;

extern unk_002C4D10_0 D_007B0920[];
extern u8 D_007B0924[];
extern unk_002C4D10_1 D_007B0928[];
extern unk_002C4D10_2 D_007B09D4[];
extern s32 D_007B2490[];
extern s32 D_007B2494[];
extern s32 D_007B8480[];

void func_002C4D10(s32 arg0, s32 arg1)
{
    u8 temp0 = 2;
    u8 temp1 = 2;
    u8 temp2 = 2;
    u8 temp3 = 0;
    u8 temp4 = 0;

    D_007B2490[0] = arg0;
    D_007B2494[0] = arg1;
    switch (arg0) {
    case 0:
        switch (arg1) {
        case 0:
            temp0 = temp1 = temp2 = temp3 = 2;
            break;
        case 1:
            temp1 = temp0;
            temp3 = 1;
            temp0 = temp1;
            break;
        case 0x302:
            temp0 = 1;
            temp3 = 2;
            temp2 = 0;
            temp1 = temp3;
            break;
        case 0x303:
            temp1 = temp3 = 1;
            temp2 = 0;
            break;
        case 0x304:
            temp0 = 1;
            temp3 = 2;
            temp2 = temp0;
            temp1 = temp3;
            break;
        case 0x305:
            temp2 = temp1 = temp3 = 1;
            break;
        }
        break;
    case 1:
        switch (arg1) {
        case 0:
            temp1 = temp0;
            temp0 = temp1;
            break;
        case 1:
            temp3 = 1;
            temp0 = 0;
            temp4 = 0x80;
            break;
        case 0x302:
            temp0 = 1;
            temp2 = 0;
            break;
        case 0x303:
            temp3 = 1;
            temp0 = 0;
            temp1 = temp3;
            temp2 = 0;
            break;
        case 0x304:
            temp2 = temp0 = 1;
            break;
        case 0x305:
            temp2 = temp1 = temp3 = 1;
            temp0 = 0;
            break;
        }
        break;
    case 0x302:
        switch (arg1) {
        case 0:
            temp0 = 0;
            temp3 = 2;
            temp1 = temp2;
            temp2 = 0;
            break;
        case 1:
            temp3 = 1;
            temp0 = 0;
            temp2 = 0;
            break;
        case 0x302:
        case 0x303:
        case 0x304:
        case 0x305:
            temp3 = 1;
            temp0 = 0;
            temp1 = 1;
            temp2 = 0;
            break;
        }
        break;
    case 0x303:
        switch (arg1) {
        case 0:
        case 1:
        case 0x302:
        case 0x303:
        case 0x304:
        case 0x305:
            temp0 = 1;
            temp3 = 0;
            temp1 = temp3;
            temp2 = 0;
            break;
        }
        break;
    case 0x304:
        switch (arg1) {
        case 0:
            temp0 = 0;
            temp3 = 2;
            temp1 = temp2;
            temp2 = 1;
            break;
        case 1:
            temp3 = temp2 = 1;
            temp0 = 0;
            break;
        case 0x302:
        case 0x303:
        case 0x304:
        case 0x305:
            temp3 = 1;
            temp0 = 0;
            temp2 = temp1 = 1;
            break;
        }
        break;
    case 0x305:
        switch (arg1) {
        case 0:
        case 1:
        case 0x302:
        case 0x303:
        case 0x304:
        case 0x305:
            temp0 = 1;
            temp3 = 0;
            temp1 = temp3;
            temp2 = temp0;
            break;
        }
        break;
    }

    if (D_007B8480[0] == 0) {
        D_007B0924[0] = temp4;
        D_007B0920[0].unk_00 = temp0;
        D_007B09D4[0].unk_00 = 1;
        D_007B0920[0].unk_02 = temp1;
        D_007B09D4[0].unk_00 = 1;
        D_007B0920[0].unk_04 = temp2;
        D_007B09D4[0].unk_00 = 1;
        D_007B0920[0].unk_06 = temp3;
        D_007B09D4[0].unk_00 = 1;
        D_007B09D4[0].unk_00 = 1;
    } else {
        D_007B0928[0].unk_04 = temp4;
        D_007B0928[0].unk_00.unk_00 = temp0;
        D_007B09D4[0].unk_01 = 1;
        D_007B0928[0].unk_00.unk_02 = temp1;
        D_007B09D4[0].unk_01 = 1;
        D_007B0928[0].unk_00.unk_04 = temp2;
        D_007B09D4[0].unk_01 = 1;
        D_007B0928[0].unk_00.unk_06 = temp3;
        D_007B09D4[0].unk_01 = 1;
        D_007B09D4[0].unk_01 = 1;
    }
}
