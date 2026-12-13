#include "func_0016BED0.h"
#include "func_002C2EF0.h"

extern s8 D_007B7B91[];
extern f32 D_00332FC0[];
extern u32 D_0035FB88;
extern s8 D_0035FD2C;
extern s32 D_0035FD64;

void func_00189390(void);
void func_00285910(s32, s32, s32);
void func_00285930(s32, s32, f32);
void func_00285AD0(s32, s32, s32);
void func_00285B30(s32, s32);
void func_00285B40(s32, f32 *);
void func_00285CB0(s32);
void func_00285CE0(s32);
void func_00285E60(s32, s32);

void func_0016BED0(void) {
    func_00285910(0xDE1, 0x2800, 0x2601);
    func_00285910(0xDE1, 0x2801, 0x2601);
    if (D_0035FD2C == 2) {
        func_00285D00(0, 1, 1, 0);
    } else if (D_0035FD2C == 1) {
        func_00285D00(1, 0, 0, 0);
    }
    func_00285CB0(0x203);
    D_007B7B91[0] = 1;
    D_007B2370[0] &= ~0x2000;
    func_00285CE0(0x405);
    D_007B2370[0] |= 0x100;
    D_007B08C0.bits.unk_00_6 = 1;
    D_007B09D2.unk_00_4 = 1;
    func_00285E60(0x302, 0x303);
    func_00285CA0(0);
    set_depth_mode();
    D_007B2370[0] &= ~0x100;
    D_007B08C0.bits.unk_00_6 = 0;
    D_007B09D2.unk_00_4 = 1;
    D_007B2370[0] &= ~0x400;
    D_007B0948.bits.unk_00_0 = 0;
    D_007B09D4.unk_00_5 = 1;
    func_00285930(0x2300, 0x2200, 8448.0f);
    D_007B24E4[0] &= ~0x400;
    func_00285B40(0xB53, D_00332FC0);
    func_00285B30(0xF00, 1);
    func_00285AD0(0x404, 0x1601, 0xA);
    D_007B24E4[0] &= ~0x400;
    D_0035FB88 = 0xFFFF;
    func_00189390();
    D_0035FD64 = 0;
}
