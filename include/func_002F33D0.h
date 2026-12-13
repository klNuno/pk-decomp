#ifndef FUNC_002F33D0_H
#define FUNC_002F33D0_H

#include "common.h"

typedef struct unk_func_002F11C0_0 {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
} unk_func_002F11C0_0;

typedef struct {
    s32 unk_00;
    unk_func_002F11C0_0 unk_04;
} unk_func_002F3980_0;

typedef struct unk_func_002F3980_1 {
    struct unk_func_002F3980_1 *unk_00;
    struct unk_func_002F3980_1 *unk_04;
    u32 unk_08;
    unk_func_002F3980_0 unk_0C;

#ifdef __cplusplus
    bool unk_1C() const { return (unk_08 & 1) != 0; }
#endif
} unk_func_002F3980_1;

typedef struct unk_func_002F1DA0_0 {
    struct unk_func_002F1DA0_0 *unk_00;
    struct unk_func_002F1DA0_0 *unk_04;
    u32 unk_08;
    u8 unk_0C[8];
} unk_func_002F1DA0_0;

typedef struct unk_func_002F33D0_0 {
    u32 unk_00;
    unk_func_002F3980_1 *root;
    u8 unk_08;
    unk_func_002F3980_1 *first;
} unk_func_002F33D0_0;

typedef struct unk_func_002F34A0_0 {
    u32 unk_00;
    unk_func_002F1DA0_0 *root;
    u8 unk_08;
    unk_func_002F1DA0_0 *first;
} unk_func_002F34A0_0;

#ifdef __cplusplus
extern "C" {
#endif

void *func_002D2BC0(s32);
unk_func_002F11C0_0 *func_002F11C0(unk_func_002F11C0_0 *, const unk_func_002F11C0_0 *);
unk_func_002F3980_1 *func_002F3980(void *, const unk_func_002F3980_1 *);
unk_func_002F1DA0_0 *func_002F1DA0(void *, const unk_func_002F1DA0_0 *);
unk_func_002F33D0_0 *func_002F33D0(unk_func_002F33D0_0 *, const unk_func_002F33D0_0 *);
unk_func_002F33D0_0 *func_002F3230(unk_func_002F33D0_0 *, const unk_func_002F33D0_0 *);
unk_func_002F34A0_0 *func_002F34A0(unk_func_002F34A0_0 *, const unk_func_002F34A0_0 *);
unk_func_002F34A0_0 *func_002F3200(unk_func_002F34A0_0 *, const unk_func_002F34A0_0 *);

#ifdef __cplusplus
}
#endif

#endif
