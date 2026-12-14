#include "common.h"

typedef struct unk_func_00158910_0 {
    s16 unk_00;
    u8 pad_02[0xA];
} unk_func_00158910_0;

typedef struct unk_func_00158910_1 {
    u8 pad_00[0x2];
    s16 unk_02;
    u32 unk_04;
} unk_func_00158910_1;

typedef struct unk_func_00158910_2 {
    u8 pad_00[0x8];
    unk_func_00158910_1 *unk_08;
} unk_func_00158910_2;

typedef struct unk_func_00158910_3 {
    u8 unk_00;
    u8 pad_01[0x3];
    unk_func_00158910_2 *unk_04;
    u8 pad_08[0xFC];
} unk_func_00158910_3;

s16 func_0015ED80(unk_func_00158910_2 *);
u32 func_0015ED70(unk_func_00158910_2 *);
extern u32 D_003312A0[];
extern unk_func_00158910_0 *D_0035F968;
extern unk_func_00158910_3 D_00367ABC[];

u8 func_00158910(unk_func_00158910_0 *arg0) {
    s32 idx;
    s32 s;
    unk_func_00158910_2 *obj;
    u8 ret;
    u16 flags;
    u32 mask;

    D_0035F968 = arg0 + 1;
    idx = D_0035F968->unk_00;
    obj = D_00367ABC[idx].unk_04;
    D_0035F968++;
    ret = 0;
    if (D_00367ABC[idx].unk_00 == 4 || D_00367ABC[idx].unk_00 == 3) {
        s32 m = ~func_0015ED80(obj);
        flags = obj->unk_08->unk_02 & m;
        s = D_0035F968->unk_00;
        switch (s) {
        case 0:
            ret = (flags & 4) ? 1 : 0;
            break;
        case 1:
            ret = (flags & 8) ? 1 : 0;
            break;
        case 2:
            ret = (flags & 1) ? 1 : 0;
            break;
        case 3:
            ret = (flags & 2) ? 1 : 0;
            break;
        default:
            if (s >= 0xC && s < 0x1C) {
                mask = D_003312A0[s];
                ret = ((u8)((mask & obj->unk_08->unk_04) == mask) && !(u8)((mask & func_0015ED70(obj)) == mask)) ? 1 : 0;
            }
            break;
        }
    }
    D_0035F968++;
    return ret;
}
