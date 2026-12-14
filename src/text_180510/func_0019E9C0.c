/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_0019E9C0_0 {
    u8 pad_00[8];
    struct unk_func_0019E9C0_0 *unk_08;
    u8 pad_0C[8];
    struct unk_func_0019E9C0_0 *unk_14;
    u8 pad_18[0x18];
    s32 unk_30;
} unk_func_0019E9C0_0;

s32 HIE_fn_hGetSuperObjectObject(unk_func_0019E9C0_0 *);
s32 func_00133AA0(s32);
s32 func_00133CE0(s32);
s32 func_0015CA30(s32);
s32 func_001971C0(unk_func_0019E9C0_0 *);
__int128 func_001979C0(unk_func_0019E9C0_0 *);
__int128 func_0019DE40(unk_func_0019E9C0_0 *);
s32 func_0019E2E0(unk_func_0019E9C0_0 *);
s32 func_0019E300(unk_func_0019E9C0_0 *);
s32 func_0019E9A0(unk_func_0019E9C0_0 *);
s32 func_0019ECD0(unk_func_0019E9C0_0 *);
void func_001DBD00(s32, s32, s32, s32, __int128, void *, s32, s64, u8);
s32 func_001DC030(s32, s32, s32, __int128, __int128, u8, s32);

void func_0019E9C0(unk_func_0019E9C0_0 *arg0, unk_func_0019E9C0_0 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    __int128 temp4, temp3, temp2;
    s32 temp1, temp0, flags;
    unk_func_0019E9C0_0 *first, *first2, *node, *next, *next2;
    s32 i;
    s32 a = 0, b, c, d = 0, e = 0;

    if (func_0019E300(arg1) == 0) {
        a = func_0019E2E0(arg0);
        if (func_0019E9A0(arg1) != 0) {
            d = func_0019E2E0(arg1);
            b = d;
        } else {
            e = func_0019E2E0(arg1);
            b = e;
        }
        if (a != 0 && b != 0) {
            if (func_001DC030(a, arg4, b, func_001979C0(arg1), func_0019DE40(arg1), arg0->unk_30 & 8, func_0019E9A0(arg1)) == 0) {
                if (func_0019ECD0(arg1) != 0) {
                    i = 0;
                    first = node = arg1->unk_08;
                    while (node != 0) {
                        func_0019E9C0(arg0, node, arg2, arg3, arg4);
                        i++;
                        next = node = node->unk_14;
                        (void)next;
                    }
                    return;
                }
                return;
            }
        }
        flags = func_001971C0(arg1);
        if (flags & 0x60) {
            temp0 = func_0015CA30(HIE_fn_hGetSuperObjectObject(arg1));
            c = func_00133AA0(temp0);
            if (c != 0) {
                temp1 = func_00133CE0(c);
                func_001DBD00(arg2, arg3, arg4, temp1, func_001979C0(arg1), (void *)arg1, 0, (s64)func_0019DE40(arg1), arg0->unk_30 & 8);
            }
        }
        i = 0;
        first2 = node = arg1->unk_08;
        while (node != 0) {
            func_0019E9C0(arg0, node, arg2, arg3, arg4);
            i++;
            next2 = node = node->unk_14;
            (void)next2;
        }
    }
}
