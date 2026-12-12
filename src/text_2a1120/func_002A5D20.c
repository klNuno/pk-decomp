#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    void *unk_0C;
} unk_func_002A5D20_1;

typedef struct {
    void (*unk_00)(void *);
    u8 pad_04[4];
    unk_func_002A5D20_1 unk_08;
} unk_func_002A5D20_0;

unk_func_002A5D20_0 *func_0029DA50(s32);
void *func_0029DB20(void *, s32);
void func_002A5E20(void *);

void func_002A5D20(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    unk_func_002A5D20_0 *p;
    unk_func_002A5D20_1 *data;
    s32 size;

    p = func_0029DA50(0x10);
    data = &p->unk_08;
    data->unk_00 = arg0;
    data->unk_04 = arg1;
    data->unk_08 = arg2;
    size = 0;
    switch (arg2) {
    case 0x1400:
        size = 4;
        break;
    case 0x1401:
        size = 4;
        break;
    case 0x1402:
        size = 4;
        break;
    case 0x1403:
        size = 4;
        break;
    case 0x1404:
        size = 4;
        break;
    case 0x1405:
        size = 4;
        break;
    case 0x1406:
        size = 4;
        break;
    case 0x1407:
        size = 2;
        break;
    case 0x1408:
        size = 3;
        break;
    case 0x1409:
        size = 4;
        break;
    }
    data->unk_0C = func_0029DB20(arg3, arg1 * size);
    p->unk_00 = func_002A5E20;
}
