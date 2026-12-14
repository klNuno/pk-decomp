/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_001A3330_0 {
    u8 pad_00[8];
    struct unk_func_001A3330_0 *unk_08;
    u8 pad_0C[8];
    struct unk_func_001A3330_0 *unk_14;
} unk_func_001A3330_0;

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
} unk_func_001A3330_1;

unk_func_001A3330_1 *HIE_fn_hGetSuperObjectObject(unk_func_001A3330_0 *);
s32 func_001971C0(unk_func_001A3330_0 *);
void func_00197900(s32, s32);
u8 func_00197CC0(s32);
u8 func_0019ABE0(s32);
void func_001C5E80(unk_func_001A3330_0 *, unk_func_001A3330_1 *);
void func_002D4F30(unk_func_001A3330_0 *, s32);
extern s32 D_0035F538;
extern unk_func_001A3330_0 *D_0035FF68;

void func_001A3330(void) {
    unk_func_001A3330_0 *c;
    unk_func_001A3330_0 *last2;
    unk_func_001A3330_0 *p;
    s32 j;
    unk_func_001A3330_0 *first2;
    unk_func_001A3330_0 *last;
    s32 i;
    unk_func_001A3330_0 *first;

    for (i = 0, p = D_0035FF68->unk_08, first = p; p != NULL; i++, p = p->unk_14, last = p) {
        if (func_0019ABE0(HIE_fn_hGetSuperObjectObject(p)->unk_04) == 1) {
            if (func_00197CC0(HIE_fn_hGetSuperObjectObject(p)->unk_04) != 0) {
                for (j = 0, c = p->unk_08, first2 = c; c != NULL; j++, c = c->unk_14, last2 = c) {
                    (void)last2;
                    if (func_001971C0(c) == 2) {
                        func_001C5E80(c, HIE_fn_hGetSuperObjectObject(c));
                        func_00197900(HIE_fn_hGetSuperObjectObject(c)->unk_04, 0);
                        func_002D4F30(c, D_0035F538);
                    }
                }
            }
            (void)first2;
            (void)last;
            func_001C5E80(p, HIE_fn_hGetSuperObjectObject(p));
            func_00197900(HIE_fn_hGetSuperObjectObject(p)->unk_04, 0);
            func_002D4F30(p, D_0035F538);
        }
    }
}
