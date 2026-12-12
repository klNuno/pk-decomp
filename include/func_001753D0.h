#ifndef FUNC_001753D0_H
#define FUNC_001753D0_H

#include "common.h"

typedef struct unk_func_001753D0_0 {
    u8 unk_00_0 : 4;
    u8 unk_00_4 : 1;
    u8 unk_00_5 : 3;
    u8 pad_01[0xF];
} unk_func_001753D0_0;

void func_0011CBB0(char *, char *, ...);
s32 func_001DA280(char *);
void func_001DA2B0(s32);
void func_001DA2D0(s32, void *, s32);
char *func_00273F50(char *);
void func_00285920(s32, s32, s32, s32, s32, s32, s32, s32, void *);
void func_00285B90(s32, void *);
void func_00285E70(s32, s32);
void *malloc(u32);

extern char D_003494E0[];
extern s32 D_0035F4B4, D_0035F4B8;
extern void *D_0035FC34, *D_0035FC38;
extern unk_func_001753D0_0 D_007B08C0;
extern unk_func_001753D0_0 D_007B09D2;
extern u32 D_007B24E8[];
extern s32 D_007B8480[];

static inline void load_image(char *name, s32 *id, void **buffer) {
    char buf[0x400];
    s32 handle;
    u32 aligned;

    if (*id < 0) {
        if (*buffer == NULL) {
            *buffer = malloc(0x30080);
        }
        func_0011CBB0(buf, D_003494E0, name);
        handle = func_001DA280(func_00273F50(buf));
        if (handle >= 0) {
            func_00285B90(1, id);
            D_007B24E8[0] |= D_007B8480[0] == 0 ? 2 : 0x200;
            aligned = ((u32)*buffer + 0x7F) & ~0x7FU;
            D_007B08C0.unk_00_4 = 1;
            D_007B09D2.unk_00_4 = 1;
            func_001DA2D0(handle, (void *)aligned, 0x30000);
            func_00285E70(0xDE1, *id);
            func_00285920(0xDE1, 0, 0x1907, 0x100, 0x100, 0, 0x1907, 0x1401,
                          (void *)(((u32)*buffer + 0x7F) & ~0x7FU));
            func_001DA2B0(handle);
            D_007B24E8[0] &= D_007B8480[0] == 0 ? ~2 : ~0x200;
            D_007B08C0.unk_00_4 = (D_007B24E8[0] & 0xF) ? 1 : 0;
            D_007B09D2.unk_00_4 = 1;
        }
    }
}

#endif
