#include "common.h"

void func_0016B7A0(void);
f32 func_001728F0(f32, f32);
void func_001801F0(f32, f32);
void func_00180CD0(f32, f32, f32, f32);
void func_001863F0(s32);
void func_002857E0(s32, u64, s32);
void func_002858E0(f32, f32);
void func_00285A00(f32, f32);
void func_00285C30(void);
void func_00285D70(f32, f32, f32, f32);
void func_00285E80(s32);
extern s32 D_0035FDE0;

static inline void unk_inline_0(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    func_002858E0(arg0, arg1);
    func_002858E0(arg2, arg1);
    func_002858E0(arg2, arg3);
    func_002858E0(arg0, arg1);
    func_002858E0(arg2, arg3);
    func_002858E0(arg0, arg3);
}

static inline void unk_inline_1(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    { f32 temp0 = arg0; f32 temp1 = arg1; func_002858E0(temp0, temp1); }
    { f32 temp1 = arg1; func_002858E0(arg2, temp1); }
    func_002858E0(arg2, arg3);
    func_002858E0(arg0, arg1);
    func_002858E0(arg2, arg3);
    func_002858E0(arg0, arg3);
}

static inline void unk_inline_2(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    func_00285A00(arg0, arg1);
    func_002858E0(arg4, arg5);
    func_00285A00(arg0 + arg2, arg1);
    func_002858E0(arg6, arg5);
    { f32 temp1 = arg1 + arg3; func_00285A00(arg0 + arg2, temp1); }
    { f32 temp1 = arg7; func_002858E0(arg6, temp1); }
    func_00285A00(arg0, arg1);
    { f32 temp0 = arg4; f32 temp1 = arg5; func_002858E0(temp0, temp1); }
    { f32 temp1 = arg1 + arg3; func_00285A00(arg0 + arg2, temp1); }
    func_002858E0(arg6, arg7);
    func_00285A00(arg0, arg1 + arg3);
    { f32 temp1 = arg7; f32 temp0 = arg4; func_002858E0(temp0, temp1); }
}

void func_0017FE00(void) {
    f32 temp;
    f32 temp2;
    f32 temp3;
    f32 temp4;

    if (D_0035FDE0 != 0) {
        temp3 = func_001728F0(0.4f, 0.55f);
        temp = func_001728F0(0.0f, 1.0f);
        temp2 = func_001728F0(0.0f, 1.0f);
        func_001801F0(10.0f, 50.0f);
        func_0016B7A0();
        func_002857E0(0x42, 0x8000000089UL, 0);
        if (func_001728F0(0.0f, 1.0f) > 0.5f) {
            temp4 = func_001728F0(0.0f, 100.0f);
            func_00285E80(4);
            func_00285D70(0.0f, 0.0f, 0.0f, 0.0f);
            unk_inline_0(temp4, 0.0f, 0.1f + temp4, 100.0f);
            func_00285C30();
        }
        func_00180CD0(temp3, temp3, temp3, temp3);
        func_0016B7A0();
        func_001863F0(D_0035FDE0);
        func_002857E0(0x42, 0x8000000062UL, 0);
        func_00285E80(4);
        func_00285D70(0.5f, 0.45f, 0.45f, 1.0f);
        unk_inline_2(temp, temp2, 6.0f, 5.0f, 0.0f, 0.0f, 100.0f, 100.0f);
        func_00285D70(0.0f, 0.0f, 0.0f, 0.0f);
        unk_inline_0(0.0f, 0.0f, 100.0f, 10.0f);
        unk_inline_1(0.0f, 90.0f, 100.0f, 100.0f);
        func_00285C30();
    }
}
