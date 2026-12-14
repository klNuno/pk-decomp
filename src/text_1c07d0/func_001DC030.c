#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_001DC030_0;

void func_001559E0(unk_func_001DC030_0 *, void *, const unk_func_001DC030_0 *);
unk_func_001DC030_0 *func_00155EE0(void *);
f32 func_00156150(void *);
f32 func_001DCF00(void *);
unk_func_001DC030_0 *func_001DCF10(void *);
unk_func_001DC030_0 *func_001DCF70(void *);
unk_func_001DC030_0 *func_001DCF80(void *);
s32 func_001DDBD0(unk_func_001DC030_0 *, unk_func_001DC030_0 *,
                  unk_func_001DC030_0 *, unk_func_001DC030_0 *);
void func_001DDD90(unk_func_001DC030_0 *, unk_func_001DC030_0 *, unk_func_001DC030_0 *, f32);

s32 func_001DC030(void *arg0, void *arg1, unk_func_001DC030_0 *arg2, void *arg3,
                  s32 arg4, s32 arg5, s32 arg6) {
    unk_func_001DC030_0 unk_80;
    unk_func_001DC030_0 unk_90;
    unk_func_001DC030_0 unk_A0;
    unk_func_001DC030_0 unk_B0;
    unk_func_001DC030_0 unk_C0;
    unk_func_001DC030_0 unk_D0;

    func_001559E0(&unk_80, arg1, func_001DCF10(arg0));
    if (arg6 == 0) {
        f32 unk_04;
        f32 unk_00;
        f32 unk_08;
        f32 unk_10;
        f32 unk_14;
        f32 unk_0C;
        if (arg4 != 0) {
            unk_90.unk_00 = arg2->unk_00 + func_00155EE0(arg3)->unk_00;
            unk_90.unk_04 = arg2->unk_04 + func_00155EE0(arg3)->unk_04;
            unk_90.unk_08 = arg2->unk_08 + func_00155EE0(arg3)->unk_08;
        } else {
            func_001559E0(&unk_90, arg3, arg2);
        }
        if (arg4 != 0) {
            unk_00 = func_001DCF00(arg2);
        } else {
            unk_00 = func_001DCF00(arg2) * func_00156150(arg3);
        }
        unk_04 = func_001DCF00(arg0);
        unk_08 = unk_04 * func_00156150(arg1) - -unk_00;
        unk_10 = unk_80.unk_04 - unk_90.unk_04;
        unk_0C = unk_80.unk_00 - unk_90.unk_00;
        unk_14 = unk_80.unk_08 - unk_90.unk_08;
        return (u8)(unk_0C * unk_0C + unk_10 * unk_10 + unk_14 * unk_14 <= unk_08 * unk_08);
    } else {
        unk_func_001DC030_0 *unk_00 = func_001DCF70(arg2);
        unk_func_001DC030_0 *unk_04 = func_001DCF80(arg2);
        f32 unk_08;

        unk_C0.unk_00 = unk_00->unk_00 + func_00155EE0(arg3)->unk_00;
        unk_C0.unk_04 = unk_00->unk_04 + func_00155EE0(arg3)->unk_04;
        unk_C0.unk_08 = unk_00->unk_08 + func_00155EE0(arg3)->unk_08;
        unk_D0.unk_00 = unk_04->unk_00 + func_00155EE0(arg3)->unk_00;
        unk_D0.unk_04 = unk_04->unk_04 + func_00155EE0(arg3)->unk_04;
        unk_D0.unk_08 = unk_04->unk_08 + func_00155EE0(arg3)->unk_08;
        unk_08 = func_001DCF00(arg0);
        func_001DDD90(&unk_B0, &unk_A0, &unk_80, unk_08 * func_00156150(arg1));
        return func_001DDBD0(&unk_C0, &unk_D0, &unk_A0, &unk_B0);
    }
}
