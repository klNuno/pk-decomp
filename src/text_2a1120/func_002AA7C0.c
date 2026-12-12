#include "common.h"

extern u32 D_007B24E8[];

s32 func_002AA7C0(s32 arg0) {
    s32 ret;

    switch (arg0) {
    case 4:
        return 3;
    case 5:
    case 8:
        if (D_007B24E8[0] & 8) {
            return 3;
        }
        ret = 4;
        break;
    case 6:
    case 9:
        if (D_007B24E8[0] & 8) {
            return 3;
        }
        ret = 5;
        break;
    case 7:
        return 3;
    case 1:
        return 1;
    case 3:
        return 2;
    case 2:
        return 2;
    case 0:
        return 0;
    case 10:
        return 6;
    default:
        return 3;
    }
    return ret;
}
