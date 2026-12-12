/* profile: opt_300_noprop */
#pragma fast_fptosi on
#include "common.h"

extern u8 D_007B7B8E[];
extern u8 D_007B7F30[];
extern u8 D_007B7F31[];
extern u8 D_007B7F54[];
extern __int128 D_007B7F40;

static inline void func_0028ED70_inl(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0xF00:
        D_007B7F54[0] = arg1 != 0;
        break;
    case 0xB51:
        D_007B7F30[0] = arg1 != 0;
        break;
    case 0xB52:
        D_007B7F31[0] = arg1 != 0;
        break;
    }
    D_007B7B8E[0] = 1;
}

void func_0028ED70(s32 arg0, f32 *arg1) {
    switch (arg0) {
    case 0xF00:
    case 0xB51:
    case 0xB52:
        func_0028ED70_inl(arg0, (s32)*arg1);
        break;
    case 0xB53: {
        __int128 *p = &D_007B7F40;
        *p = *(__int128 *)arg1;
        break;
    }
    }
    D_007B7B8E[0] = 1;
}
