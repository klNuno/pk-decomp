/* profile: opt_nodf */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_001966E0_0;

typedef struct {
    f32 unk_00[4][4];
    u8 pad_40[0x20];
} unk_001966E0_1;

typedef struct {
    u8 pad_00[0x1C];
    s32 unk_1C;
} unk_001966E0_2;

typedef struct {
    u8 pad_00[0x68];
    u8 **unk_68;
} unk_001966E0_3;

void func_00150C20(unk_001966E0_1 *, void *);
unk_001966E0_0 *func_00155EE0(unk_001966E0_1 *);
void func_00155EF0(unk_001966E0_1 *, unk_001966E0_0 *);
void func_00155F10(unk_001966E0_1 *, unk_001966E0_0 *);
void func_0014F6B0(unk_001966E0_1 *, unk_001966E0_0 *, unk_001966E0_0 *, unk_001966E0_0 *);
f32 func_001E60E0(f32);

#define UNK_00(p) ((p).unk_00)
#define UNK_04(p) ((p).unk_04)
#define UNK_08(p) ((p).unk_08)

static inline f32 sq(f32 a) { return a * a; }
static inline f32 lenB(unk_001966E0_0 *v) { f32 *y = &v->unk_04; f32 *z = &v->unk_08; f32 x = v->unk_00; f32 yy = *y; return func_001E60E0(sq(*z) + (sq(x) + yy * yy)); }
static inline f32 len18(unk_001966E0_0 *v) { f32 *y = &v->unk_04; f32 *z = &v->unk_08; return func_001E60E0(sq(*z) + (sq(v->unk_00) + *y * *y)); }
#define UNK_18(p) len18(&(p))
#define UNK_10(p, v)                         \
    {                                       \
        f32 temp7 = (v);                     \
        if (temp7 != 0.0f) {                 \
            f32 temp8 = 1.0f / temp7;         \
            UNK_00(p) = temp8 * UNK_00(p);  \
            UNK_04(p) = temp8 * UNK_04(p);  \
            UNK_08(p) = temp8 * UNK_08(p);  \
        }                                   \
    }
#define UNK_14(p, a, b)                                                       \
    {                                                                        \
        UNK_00(p) = UNK_04(a) * UNK_08(b) - UNK_08(a) * UNK_04(b);            \
        UNK_04(p) = UNK_08(a) * UNK_00(b) - UNK_00(a) * UNK_08(b);            \
        UNK_08(p) = UNK_00(a) * UNK_04(b) - UNK_04(a) * UNK_00(b);            \
    }

void func_001966E0(unk_001966E0_2 *arg0, unk_001966E0_3 *arg1, unk_001966E0_1 *arg2) {
    unk_001966E0_1 temp;
    unk_001966E0_0 temp2;
    unk_001966E0_0 temp3;
    unk_001966E0_0 temp4;
    f32 temp5;
    s32 temp6;

    func_00150C20(&temp, *arg1->unk_68 + 0x10);
    temp5 = func_00155EE0(&temp)->unk_00;
    temp2.unk_00 = temp5 - func_00155EE0(arg2)->unk_00;
    temp5 = func_00155EE0(&temp)->unk_04;
    temp2.unk_04 = temp5 - func_00155EE0(arg2)->unk_04;
    temp5 = func_00155EE0(&temp)->unk_08;
    temp2.unk_08 = temp5 - func_00155EE0(arg2)->unk_08;
    {
    f32 x = temp2.unk_00;
    if (x != 0.0f || temp2.unk_04 != 0.0f || temp2.unk_08 != 0.0f) {
        x = x * x;
        UNK_10(temp2, func_001E60E0((x + temp2.unk_04 * temp2.unk_04) + temp2.unk_08 * temp2.unk_08));
        temp6 = arg0->unk_1C;
        if (temp6 == 3) {
            func_00155F10(arg2, &temp3);
            UNK_14(temp4, temp2, temp3);
            if (!(UNK_18(temp4) <= 0.0f)) {
                UNK_10(temp4, UNK_18(temp4));
                UNK_14(temp2, temp3, temp4);
                func_0014F6B0(arg2, &temp2, &temp3, &temp4);
            }
        } else if (temp6 == 2) {
            func_00155EF0(arg2, &temp4);
            UNK_14(temp3, temp4, temp2);
            if (!(UNK_18(temp3) <= 0.0f)) {
                UNK_10(temp3, UNK_18(temp3));
                UNK_14(temp2, temp3, temp4);
                func_0014F6B0(arg2, &temp2, &temp3, &temp4);
            }
        } else {
            func_00155F10(&temp, &temp4);
            UNK_10(temp4, lenB(&temp4));
            UNK_14(temp3, temp4, temp2);
            if (!(UNK_18(temp3) <= 0.0f)) {
                UNK_10(temp3, UNK_18(temp3));
                UNK_14(temp4, temp2, temp3);
                func_0014F6B0(arg2, &temp2, &temp3, &temp4);
            }
        }
    }
}
}
