#ifndef FUNC_002BFD60_H
#define FUNC_002BFD60_H

#include "func_002C1650.h"
#include "func_002C1EE0.h"

typedef struct {
    s16 unk_00;
    u8 unk_02, unk_03;
    u8 pad_04[4];
    s32 unk_08, unk_0C;
} unk_func_002BFD60_3;

typedef union {
    unk_func_002C1650_1 data;
    unk_func_002C1EE0 tag;
    struct {
        u16 unk_00_0 : 15;
        u16 unk_01_7 : 1;
        u8 pad_02[5];
        u8 unk_07_0 : 2;
        u8 unk_07_2 : 2;
        u8 unk_07_4 : 4;
        u8 unk_08_0 : 4;
        u8 unk_08_4 : 4;
    } unk_00;
    unk_func_002BFD60_3 unk_00_2;
    struct {
        u64 unk_00;
        union {
            u64 unk_00;
            u8 unk_00_u8;
        } unk_08;
    } unk_00_3;
} unk_func_002BFD60_4;

extern unk_func_002BFD60_4 D_007B09E0[], D_007B09F0[];
extern s32 D_007B0E40[];
extern s8 D_007B0E4C[];
extern unk_func_002BFD60_4 *D_007B0E44[], *D_007B0E48[], *D_007B8EF4[];

#endif
