/* profile: opt_300 */
#include "common.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00139A90_0;

typedef union {
    unk_func_00139A90_0 unk_00;
    u32 unk_words[3];
} unk_func_00139A90_2;

typedef struct {
    u8 pad_00[0x8];
    u32 unk_08;
    u32 unk_0C;
    u8 pad_10[0x5C];
    unk_func_00139A90_2 unk_6C;
    u8 pad_78[0x68];
    u8 unk_E0[0x60];
    u8 unk_140[4];
} unk_func_00139A90_1;

void func_00148060(unk_func_00139A90_1 *, unk_func_00139A90_0 *);
void func_00150270(void *, u8 *);
unk_func_00139A90_0 *func_00155EE0(void *);

void func_00139A90(unk_func_00139A90_1 *arg0, void *arg1) {
    unk_func_00139A90_0 *a;
    unk_func_00139A90_0 *b;
    unk_func_00139A90_2 d;
    unk_func_00139A90_0 *p;

    if ((arg0->unk_0C & 0x80 ? 1 : 0) == 0) {
        arg0->unk_08 = arg0->unk_08 = arg0->unk_08 | 0x20000000;
        func_00150270(arg1, arg0->unk_140);
        a = func_00155EE0(arg0->unk_E0);
        b = func_00155EE0(arg1);
        p = &d.unk_00;
        p->unk_00 = b->unk_00 - a->unk_00;
        p->unk_04 = b->unk_04 - a->unk_04;
        p->unk_08 = b->unk_08 - a->unk_08;
        arg0->unk_6C.unk_words[0] = ((volatile unk_func_00139A90_2 *)&d)->unk_words[0];
        arg0->unk_6C.unk_words[1] = ((volatile unk_func_00139A90_2 *)&d)->unk_words[1];
        arg0->unk_6C.unk_words[2] = ((volatile unk_func_00139A90_2 *)&d)->unk_words[2];
        if ((arg0->unk_0C & 4 ? 1 : 0) != 0) {
            func_00148060(arg0, &d.unk_00);
        }
    }
}
