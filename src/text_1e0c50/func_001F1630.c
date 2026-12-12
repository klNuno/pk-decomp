/* profile: o0_301 */
#include "eval.h"

typedef struct unk_func_001F1630_1 {
    f32 unk_00[24];
} unk_func_001F1630_1;

void func_00150C20(unk_func_001F1630_1 *, s32);
void func_00155810(Vec *, unk_func_001F1630_1 *, Vec *);
void func_00155EC0(s32, Vec *);
s32 func_001979C0(s32);
void func_001F1370(s32, Vec *);
f32 func_001F14B0(Vec *, u8);

f32 func_001F1630(s32 arg0, s32 arg1, u8 arg2) {
    unk_func_001F1630_1 m;
    Vec a;
    Vec b;

    if (arg2 & 0x80) {
        func_001F1370(arg0, &a);
        func_001F1370(arg1, &b);
    } else {
        func_00155EC0(func_001979C0(arg0), &a);
        func_00155EC0(func_001979C0(arg1), &b);
    }
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    arg2 &= 7;
    if (arg2 != 7) {
        func_00150C20(&m, func_001979C0(arg1));
        func_00155810(&a, &m, &a);
    }
    return func_001F14B0(&a, arg2);
}
