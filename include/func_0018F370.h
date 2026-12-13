#ifndef FUNC_0018F370_H
#define FUNC_0018F370_H

#include "func_0016BED0.h"
#include "func_002C2EF0.h"

extern f32 D_0035F4E8;
extern f32 D_0035F4EC;
extern f32 D_0035F630;
extern s32 D_007B2414[];
extern s16 D_007B2438[];
extern s32 D_007B243C[];
extern u32 D_007B2440[];
extern u32 D_007B2444[];
extern u32 D_007B2448[];
extern u32 D_007B244C[];
extern u32 *D_007B8F54[];

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
} unk_func_0018F370;

void func_00285AA0(s32, s32);
s32 func_00285BA0(s32);
void func_00285EA0(s32, f32);

static inline void func_0018F370_inline(unk_func_0018F370 *arg0) {
    func_00285CA0(1);
    D_007B2370[0] |= 0x400;
    D_007B0948.bits.unk_00_0 = 1;
    D_007B09D4.unk_00_5 = 1;
    func_00285EA0(0x204, 0.1f);
    D_007B2370[0] &= ~0x100;
    D_007B08C0.bits.unk_00_6 = 0;
    D_007B09D2.unk_00_4 = 1;
    arg0->unk_04 = func_00285BA0(1);
    func_00285AA0(arg0->unk_04, 0x1300);
}

#endif
