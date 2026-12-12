/* profile: o0_301 */
#include "common.h"

typedef struct unk_func_0024E360_1 {
    u8 pad_00[0xEC];
} unk_func_0024E360_1;

typedef struct unk_func_0024E360_0 {
    u8 pad_000[0x108];
    s32 unk_108;
    u8 pad_10C[0x3C];
    unk_func_0024E360_1 unk_148[1];
    f32 unk_234;
    u8 pad_238[0xC];
    f32 unk_244;
    u8 pad_248[0x4];
    f32 unk_24C;
    u8 pad_250[0x14];
    s32 unk_264;
    u8 pad_268[0xC];
    s32 unk_274;
} unk_func_0024E360_0;

void func_00250130(unk_func_0024E360_0 *);
void func_0024FFE0(unk_func_0024E360_0 *);
void func_0024E2F0(unk_func_0024E360_0 *);
void func_0024FCD0(unk_func_0024E360_0 *);
void func_002574D0(unk_func_0024E360_1 *, s32);
void func_0024DD10(s32, s32, s32, unk_func_0024E360_1 *, char *);
void func_0024FC40(unk_func_0024E360_0 *);
void func_0024F960(unk_func_0024E360_0 *);
s32 func_0024DE90(s32, s32);
void func_0024F790(unk_func_0024E360_0 *);
void func_0024F260(unk_func_0024E360_0 *);
void func_0024F230(unk_func_0024E360_0 *);
void func_0024EEE0(unk_func_0024E360_0 *);
void func_0024E650(unk_func_0024E360_0 *);
void func_0024E540(unk_func_0024E360_0 *);
void func_0024D860(s32, s32, s32, s32, f32);
extern s32 D_003601D8;
extern char D_003370E8[];

s32 func_0024E360(unk_func_0024E360_0 *arg0) {
    func_00250130(arg0);
    func_0024FFE0(arg0);
    func_0024E2F0(arg0);
    func_0024FCD0(arg0);
    func_002574D0(&arg0->unk_148[0], arg0->unk_108);
    func_0024DD10(D_003601D8, 0, 1, &arg0->unk_148[0], D_003370E8);
    func_0024FC40(arg0);
    func_0024F960(arg0);
    if (func_0024DE90(arg0->unk_108, arg0->unk_274) || func_0024DE90(arg0->unk_108, arg0->unk_264)) {
        func_0024F790(arg0);
    } else {
        arg0->unk_244 = 0.0f;
    }
    func_0024F260(arg0);
    func_0024F230(arg0);
    func_0024EEE0(arg0);
    func_0024E650(arg0);
    func_0024E540(arg0);
    func_0024D860(D_003601D8, 0x233, 0, 1, arg0->unk_24C);
    func_0024D860(D_003601D8, 0x234, 0, 1, arg0->unk_24C);
    func_0024D860(D_003601D8, 0x239, 0, 1, arg0->unk_234);
    func_0024D860(D_003601D8, 0x237, 0, 1, arg0->unk_244);
    return 0;
}
