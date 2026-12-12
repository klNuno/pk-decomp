/* profile: o0_301_p */
#include "func_00138800.h"

typedef struct {
    u8 pad_00[8];
    unk_func_00138800_0 **unk_08;
} unk_func_00217650_0;

s32 func_00208CC0(s32);
void fn_vGetUltraOperatorPerso(s32, s32, s32 *);
unk_func_00217650_0 *HIE_fn_hGetSuperObjectObject(s32);
f32 func_00115200(f32);
void func_001EDBB0(u16, s32);

s32 *func_00217650(s32 arg0, s32 *arg1, Result *result) {
    Vec a;
    Vec b;
    s32 subject;
    f32 value;
    unk_func_00138800_0 *data;
    unk_func_00138800_0 **object;
    s32 op;

    op = arg1[-2];
    value = 0.0f;
    fn_vGetUltraOperatorPerso(func_00208CC0(op), arg0, &subject);
    object = HIE_fn_hGetSuperObjectObject(subject)->unk_08;
    if (!object) {
        result->value.f = value;
        result->type = 8;
        return arg1;
    }
    data = func_001B84B0(object);
    switch (op) {
    case 0x127: {
        f32 field = data->unk_10;

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x128: {
        f32 field = data->unk_1C;

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x129: {
        f32 field = data->unk_20;

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x12A: {
        f32 field = func_00115200(0.017453292f * data->unk_14);

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x12B: {
        f32 field = func_00138800(data)->values[0];

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x12C: {
        f32 field = func_00138800(data)->values[1];

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x12D: {
        f32 field = func_00138800(data)->values[2];

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x12E: {
        f32 field = func_001387B0(data)->x;

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x12F: {
        f32 field = func_001387B0(data)->y;

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x130: {
        f32 field = func_001387B0(data)->z;

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x131:
        ((Vec *)&a)->words[0] = ((Vec *)&func_00138800(data)->unk_24)->words[0];
        ((Vec *)&a)->words[1] = ((Vec *)&func_00138800(data)->unk_24)->words[1];
        ((Vec *)&a)->words[2] = ((Vec *)&func_00138800(data)->unk_24)->words[2];
        result->value.v.words[0] = ((Vec *)&a)->words[0];
        result->value.v.words[1] = ((Vec *)&a)->words[1];
        result->value.v.words[2] = ((Vec *)&a)->words[2];
        result->type = 0x15;
        return arg1;
    case 0x132: {
        f32 field = func_00138800(data)->values[3];

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x133:
        ((Vec *)&b)->words[0] = ((Vec *)&func_00138800(data)->unk_30)->words[0];
        ((Vec *)&b)->words[1] = ((Vec *)&func_00138800(data)->unk_30)->words[1];
        ((Vec *)&b)->words[2] = ((Vec *)&func_00138800(data)->unk_30)->words[2];
        result->value.v.words[0] = ((Vec *)&b)->words[0];
        result->value.v.words[1] = ((Vec *)&b)->words[1];
        result->value.v.words[2] = ((Vec *)&b)->words[2];
        result->type = 0x15;
        return arg1;
    case 0x134: {
        f32 field = func_00138800(data)->values[4];

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x135: {
        f32 field = func_00138800(data)->values[5];

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x136: {
        f32 field = func_00138800(data)->values[6];

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x137: {
        f32 field = func_00138800(data)->values[7];

        result->value.f = field;
        result->type = 8;
        return arg1;
    }
    case 0x139:
        result->value.v.words[0] = ((Vec *)&data->unk_54)->words[0];
        result->value.v.words[1] = ((Vec *)&data->unk_54)->words[1];
        result->value.v.words[2] = ((Vec *)&data->unk_54)->words[2];
        result->type = 0x15;
        return arg1;
    }
    func_001EDBB0(0x27, 0);
    return arg1;
}
