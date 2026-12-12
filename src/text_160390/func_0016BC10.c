/* profile: opt_300 */
#include "common.h"

typedef struct {
    u16 unk_00_0 : 11;
    u16 unk_00_11 : 5;
    u16 unk_02_0 : 11;
    u16 unk_02_11 : 5;
} unk_func_0016BC10_0;

typedef struct {
    u8 unk_00;
    u8 unk_01_0 : 6;
    u8 unk_01_6 : 1;
    u8 unk_01_7 : 1;
} unk_func_0016BC10_1;

void func_0016BED0(void);
void func_00189390(void);
extern s32 D_0035FB78;
extern u32 D_0035FB88;
extern s32 D_007B0778[];
extern s32 D_007B077C[];
extern unk_func_0016BC10_0 D_007B0910[];
extern unk_func_0016BC10_0 D_007B0914[];
extern unk_func_0016BC10_1 D_007B09D2[];
extern u32 D_007B2370[];
extern s16 D_007B2438[];
extern u8 D_007B8324[];

void func_0016BC10(void) {
    s32 origin;

    func_0016BED0();
    D_0035FB88 = 0xFFFF;
    origin = 0;
    D_007B2370[0] &= ~0x20;
    D_007B0910[0].unk_00_0 = origin;
    D_007B09D2[0].unk_01_6 = 1;
    D_007B0910[0].unk_02_0 = D_007B0778[0] - 1;
    D_007B09D2[0].unk_01_6 = 1;
    D_007B09D2[0].unk_01_6 = 1;
    D_007B0914[0].unk_00_0 = origin;
    if (D_007B8324[0] == 1) {
        D_007B0914[0].unk_02_0 = (D_007B077C[0] >> 1) - 1;
        D_007B09D2[0].unk_01_6 = 1;
    } else {
        D_007B0914[0].unk_02_0 = D_007B077C[0] - 1;
        D_007B09D2[0].unk_01_6 = 1;
    }
    func_00189390();
    D_0035FB78 = 0;
    D_007B2438[0] = 0;
}
