/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0x4];
    s16 unk_04;
} unk_func_001670C0_0;

typedef struct {
    u8 pad_00[0x10];
    unk_func_001670C0_0 **unk_10;
} unk_func_001670C0_1;

typedef struct {
    u8 pad_00[0x4];
    unk_func_001670C0_1 *unk_04;
    u8 pad_08[0x4];
    s32 unk_0C;
} unk_func_001670C0_2;

void func_001670C0(unk_func_001670C0_2 *arg0, s16 arg1) {
    unk_func_001670C0_0 *p = arg0->unk_04->unk_10[arg1];
    s32 flags = arg0->unk_0C;
    s32 i;

    if (!(flags & 0x40)) {
        i = 0;
        goto a2;
    a1:
        i++;
    a2:
        if (i < p->unk_04) goto a1;
    } else if (!(flags & 0x80)) {
        i = 0;
        goto b2;
    b1:
        i++;
    b2:
        if (i < p->unk_04) goto b1;
    }
}
