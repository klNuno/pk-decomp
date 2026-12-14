/* profile: opt_300_dpu */
#include "common.h"

typedef struct {
    s32 unk_00;
    f32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
} unk_func_00319CF0_2;

typedef struct {
    s32 unk_00;
    u32 unk_04;
    unk_func_00319CF0_2 *unk_08;
    unk_func_00319CF0_2 *unk_0C;
    unk_func_00319CF0_2 *unk_10;
} unk_func_00319CF0_1;

typedef struct {
    s32 unk_00;
    f32 unk_04;
    u8 pad_08[0x30];
    unk_func_00319CF0_1 *unk_38;
} unk_func_00319CF0_0;

u32 func_00319CA0(unk_func_00319CF0_1 *, s32);

void func_00319CF0(void *arg0) {
    unk_func_00319CF0_0 *self;
    unk_func_00319CF0_1 *s;
    unk_func_00319CF0_2 *def;
    u32 i;
    unk_func_00319CF0_2 *e;
    u32 off;
    u32 n;

    self = arg0;
    s = self->unk_38;
    if (s != NULL) {
        n = func_00319CA0(s, 100);
        if (n < s->unk_04) {
            s->unk_08 = &s->unk_10[n];
        } else {
            self->unk_38 = NULL;
            return;
        }
    }
    def = s->unk_08;
    for (i = 0, off = 0; i < s->unk_04; off += sizeof(unk_func_00319CF0_2), i++) {
        e = (unk_func_00319CF0_2 *)((u8 *)s->unk_10 + off);
        if ((f64)e->unk_04 < 0.0) {
            e->unk_04 = self->unk_04;
        }
        if (e->unk_0C == 0) {
            e->unk_0C = def->unk_0C;
            e->unk_08 = def->unk_08;
        }
        if (e->unk_14 == 0) {
            e->unk_14 = def->unk_14;
            e->unk_10 = def->unk_10;
        }
        if (e->unk_1C == 0) {
            e->unk_1C = def->unk_1C;
            e->unk_18 = def->unk_18;
        }
    }
    s->unk_0C = s->unk_08;
}
