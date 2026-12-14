#include "common.h"

typedef struct {
    u8 pad_00[0x14];
    s32 unk_14;
} unk_func_0029A5B0_0;

s32 func_001273A8(f32);
void func_0029A940(unk_func_0029A5B0_0 *);
void func_0029B950(unk_func_0029A5B0_0 *);
unk_func_0029A5B0_0 **func_0029DFA0(s32);
extern s32 D_007B8044[];

void func_0029A5B0(s32 arg0, s32 arg1, u8 *arg2) {
    s32 var_s0;
    u32 var_s1;
    unk_func_0029A5B0_0 *temp;

    var_s1 = 0;
    for (var_s0 = 0; var_s0 < arg0; var_s0++) {
        switch (arg1) {
        case 0x1402:
        case 0x1403:
            var_s1 = *(u16 *)arg2;
            arg2 += 2;
            break;
        case 0x1404:
        case 0x1405:
            var_s1 = *(u32 *)arg2;
            arg2 += 4;
            break;
        case 0x1406:
            var_s1 = func_001273A8(*(f32 *)arg2);
            arg2 += 4;
            break;
        case 0x1409:
            var_s1 = (var_s1 << 8) + *arg2;
            arg2 += 1;
        case 0x1408:
            var_s1 = (var_s1 << 8) + *arg2;
            arg2 += 1;
        case 0x1407:
            var_s1 = (var_s1 << 8) + *arg2;
            arg2 += 1;
        case 0x1400:
        case 0x1401:
            var_s1 = (var_s1 << 8) + *arg2;
            arg2 += 1;
            break;
        }
        temp = *func_0029DFA0(D_007B8044[0] + var_s1);
        if (temp->unk_14 != 0) {
            func_0029A940(temp);
        } else {
            func_0029B950(temp);
        }
    }
}
