#include "common.h"

extern "C" {

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_0014F230_0;

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_0014F230_1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_0014F230_2;

void func_00138EF0(unk_func_0014F230_0 *, const unk_func_0014F230_0 *, const unk_func_0014F230_0 *, const unk_func_0014F230_0 *);
void func_00138B80(unk_func_0014F230_1 *, const unk_func_0014F230_0 *, const unk_func_0014F230_0 *);
f32 func_001E60E0(f32);
}

#define ABS(dst, x) if ((x) > 0.0f) { dst = (x); } else { dst = -(x); }
#define NORMALIZE(vec) do { \
    s32 temp2 = 0; \
    s32 temp = 0; \
    f32 temp3, temp4, temp5, temp6, temp7; \
    ABS(temp5, (vec).unk_00); \
    if (temp5 < 0.001f) { \
        ABS(temp6, (vec).unk_04); \
        if (temp6 < 0.001f) { \
            temp = 1; \
        } \
    } \
    if (temp) { \
        ABS(temp7, (vec).unk_08); \
        if (temp7 < 0.001f) { \
            temp2 = 1; \
        } \
    } \
    if (!(u8)temp2) { \
        temp3 = (vec).unk_00 * (vec).unk_00; temp3 = (vec).unk_04 * (vec).unk_04 + temp3; temp3 = func_001E60E0(temp3 + (vec).unk_08 * (vec).unk_08); \
        if (temp3 != 0.0f) { \
            temp4 = 1.0f / temp3; \
            (vec).unk_00 = temp4 * (vec).unk_00; \
            (vec).unk_04 = temp4 * (vec).unk_04; \
            (vec).unk_08 = temp4 * (vec).unk_08; \
        } \
    } else { \
        return 0.0f; \
    } \
} while (0)

extern "C" f32 func_0014F230(const unk_func_0014F230_0 *arg0, const unk_func_0014F230_0 *arg1, const unk_func_0014F230_0 *arg2) {
    unk_func_0014F230_1 sp30;
    unk_func_0014F230_0 sp40;
    unk_func_0014F230_0 sp50;
    unk_func_0014F230_0 sp60;
    f32 temp;

    unk_func_0014F230_2 *d1, *d0, *d2;
    d0 = (unk_func_0014F230_2 *)&sp40;
    d1 = (unk_func_0014F230_2 *)&sp50;
    d2 = (unk_func_0014F230_2 *)&sp60;
    *d0 = *(unk_func_0014F230_2 *)arg0;
    *d1 = *(unk_func_0014F230_2 *)arg1;
    *d2 = *(unk_func_0014F230_2 *)arg2;
    func_00138EF0(&sp40, &sp40, &sp60, &sp60);
    NORMALIZE(sp40);
    func_00138EF0(&sp50, &sp50, &sp60, &sp60);
    NORMALIZE(sp50);
    func_00138B80(&sp30, &sp40, &sp50);
    temp = sp30.unk_00;
    if (sp30.unk_04 * sp60.unk_00 + sp30.unk_08 * sp60.unk_04 + sp30.unk_0C * sp60.unk_08 < 0.0f) {
        temp = -temp;
    }
    return temp;
}
