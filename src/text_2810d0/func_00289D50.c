#include "common.h"

extern s32 D_007B8278[];
extern s32 D_007B82FC[];

void func_00289D50(s32 arg0) {
    s32 mask = 0;

    switch (arg0) {
    case 0x8074:
        mask = 0x20;
        break;
    case 0x8075:
        mask = 8;
        break;
    case 0x8076:
        mask = (D_007B82FC[0] == 0) ? 1 : 0x80;
        break;
    case 0x8077:
        mask = 4;
        break;
    case 0x8078:
        mask = (D_007B82FC[0] == 0) ? 0x10 : 0x40;
        break;
    case 0x8079:
        mask = 2;
        break;
    }
    D_007B8278[0] |= mask;
}
