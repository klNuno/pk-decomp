/* profile: o0_301 */
#include "common.h"

typedef struct {
    void *unk_00;
    void *unk_04;
} unk_func_001B7F50_1;

typedef struct {
    u8 pad_00[8];
    unk_func_001B7F50_1 *unk_08;
} unk_func_001B7F50_0;

void func_00138490(void *);
void *memset(void *, s32, u32);

void func_001B7F50(unk_func_001B7F50_0 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        func_00138490(arg0->unk_08->unk_00);
        memset(arg0->unk_08->unk_04, 0, 0x1C);
        break;
    case 5:
        break;
    }
}
