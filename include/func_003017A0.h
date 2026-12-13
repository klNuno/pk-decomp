#ifndef FUNC_003017A0_H
#define FUNC_003017A0_H

#include "common.h"

typedef struct unk_func_00301860_0 {
    u32 length;
    u32 capacity;
    volatile u32 unk_08;
    u8 *data;
} unk_func_00301860_0;

#ifdef __cplusplus
struct unk_func_003017A0_0 {
    unk_func_00301860_0 *data;

    void init(const unk_func_003017A0_0 *src);
};

struct unk_func_003017A0_1 {
    void *unk_00;
    s32 unk_04;
    unk_func_003017A0_0 unk_08;
};

extern "C" {
unk_func_003017A0_1 *func_003017A0(unk_func_003017A0_1 *, const unk_func_003017A0_1 *);
#endif

unk_func_00301860_0 *func_00301860(unk_func_00301860_0 *, const unk_func_00301860_0 *);
void *func_00301900(void *, u32, const void *);

#ifdef __cplusplus
}
#endif

#endif
