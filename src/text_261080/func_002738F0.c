#include "common.h"

typedef struct unk_func_002738F0_0 {
    u8 pad_00[0xC];
    f32 unk_0C;
    u8 pad_10[0x8];
    u8 unk_18;
    u8 pad_19;
    u8 unk_1A;
    u8 pad_1B;
    s32 unk_1C;
    u8 unk_20;
    u8 pad_21[0x7];
} unk_func_002738F0_0;

extern unk_func_002738F0_0 D_007A5F10[];

void func_002738F0(s32 arg0, u32 arg1, f32 arg2) {
    unk_func_002738F0_0 *p;
    s32 v;

    if (arg0 >= 200) {
        return;
    }
    p = &D_007A5F10[arg0];
    switch (arg1) {
    case 0:
        p->unk_18 = (s32)arg2;
        break;
    case 1:
        break;
    case 2:
        p->unk_1A = 1;
        if (p->unk_18 == 0) {
            p->unk_18 = 1;
        }
        break;
    case 3:
        p->unk_1A = 2;
        break;
    case 4:
        p->unk_0C = arg2;
        break;
    case 5:
        v = (s32)arg2;
        if (v == 0) {
            p->unk_1A &= ~4;
        } else {
            p->unk_1A |= 4;
            p->unk_1C = v;
        }
        break;
    case 6:
        if (arg2 == 1.0f) {
            p->unk_1A |= 8;
        } else {
            p->unk_1A &= ~8;
        }
        break;
    case 7:
        switch ((s32)arg2) {
        case 0:
            p->unk_1A &= ~0x10;
            p->unk_20 = 0;
            break;
        case 1:
            p->unk_1A |= 0x10;
            p->unk_20 = 1;
            break;
        case 2:
            p->unk_1A |= 0x10;
            p->unk_20 = 2;
            break;
        case 3:
            p->unk_1A |= 0x10;
            p->unk_20 = 3;
            break;
        }
        break;
    case 8:
        switch ((s32)arg2) {
        case 0:
            p->unk_1A &= ~0x80;
            break;
        case 1:
            p->unk_1A |= 0x80;
            break;
        }
        break;
    }
}
