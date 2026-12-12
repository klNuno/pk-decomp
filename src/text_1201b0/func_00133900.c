#include "common.h"

s32 func_002843F0(void);

s32 func_00133900(void) {
    switch (func_002843F0()) {
    case 1:
        return 0;
    case 2:
        return 1;
    case 3:
        return 2;
    case 5:
        return 3;
    case 4:
        return 4;
    case 6:
        return 0;
    case 0:
    case 7:
    default:
        return 0;
    }
}
