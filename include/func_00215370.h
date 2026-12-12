#ifndef FUNC_00215370_H
#define FUNC_00215370_H

#include "eval.h"

typedef struct {
    f32 unk_00;
    u8 pad_04[0xC];
    Vec vector;
    u8 pad_1C[4];
    s32 unk_20;
    u8 pad_24[4];
} Entry;

u16 func_00215370(Entry *);

#endif
