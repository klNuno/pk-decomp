#include "func_0016BED0.h"
#include "func_002C2EF0.h"

extern u32 D_007B24E8[];
extern s32 D_007B8480[];
extern s32 D_0035FA34;
extern s32 D_0035FAF8;
extern s32 D_0035FB70;
extern u32 D_0035FB98;
extern s32 D_0035FBB0;
extern s32 D_0036EC90[];

void func_0016ABA0(void);
void func_0016C280(void);
void func_00179AB0(s32);
void func_0017DCC0(void);
void func_00189390(void);
void func_0018BA40(void);
void func_0018C480(void);
void func_0018DC90(s32);
void func_0018EBE0(s32);
void func_0018F050(s32);

void func_0016A860(void) {
    u32 i;

    func_0016C280();
    func_0018DC90(0);
    D_0035FAF8 = 0;
    D_0035FA34 = 0;
    D_0035FB70 = 0;
    func_0018F050(1);
    for (i = 0; i < D_0035FB98; i++) {
        func_0018EBE0(D_0036EC90[i]);
    }
    D_0035FB98 = 0;
    func_0018F050(0);
    func_0016ABA0();
    func_0017DCC0();
    func_0018C480();
    func_00179AB0(D_0035FBB0);
    func_0016BED0();
    func_0018DC90(1);
    func_0018BA40();
    func_00285CA0(0);
    D_007B2370[0] &= ~0x800;
    D_007B0948.bits.unk_02_0 = 1;
    D_007B09D4.unk_00_5 = 1;
    D_007B0948.bits.unk_02_1 = 1;
    D_007B09D4.unk_00_5 = 1;
    D_007B24E8[0] &= D_007B8480[0] == 0 ? ~2 : ~0x200;
    D_007B08C0.bits.unk_00_4 = (D_007B24E8[0] & 0xF) ? 1 : 0;
    D_007B09D2.unk_00_4 = 1;
    func_00285D00(1, 1, 1, 0);
    D_007B2370[0] &= ~0x100;
    D_007B08C0.bits.unk_00_6 = 0;
    D_007B09D2.unk_00_4 = 1;
    func_00189390();
    set_depth_mode();
    func_00189390();
}
