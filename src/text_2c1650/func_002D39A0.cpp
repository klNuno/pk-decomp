#include "common.h"

typedef struct unk_func_002D39A0_0 {
    s32 unk_00;
    u8 pad_04[8];
    s32 unk_0C;
} unk_func_002D39A0_0;

typedef struct unk_func_002D39A0_1 {
    u8 pad_00[4];
} unk_func_002D39A0_1;

class unk_func_002D39A0_3 {
public:
    s32 unk_00;
    virtual void unk_vf08();
    virtual s32 unk_vf0C(void *, s32, s32);
};

struct unk_func_002D39A0_4 {
    u8 pad_00[0x2C];
    unk_func_002D39A0_0 *unk_2C;
    u8 unk_30;
    u8 pad_31[0xB];
    u8 *unk_3C;
    u8 *unk_40;
    u8 *unk_44;
    u8 unk_48[0x800];
    u8 *unk_848;
    s32 unk_84C;
};

extern "C" {
void func_002CDB60(void *, s32, unk_func_002D39A0_1 *);
void func_003083A0(char *, char *, s32);
u8 func_00309700(void *, s32, s32);
void func_00309DC0(void *, s32);
extern char D_0035AFE0[];
extern char D_0035B020[];
}

extern "C" unk_func_002D39A0_4 *func_002D39A0(unk_func_002D39A0_4 *volatile arg0, s32 arg1) {
    unk_func_002D39A0_4 *volatile q;
    unk_func_002D39A0_1 alloc;
    s32 ok;

    func_00309DC0(q = arg0, 1);
    func_002CDB60(&q->unk_2C, arg1, &alloc);
    q->unk_30 = 0;
    {
        unk_func_002D39A0_4 *t = q;
        if (t->unk_2C->unk_00 != 0) {
            if (!(q->unk_30 = func_00309700(t, t->unk_2C->unk_0C, 0))) {
                func_003083A0(D_0035AFE0, D_0035B020, 0x2C);
            }
        }
    }
    { unk_func_002D39A0_4 *t = arg0; t->unk_3C = t->unk_48; }
    { unk_func_002D39A0_4 *t = arg0; t->unk_40 = t->unk_48 + 0x400; }
    { unk_func_002D39A0_4 *t = arg0; t->unk_44 = t->unk_48 + 0x800; }
    arg0->unk_84C = 0;
    { unk_func_002D39A0_4 *t = arg0; t->unk_848 = t->unk_3C; }
    {
        unk_func_002D39A0_4 *t = arg0;
        u8 *temp = t->unk_3C;
        ok = 0;
        if (t->unk_30) {
            ok = ((unk_func_002D39A0_3 *)t)->unk_vf0C(temp, 1, 0x400) == 0x400;
        }
    }
    if (ok) {
        unk_func_002D39A0_4 *t = arg0;
        u8 *temp = t->unk_40;
        if (t->unk_30) {
            ((unk_func_002D39A0_3 *)t)->unk_vf0C(temp, 1, 0x400);
        }
    }
    return arg0;
}
