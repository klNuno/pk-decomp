#include "common.h"

typedef struct {
    union { f32 unk_00; u32 unk_01; } unk_00;
    union { f32 unk_00; u32 unk_01; } unk_04;
    union { f32 unk_00; u32 unk_01; } unk_08;
} unk_00319500_0;

typedef struct {
    unk_00319500_0 unk_00;
    unk_00319500_0 unk_0C;
    unk_00319500_0 unk_18;
} unk_00319500_1;

typedef struct {
    u8 unk_00;
    u8 pad_01[7];
    unk_00319500_0 unk_08;
    unk_00319500_0 unk_14;
    u8 pad_20[4];
    u8 unk_24;
} unk_00319500_2;

typedef struct {
    u8 pad_00[8];
    u8 unk_08;
    u8 pad_09[0x37];
    unk_00319500_2 unk_40;
} unk_00319500_3;

typedef struct {
    u8 pad_00[0x1C];
    unk_00319500_3 *unk_1C;
} unk_00319500_4;

s32 func_001979C0(void *);
void func_00150270(s32, unk_00319500_1 *);

static inline void unk_00319500_5(unk_00319500_0 *arg0, const unk_00319500_0 *arg1, const unk_00319500_1 *arg2)
{
    f32 v0 = arg2->unk_00.unk_00.unk_00;
    arg0->unk_00.unk_00 = v0 * arg1->unk_00.unk_00 + arg2->unk_0C.unk_00.unk_00 * arg1->unk_04.unk_00 + arg2->unk_18.unk_00.unk_00 * arg1->unk_08.unk_00;
    arg0->unk_04.unk_00 = arg2->unk_00.unk_04.unk_00 * arg1->unk_00.unk_00 + arg2->unk_0C.unk_04.unk_00 * arg1->unk_04.unk_00 + arg2->unk_18.unk_04.unk_00 * arg1->unk_08.unk_00;
    arg0->unk_08.unk_00 = arg2->unk_00.unk_08.unk_00 * arg1->unk_00.unk_00 + arg2->unk_0C.unk_08.unk_00 * arg1->unk_04.unk_00 + arg2->unk_18.unk_08.unk_00 * arg1->unk_08.unk_00;
}

static inline void unk_00319500_8(unk_00319500_0 *arg0, const unk_00319500_0 *arg1, const unk_00319500_1 *arg2, unk_00319500_0 *temp)
{
    u32 temp_0 = *(const volatile u32 *)&arg1->unk_00.unk_01;
    volatile u32 *temp_1 = (volatile u32 *)temp;

    temp_1[0] = temp_0;
    temp_1[1] = *(const volatile u32 *)&arg1->unk_04.unk_01;
    temp_1[2] = *(const volatile u32 *)&arg1->unk_08.unk_01;
    unk_00319500_5(arg0, temp, arg2);
}

static inline void unk_00319500_6(unk_00319500_0 *arg0, const unk_00319500_0 *arg1, const unk_00319500_1 *arg2, unk_00319500_0 *temp)
{
    const volatile u32 *src = (const volatile u32 *)arg1;
    if (src == (const volatile u32 *)arg0) {
        unk_00319500_8(arg0, (const unk_00319500_0 *)src, arg2, temp);
    } else {
        unk_00319500_5(arg0, arg1, arg2);
    }
}

void func_00319500(unk_00319500_4 *arg0, void *arg1, void *arg2, const unk_00319500_1 *arg3)
{
    unk_00319500_3 *temp_0 = arg0->unk_1C;
    unk_00319500_0 *temp_2;
    unk_00319500_2 *temp_1;
    unk_00319500_1 temp_40;
    unk_00319500_0 temp_70;
    unk_00319500_0 temp_80;
    unk_00319500_0 temp_90;

    if (temp_0 != NULL) {
        temp_1 = &temp_0->unk_40;
        if (temp_1->unk_00 && temp_0->unk_08) {
            temp_2 = &temp_1->unk_14;
            if (temp_1->unk_24 == 0x20) {
                void *temp = *(void **)((u8 *)arg1 + 0x34);

                temp = *(void **)((u8 *)temp + 0x2C);
                temp = *(void **)((u8 *)temp + 4);
                func_00150270(func_001979C0(*(void **)((u8 *)temp + 0xC)), &temp_40);
                unk_00319500_6(temp_2, &temp_1->unk_08, &temp_40, &temp_70);
                unk_00319500_8(temp_2, temp_2, arg3, &temp_80);
            } else {
                unk_00319500_6(temp_2, &temp_1->unk_08, arg3, &temp_90);
            }
        }
    }
}
