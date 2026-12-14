#include "common.h"

typedef struct {
    u64 unk_00;
    u64 unk_08;
} unk_func_002C1D90_0;

void func_002C1650(s32, unk_func_002C1D90_0 *);
extern s16 D_00341580[];
extern u64 D_007B0820[];
extern u64 D_007B09D0[];

void func_002C1D90(s32 arg0, u64 arg1, u64 arg2) {
    unk_func_002C1D90_0 sp10;
    s16 temp_t1;

    if (arg0 < 0 || arg0 >= 0x80) {
        return;
    }
    temp_t1 = D_00341580[arg0];
    if (temp_t1 >= 0) {
        u64 *p = &((u64 *)(u32)D_007B0820)[temp_t1];
        *p = (arg1 & ~arg2) | (arg2 & *p);
        *(u64 *)(u32)D_007B09D0 |= 1L << temp_t1;
        return;
    }
    sp10.unk_00 = arg1 & ~arg2;
    sp10.unk_08 = 0;
    *(u8 *)&sp10.unk_08 = arg0;
    func_002C1650(0xE, &sp10);
}
