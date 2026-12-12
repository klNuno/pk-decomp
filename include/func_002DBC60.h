#ifndef FUNC_002DBC60_H
#define FUNC_002DBC60_H

#include "common.h"

struct unk_func_002DBC60_0 {
    u8 pad_00[4];
    void *unk_04;
};

class unk_func_002DBC60_1 {
public:
    virtual unk_func_002DBC60_0 *unk_vf08(u8 *);
};

typedef struct unk_func_002DBC60_2 {
    u8 pad_00[0xC];
    s32 unk_0C;
    s32 unk_10;
    u8 pad_14[4];
    u8 *unk_18;
    u8 *unk_1C;
    u8 *unk_20;
    u8 *unk_24;
    u8 pad_28[0x14];
    u8 *unk_3C;
    u8 pad_40[0xC];
    unk_func_002DBC60_1 *unk_4C;
    unk_func_002DBC60_1 *unk_50;
} unk_func_002DBC60_2;

extern "C" {
void *c4sdk_malloc(void *, s16);
s32 *func_002CDB60(s32 *, const char *, s32 *);
void func_002DCF60(unk_func_002DBC60_2 *, s32 *);
void func_002DD020(unk_func_002DBC60_2 *, s32 *);
u8 func_002DD0F0(void *);
u8 func_002DD190(void *);
s32 func_002FEDC0(void *);
s32 func_00300950(void *);
s32 func_003019F0(void *);
}

#endif
