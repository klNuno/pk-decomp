/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[0x10];
    u8 unk_10;
    u8 pad_11[3];
} unk_func_0019C600_0;

s32 func_0019C730(void *);
s32 func_0019C710(void *);

void func_0019C600(void *arg0, u16 arg1, u8 arg2) {
    unk_func_0019C600_0 *e;
    unk_func_0019C600_0 *t;
    u32 i;
    u32 n;
    unk_func_0019C600_0 *arr;
    void *base;
    unk_func_0019C600_0 *start;

    base = *(void **)arg0;
    arr = (unk_func_0019C600_0 *)(u32)func_0019C730(base);
    if (arr == NULL) {
        return;
    }
    n = func_0019C710(base);
    if (arg1 != 0xFFFF) {
        arr[arg1].unk_10 = arg2;
    } else {
        for (i = 0, e = arr, start = arr; i < n; i++, (void)i, t = e, (void)t, e = t + 1) {
            e->unk_10 = arg2;
        }
    }
}
