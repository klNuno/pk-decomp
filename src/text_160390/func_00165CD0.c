/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[8];
    s32 type;
    f32 unk_0C;
    u8 pad_10[0x20];
    u8 unk_30[0xD4];
    f32 unk_104;
} unk_func_00165CD0_0;

f32 *func_00155EE0(void *);

s32 func_00165CD0(unk_func_00165CD0_0 *arg0, f32 *arg1, f32 arg2) {
    f32 *p;
    f32 x;
    f32 y;
    f32 z;
    f32 radius;
    s32 result;

    switch (arg0->type) {
    case 1:
    case 4:
        return 1;
    case 2:
    case 3:
    case 7:
        p = func_00155EE0(arg0->unk_30);
        radius = arg2 + arg0->unk_0C;
        x = arg1[0] - p[0];
        y = arg1[1] - p[1];
        z = arg1[2] - p[2];

        if (x * x + y * y + z * z < radius * radius) {
            result = 1;
        } else {
            result = 0;
        }
        return (u8)result;
    case 5:
        p = func_00155EE0(arg0->unk_30);
        radius = arg2 + arg0->unk_104;
        x = arg1[0] - p[0];
        y = arg1[1] - p[1];
        z = arg1[2] - p[2];

        if (x * x + y * y + z * z < radius * radius) {
            result = 1;
        } else {
            result = 0;
        }
        return (u8)result;
    case 0:
    case 6:
    default:
        return 1;
    }
}
