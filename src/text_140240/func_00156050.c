#include "common.h"

typedef struct {
    s32 type;
    u8 pad_04[0xC];
    f32 unk_10[4];
    f32 unk_20[4];
    f32 unk_30[4];
    u8 pad_40[0x10];
    f32 unk_50[4];
} unk_func_00156050_0;

f32 func_001E60E0(f32);

f32 func_00156050(unk_func_00156050_0 *arg0) {
    switch (arg0->type) {
    case 1:
    case 2:
    case 5:
        return 1.0f;
    case 3:
    case 4:
        return arg0->unk_50[1];
    case 6:
    case 7:
    case 8: {
        f32 y = arg0->unk_20[1];
        f32 x = arg0->unk_10[1];
        f32 z = arg0->unk_30[1];

        return func_001E60E0(x * x + y * y + z * z);
    }
    case 0:
    default:
        return 0.0f;
    }
}
