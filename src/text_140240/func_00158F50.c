/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_00158F50_0 {
    s16 unk_00;
    u8 pad_02[0x7];
    u8 unk_09;
    u8 unk_0A;
    u8 pad_0B;
} unk_func_00158F50_0;

typedef struct {
    u8 pad_00[8];
    f32 unk_08[6];
} unk_func_00158F50_1;

typedef struct unk_func_00158F50_2 {
    u8 pad_00[0x8];
    unk_func_00158F50_1 *unk_08;
} unk_func_00158F50_2;

typedef struct unk_func_00158F50_3 {
    u8 unk_00;
    u8 pad_01[0x3];
    unk_func_00158F50_2 *unk_04;
    u8 pad_08[0xFC];
} unk_func_00158F50_3;

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

extern f32 D_00330F90[];
f32 func_00114E58(f32);
f32 func_001157B8(f32, f32);
f32 func_001E60E0(f32);
s32 func_00127318(f32);
extern unk_func_00158F50_0 *D_0035F968;
extern f32 *D_0035F96C;
extern unk_func_00158F50_3 D_00367ABC[];

u8 func_00158F50(unk_func_00158F50_0 *arg0) {
    s32 idx;
    s32 axisX;
    s32 axisY;
    s32 lo;
    s32 hi;
    unk_func_00158F50_2 *obj;
    f32 x;
    f32 y;
    f32 angle;
    f32 value;
    s32 rounded;
    u8 ret;

    D_0035F968 = arg0 + 1;
    idx = D_0035F968->unk_00;
    obj = D_00367ABC[idx].unk_04;
    D_0035F968++;
    axisX = D_0035F968->unk_00;
    D_0035F968++;
    axisY = D_0035F968->unk_00;
    D_0035F968++;
    lo = D_0035F968->unk_00;
    D_0035F968++;
    hi = D_0035F968->unk_00;
    x = 0.0f;
    y = 0.0f;
    ret = 0;
    if (D_00367ABC[idx].unk_00 == 4) {
        switch (axisX) {
        case 4:
            x = obj->unk_08->unk_08[0];
            break;
        case 5:
            x = obj->unk_08->unk_08[1];
            break;
        case 6:
            x = obj->unk_08->unk_08[2];
            break;
        case 7:
            x = obj->unk_08->unk_08[3];
            break;
        case 8:
            x = obj->unk_08->unk_08[4];
            break;
        case 9:
            x = obj->unk_08->unk_08[5];
            break;
        }
        switch (axisY) {
        case 4:
            y = obj->unk_08->unk_08[0];
            break;
        case 5:
            y = obj->unk_08->unk_08[1];
            break;
        case 6:
            y = obj->unk_08->unk_08[2];
            break;
        case 7:
            y = obj->unk_08->unk_08[3];
            break;
        case 8:
            y = obj->unk_08->unk_08[4];
            break;
        case 9:
            y = obj->unk_08->unk_08[5];
            break;
        }
        value = 100.0f * func_001E60E0(x * x + y * y);
        angle = func_001157B8(func_00114E58(y), func_00114E58(x));
        value /= D_00330F90[func_00127318(57.29578f * (0.7853982f - func_00114E58(angle - 0.7853982f)))];
        value = MIN(100.0f, MAX(0.0f, value));
        rounded = func_00127318(value);
        ret = (rounded >= lo && rounded <= hi) ? 1 : 0;
        if (ret == 1) {
            D_0035F96C[7] = value;
        }
    }
    D_0035F968++;
    return ret;
}
