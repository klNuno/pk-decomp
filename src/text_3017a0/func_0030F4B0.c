#include "common.h"

struct unk_func_0030F100_1;
struct unk_func_0030F100_3;

void func_0030F100(struct unk_func_0030F100_3 *, struct unk_func_0030F100_1 *, s32, s32 *);

void func_0030F4B0(u8 *receiver, struct unk_func_0030F100_1 *buffer, s32 arg2, s32 *status) {
    func_0030F100((struct unk_func_0030F100_3 *)(receiver - 4), buffer, arg2, status);
}
