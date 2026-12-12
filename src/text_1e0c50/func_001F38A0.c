/* profile: o0_301 */
#include "func_0014BE80.h"

typedef unk_func_0014BE80_0 unk_func_001F38A0_0;

typedef struct unk_func_001F38A0_1 {
    u8 pad_00[0x20];
    s32 unk_20;
} unk_func_001F38A0_1;

typedef struct unk_func_001F38A0_2 {
    u8 pad_00[4];
    unk_func_001F38A0_1 *unk_04;
    u8 pad_08[8];
    s32 unk_10;
} unk_func_001F38A0_2;

extern u32 D_005AB800[];

unk_func_001F38A0_2 *HIE_fn_hGetSuperObjectObject(void *);
s32 func_001E6A60(s32, unk_func_0014BE80_1 *);
s32 func_001979C0(void *);
void func_00155EC0(s32, unk_func_001F38A0_0 *);
void func_00150060(s32, unk_func_001F38A0_0 *, unk_func_001F38A0_0 *, unk_func_001F38A0_0 *);
unk_func_001F38A0_0 *func_001E6EC0(s32, unk_func_0014BE80_1 *);
f32 func_001E66A0(s32, unk_func_0014BE80_1 *);
void func_001F2580(void *, unk_func_001F38A0_0 *, unk_func_001F38A0_0 *, unk_func_001F38A0_0 *, unk_func_001F38A0_0 *, f32, s32, s32);
void func_001FD890(void *, unk_func_001F38A0_0 *);

s32 func_001F38A0(unk_func_0014BE80_1 *arg0) {
    s32 temp_s0;
    s32 temp_s1;
    unk_func_001F38A0_0 sp60;
    unk_func_001F38A0_0 sp70;
    unk_func_001F38A0_0 sp80;

    temp_s1 = HIE_fn_hGetSuperObjectObject(arg0)->unk_10;
    if (D_005AB800[0] >= (u32)(func_001E6A60(5, arg0) + func_001E6A60(3, arg0))) {
        HIE_fn_hGetSuperObjectObject(arg0)->unk_04->unk_20 &= 0xFFFF7FFF;
        return 4;
    }
    func_00155EC0(func_001979C0(arg0), &sp70);
    temp_s0 = func_001979C0(arg0);
    func_00150060(temp_s0, &sp60, &sp60, &sp80);
    ((u32 *)&sp60)[0] = func_001E6EC0(0, arg0)->bits[0];
    ((u32 *)&sp60)[1] = func_001E6EC0(0, arg0)->bits[1];
    ((u32 *)&sp60)[2] = func_001E6EC0(0, arg0)->bits[2];
    func_001F2580(arg0, &sp60, func_001E6EC0(1, arg0), &sp80, &sp70,
                  func_001E66A0(2, arg0), func_001E6A60(3, arg0), func_001E6A60(4, arg0));
    func_001FD890(arg0, &sp60);
    sp60.unk_00 = 0.0f;
    sp60.unk_04 = 0.0f;
    sp60.unk_08 = 1.0f;
    func_001FD930(arg0, func_001E6EC0(1, arg0), &sp60);
    return 1;
}
