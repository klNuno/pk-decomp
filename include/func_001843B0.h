#ifndef FUNC_001843B0_H
#define FUNC_001843B0_H

#include "common.h"

typedef struct {
    u8 pad_00[0x10];
    s32 *unk_10;
    u32 unk_14;
    u8 pad_18[0x32];
    char unk_4A[1];
} CallbackSource;

typedef struct CallbackOwner CallbackOwner;
typedef void (*EntryCallback)(CallbackOwner *);

typedef struct {
    CallbackSource *unk_00;
    s8 unk_04;
    u8 pad_05;
    s8 unk_06;
    s8 unk_07;
    u32 unk_08;
    u8 pad_0C[0x38];
    EntryCallback unk_44;
    u8 pad_48[8];
} CallbackEntry;

struct CallbackOwner {
    u8 pad_00[0x44];
    u32 unk_44;
    u8 pad_48[4];
    CallbackSource *unk_4C;
    u8 pad_50[0x10];
    s32 unk_60;
    u8 pad_64[0xC];
    s32 unk_70;
    u8 pad_74[0x10];
    u32 unk_84;
    CallbackEntry unk_88[];
};

extern CallbackSource *D_0035FD58;

void func_00184570(CallbackOwner *);
void func_00184970(CallbackOwner *);
void func_00184D70(CallbackOwner *);
void func_00185160(CallbackOwner *);
void func_00185550(CallbackOwner *);
void func_001858F0(CallbackOwner *);
void func_00185CA0(CallbackOwner *);
void func_00186050(CallbackOwner *);

s32 func_001661B0(CallbackOwner *);
void func_001843B0(CallbackOwner *);

#endif
