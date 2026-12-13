#ifndef ERM_FN_V_UPDATELASTERROR_H
#define ERM_FN_V_UPDATELASTERROR_H

#include "common.h"

typedef struct {
    u16 unk_00;
    u8 unk_02;
    u8 pad_03;
    s32 unk_04;
    s32 unk_08;
    char *unk_0C;
    u16 unk_10;
    u8 pad_12[2];
} unk_Erm_fn_v_UpdateLastError_0;

typedef struct {
    u16 unk_00;
    u8 pad_02[2];
    char *unk_04;
} unk_Erm_fn_v_UpdateLastError_1;

typedef struct {
    char *unk_00;
    char *unk_04;
    char *unk_08;
} unk_Erm_fn_v_UpdateLastError_2;

extern unk_Erm_fn_v_UpdateLastError_0 D_005FF200[];
extern unk_Erm_fn_v_UpdateLastError_1 *D_005FF240[];
extern unk_Erm_fn_v_UpdateLastError_2 *D_005FF640[];

void Erm_fn_v_UpdateLastError(u16 arg0, u8 arg1, s32 arg2, u16 arg3, s32 arg4, u8 arg5,
                               s32 arg6, const char *arg7, char *arg8, u16 arg9);

#endif
