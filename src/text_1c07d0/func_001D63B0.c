/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_001D63B0_0 {
    s32 unk_00;
    s32 unk_04;
} unk_func_001D63B0_0;

extern unk_func_001D63B0_0 D_00603E60[];
extern char D_0034BD90[];
extern s32 D_00360118;

void func_0011B418(char *, ...);

s32 func_001D63B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 left;
    s32 count;

    arg0 &= 0xFFFFFFF;
    if (D_00360118 == 0) {
        D_00603E60[0].unk_00 = arg0;
        D_00603E60[0].unk_04 = arg1;
    } else {
        i = 0;
        left = D_00360118;
        count = left;
        for (; i < 8 && left != 0; i++) {
            if (D_00603E60[i].unk_04 != 0) {
                if (D_00603E60[i].unk_00 < arg0) {
                    if (D_00603E60[i].unk_00 + D_00603E60[i].unk_04 >= arg0) {
                        func_0011B418(D_0034BD90, arg0, arg2, arg3);
                    }
                } else if (arg0 + arg1 >= D_00603E60[i].unk_00) {
                    func_0011B418(D_0034BD90, D_00603E60[i].unk_00, arg2, arg3);
                }
                left--;
            }
        }
        for (i = 0; i < 8; i++) {
            if (D_00603E60[i].unk_04 == 0) {
                D_00603E60[i].unk_00 = arg0;
                D_00603E60[i].unk_04 = arg1;
                break;
            }
        }
    }
    D_00360118++;
    return (s32)((u8 *)0x70000000 + arg0);
}
