#include "common.h"

s32 fptosi(f32);
void func_00164B50(u32 *);
void func_002777E0(s32, s32, s32, s32, u32, s32);
void func_002782C0(u8, s32, u32, s32, s32, s32, s32, s32);
void func_00278C30(void);
s32 func_0027AF30(void);
void func_0027B050(void);
void func_00285148(f32, f32, f32, f32);
void func_00285AC0(s32);
void func_00285B00(void);
void func_00285C00(void);
void func_00285C10(void);
void func_00285CA0(s32);
void func_00285D00(s32, s32, s32, s32);
void func_00285E30(f32, f32, f32, f32);
void func_00285E40(s32);
void func_002CCB60(void);
void func_0031A5A0(s32);

extern s32 D_00360334;
extern u32 D_00360338, D_0036033C, D_00360340;

static inline void unk_inline_0(f32 arg0) {
    func_00285148(0.0f, arg0, arg0, 0.0f);
}

void func_002774E0(s32 arg0, u32 arg1, s32 arg2) {
    f32 scale = 512.0f / (f32)arg1;
    s32 limit, base, i, offset, temp;
    u32 size;
    s32 a, b;

    func_0027B050();
    if (func_0027AF30() < 0) {
        D_0036033C = D_00360340;
        func_00164B50(&D_00360340);
        return;
    }
    limit = (arg1 + 0x3F) >> 6;
    base = (D_00360334 + 0x3F) & ~0x3F;
    func_00285E30(0.0f, 0.0f, 0.0f, 0.0f);
    func_00285D00(1, 1, 1, 1);
    func_00285CA0(1);
    func_00285E40(0x4100);
    func_00285AC0(0x1701);
    func_00285B00();
    unk_inline_0(512.0f);
    func_00285AC0(0x1700);
    func_00285B00();
    func_0031A5A0(0);

    i = 0;
    if (i < limit) {
        offset = 0;
        do {
            size = arg1 - offset;
            size = size < 0x40U ? size : 0x40U;
            func_002777E0(base, arg0, 0x40, arg2, size, offset);
            a = fptosi(scale * (f32)offset);
            b = fptosi(scale * (f32)(s32)(size + offset));
            func_002782C0((u8)i, base, size, arg2, a, 0, b, 0x200);
            i++;
            offset += 0x40;
        } while (i < limit);
    }
    func_00285CA0(1);
    temp = func_0027AF30();
    if (temp >= 0) {
        do {
            func_00278C30();
            func_00164B50(&D_00360338);
        } while ((f32)(D_00360338 - D_00360340) / 5898240.0f < 1.1f + (f32)temp);
        func_00285C00();
        func_00285C10();
        func_002CCB60();
    }
    D_0036033C = D_00360340;
    func_00164B50(&D_00360340);
}
