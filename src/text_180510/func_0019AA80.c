/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_0019AA80_0 {
    u8 pad_00[0x14];
    s32 unk_14;
    u8 pad_18[0x68];
} unk_func_0019AA80_0;

typedef struct unk_func_0019AA80_1 {
    u8 pad_00[4];
    s32 unk_04;
} unk_func_0019AA80_1;

extern s32 D_003338C0[];
extern unk_func_0019AA80_0 *D_003338D0[];
extern s32 *D_003338D8[];

unk_func_0019AA80_1 *HIE_fn_hGetSuperObjectObject();
u8 func_001984E0();
u8 func_0019ABE0();
s32 func_0019ABC0();
s32 func_001C81D0();
void func_00198040();

void func_0019AA80(void) {
    unk_func_0019AA80_1 *obj;
    s32 *end;
    unk_func_0019AA80_0 *so;
    s32 *p;

    so = D_003338D0[0];
    p = D_003338D8[0];
    end = p + D_003338C0[0];
    while (p < end) {
        obj = HIE_fn_hGetSuperObjectObject(so); (void)obj;
        if (obj->unk_04 != 0 && ((func_001984E0(obj->unk_04) == 7 && func_0019ABE0(HIE_fn_hGetSuperObjectObject(*p)->unk_04) != 1) ||
                ((func_0019ABC0(obj->unk_04) & 0x20000) && func_001C81D0(so) != 0))) {
            func_00198040(obj);
        }
        if (*p == 0) {
            so->unk_14 = 0;
        }
        so++;
        {
            s32 *q;
            q = p;
            p = q + 1;
        }
    }
}
