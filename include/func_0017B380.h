#ifndef FUNC_0017B380_H
#define FUNC_0017B380_H

#include "func_0016BED0.h"
#include "func_002C2EF0.h"

typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    s32 unk_10;
    u8 pad_14[0x17C];
    s32 *unk_190;
    u8 pad_194[0x4C];
    f32 unk_1E0;
} unk_func_0017B380;

void func_0016B920(void);
void func_001863F0(void *);
void func_00190CC0(void);
void func_00285880(f32, f32, f32);
void func_00285A00(f32, f32);
void func_00285C30(void);
void func_00285D70(f32, f32, f32, f32);
void func_00285E60(s32, s32);
void func_00285E80(s32);

extern unk_func_0017B380 *D_0035FB04;
extern s32 D_0035FB74;
extern s32 D_0035FB80;
extern s8 D_0035FBB4;
extern u8 D_0035FBB8;
extern u8 D_0035FBB9;
extern u8 D_0035FBBA;
extern s32 D_0035FCF8;
extern s32 D_0035FCFC;
extern s32 D_0035FD00;
extern u32 D_007B24E8[];
extern s8 D_007B7B91[];
extern s32 D_007B8480[];
extern s8 *D_007B8F58[];

static inline void set_triangle_state(s32 *arg1) {
    D_0035FB04->unk_190 = arg1;
    D_0035FB04->unk_0C = -0x409;
    D_0035FB04->unk_10 = -0x409;
    if (D_0035FB04->unk_190 != NULL) {
        *D_0035FB04->unk_190 = -0x409;
        func_001863F0(D_0035FB04->unk_190);
    } else {
        D_007B24E8[0] &= D_007B8480[0] == 0 ? ~2 : ~0x200;
        D_007B08C0.bits.unk_00_4 = (D_007B24E8[0] & 0xF) ? 1 : 0;
        D_007B09D2.unk_00_4 = 1;
        D_007B2370[0] &= ~0x400;
        D_007B0948.bits.unk_00_0 = 0;
        D_007B09D4.unk_00_5 = 1;
        D_007B2370[0] |= 0x100;
        D_007B08C0.bits.unk_00_6 = 1;
        D_007B09D2.unk_00_4 = 1;
        func_00285E60(0x302, 0x303);
    }
    func_0016B920();
    D_007B2370[0] &= ~0x800;
    D_007B0948.bits.unk_02_0 = 1;
    D_007B09D4.unk_00_5 = 1;
    D_007B0948.bits.unk_02_1 = 1;
    D_007B09D4.unk_00_5 = 1;
    D_007B24E4[0] &= ~0x400;
    D_007B2370[0] &= ~0x80;
    D_007B08C0.bits.unk_00_5 = 0;
    D_007B09D2.unk_00_4 = 1;
    *D_007B8F58[0] = 0;
    D_007B7B91[0] = 1;
    D_007B2370[0] &= ~0x2000;
    if (D_0035FB80 != 0) {
        D_007B2370[0] |= 0x100;
        D_007B08C0.bits.unk_00_6 = 1;
        D_007B09D2.unk_00_4 = 1;
        func_00285E60(0x302, 0x303);
    }
    D_007B2370[0] &= ~0x800;
    D_007B0948.bits.unk_02_0 = 1;
    D_007B09D4.unk_00_5 = 1;
    D_007B0948.bits.unk_02_1 = 1;
    D_007B09D4.unk_00_5 = 1;
    func_00285E80(4);
}

#endif
