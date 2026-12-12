#ifndef EVAL_H
#define EVAL_H

#include "common.h"

typedef union {
    struct {
        f32 x, y, z;
    };
    u32 words[3];
} Vec;

typedef struct {
    union {
        f32 f;
        s32 i;
        s8 byte;
        u16 half;
        s16 signedHalf;
        Vec v;
        void *object;
    } value;
    s32 type;
} __attribute__((aligned(16))) Result;

s32 *fn_p_stEvalTree(s32, s32 *, Result *);

#endif
