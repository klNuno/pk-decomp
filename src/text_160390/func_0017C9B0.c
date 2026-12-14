#include "common.h"
#include "func_002C2EF0.h"

typedef struct {
    s32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_0017C9B0_0;

typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    s32 unk_10;
    u8 pad_14[0x17C];
    unk_func_0017C9B0_0 *unk_190;
    u8 pad_194[0x4C];
    f32 unk_1E0;
} unk_func_0017C9B0_1;

typedef struct {
    u8 pad_00_0 : 4;
    u8 unk_00_4 : 1;
    u8 unk_00_5 : 1;
    u8 unk_00_6 : 1;
    u8 pad_00_7 : 1;
    u8 pad_01[0xF];
} unk_func_0017C9B0_2;

void func_0016B920(void);
void func_001863F0(unk_func_0017C9B0_0 *);
void func_00285880(f32, f32, f32);
void func_00285A00(f32, f32);
void func_00285C30(void);
void func_00285D70(f32, f32, f32, f32);
void func_00285E60(s32, s32);
void func_00285E80(s32);
extern unk_func_0017C9B0_1 *D_0035FB04;
extern s32 D_0035FD60;
extern unk_func_0017C9B0_2 D_007B09D2;
extern unk_func_0017C9B0_2 D_007B09D4;
extern u32 D_007B2370[];
extern s32 D_007B24E4[];
extern u32 D_007B24E8[];
extern u8 D_007B7B91[];
extern s32 D_007B8480[];

void func_0017C9B0(void *arg0, unk_func_0017C9B0_0 *arg1,
                   f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    f32 temp_f20;
    f32 temp_f29;
    f32 temp_f30;
    unk_func_0017C9B0_0 *temp_a2;

    arg2 *= 0.15625f;
    arg3 *= 0.15625f;
    arg4 *= 0.20833333f;
    arg5 *= 0.20833333f;
    D_0035FB04->unk_190 = arg1;
    D_0035FB04->unk_10 = -0x409;
    D_0035FB04->unk_0C = -0x409;
    temp_a2 = D_0035FB04->unk_190;
    if (temp_a2 != NULL) {
        temp_f20 = 0.5f * temp_a2->unk_04;
        temp_f29 = 0.5f * temp_a2->unk_08;
        temp_f30 = 0.5f * temp_a2->unk_0C;
        temp_a2->unk_00 = -0x409;
        D_0035FD60 = 1;
        func_001863F0(arg1);
        D_0035FD60 = 0;
    } else {
        D_007B24E8[0] &= D_007B8480[0] == 0 ? ~0x2 : ~0x200;
        D_007B08C0.bits.unk_00_4 = (D_007B24E8[0] & 0xF) ? 1 : 0;
        D_007B09D2.unk_00_4 = 1;
        D_007B2370[0] &= ~0x400;
        D_007B0948.bits.unk_00_0 = 0;
        D_007B09D4.unk_00_5 = 1;
        D_007B2370[0] |= 0x100;
        D_007B08C0.bits.unk_00_6 = 1;
        D_007B09D2.unk_00_4 = 1;
        func_00285E60(0x302, 0x303);
        temp_f20 = 1.0f;
        temp_f29 = 1.0f;
        temp_f30 = 1.0f;
    }
    func_0016B920();
    D_007B2370[0] &= ~0x800;
    D_007B0948.bits.unk_02_0 = 1;
    D_007B7B91[0] = 1;
    D_007B09D4.unk_00_5 = 1;
    D_007B0948.bits.unk_02_1 = 1;
    D_007B09D4.unk_00_5 = 1;
    D_007B24E4[0] &= ~0x400;
    D_007B2370[0] &= ~0x2000;
    func_00285E80(4);
    func_00285D70(temp_f20, temp_f29, temp_f30, D_0035FB04->unk_1E0);
    func_00285A00(arg6, arg8);
    func_00285880(arg2, arg4, 0.0f);
    func_00285A00(arg7, arg8);
    func_00285880(arg3, arg4, 0.0f);
    func_00285A00(arg7, arg9);
    func_00285880(arg3, arg5, 0.0f);
    func_00285A00(arg6, arg8);
    func_00285880(arg2, arg4, 0.0f);
    func_00285A00(arg7, arg9);
    func_00285880(arg3, arg5, 0.0f);
    func_00285A00(arg6, arg9);
    func_00285880(arg2, arg5, 0.0f);
    func_00285D70(0.5f, 0.5f, 0.5f, 1.0f);
    func_00285C30();
}
