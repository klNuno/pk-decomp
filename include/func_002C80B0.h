#ifndef FUNC_002C80B0_H
#define FUNC_002C80B0_H

#include "common.h"

/* The state copy covers all 16 bytes, including D_007B8408 and D_007B840C. */
typedef struct {
    f32 values[4];
} __attribute__((aligned(16))) unk_func_002C80B0_0;

extern unk_func_002C80B0_0 D_007B8400;

#endif
