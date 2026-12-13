#ifndef FUNC_00208DB0_H
#define FUNC_00208DB0_H

#include "common.h"

typedef s32 *(*ProcedureHandler)(s32, s32 *);

typedef struct {
    u32 address;
    u8 unk_04;
    u8 pad_05[3];
} unk_func_00208DB0_0;

extern unk_func_00208DB0_0 D_00335630[];
ProcedureHandler func_00208DB0(s32);
s32 *func_002371B0(s32, s32 *);

#endif
