/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[4];
    u32 unk_04;
} unk_func_00205070_0;

u8 func_00208B20(s32);
void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
unk_func_00205070_0 *func_001F19D0(s32);

s32 *func_00205070(s32 arg0, s32 *arg1, s32 *arg2) {
    u32 flags;
    s32 type;
    unk_func_00205070_0 *obj;
    s32 handle;

    type = arg1[-2];
    fn_vGetUltraOperatorPerso(func_00208B20(type), arg0, &handle);
    if ((obj = func_001F19D0(handle)) == NULL) {
        *arg2 = 0;
        return arg1;
    }
    flags = obj->unk_04;
    switch (type) {
    case 0x1B:
        *arg2 = (flags & 0x1) == 0x1;
        return arg1;
    case 0x1C:
        *arg2 = (flags & 0x4) == 0x4;
        return arg1;
    case 0x1D:
        *arg2 = flags == 0;
        return arg1;
    case 0x1E:
        *arg2 = (flags & 0x10) == 0x10;
        return arg1;
    case 0x1F:
        *arg2 = (flags & 0x10000) == 0x10000;
        return arg1;
    case 0x20:
        *arg2 = (flags & 0x40) == 0x40;
        return arg1;
    default:
        *arg2 = 0;
        return arg1;
    }
}
