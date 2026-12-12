#include "func_00156310.h"

typedef struct {
    u8 pad_00[0xC];
    u32 unk_0C;
    f32 unk_10;
    u8 pad_14[0x30];
    f32 unk_44;
    u8 pad_48[0x38];
    unk_func_00156310_1 unk_80;
    unk_func_00156310_1 unk_E0;
} unk_func_00148590_0;

void func_00155E20(void *, f32);
unk_func_00150580_0 *func_00155EE0(unk_func_00156310_1 *);

void func_00148590(unk_func_00148590_0 *arg0, f32 t) {
    f32 coefficient;
    unk_func_00150580_0 *position;
    s32 skip;
    f32 z, rate, displacement;
    unk_func_00156310_1 *out;

    coefficient = arg0->unk_10;
    skip = (arg0->unk_0C & 0x8000) ? 1 : 0;
    if (!skip) {
        out = &arg0->unk_E0;
        position = func_00155EE0(&arg0->unk_80);
        func_00155EE0(out);
        z = position->unk_08;
        rate = arg0->unk_44;
        displacement = -1.0f * coefficient;
        displacement = displacement * t;
        displacement = displacement + rate;
        displacement = displacement * t;
        func_00155E20(out, z + displacement);
    }
}
