#include "common.h"

typedef struct unk_func_002E3860_0 {
    u8 pad_00[0x10];
    s32 unk_10;
} unk_func_002E3860_0;

typedef struct unk_func_002E3860_1 {
    u8 pad_00[0x18];
} unk_func_002E3860_1;

void func_002EA580(unk_func_002E3860_1 *, unk_func_002E3860_0 *);
u8 func_002EA240(unk_func_002E3860_1 *);
void func_002DC6D0(unk_func_002E3860_0 *, f32 *);
s32 func_001274A8(f32);
void func_0011CBB0(char *, char *, s32);
s32 *func_002CDB60(s32 *, const char *, void *);
void func_002E9CC0(unk_func_002E3860_1 *, void *);
void c4sdk_malloc(void *, s32);
extern char D_0035BA18[];

static inline void func_002E3860_inl(s32 *arg0, char *arg1) {
    s32 sp4C;

    func_002CDB60(arg0, (const char *)(u32)arg1, &sp4C);
}

void func_002E3860(unk_func_002E3860_0 *arg0) {
    unk_func_002E3860_1 sp20;
    char sp38[0xC];
    f32 sp44;
    s32 sp48;
    s32 temp;

    func_002EA580(&sp20, arg0);
    arg0->unk_10 += 4;
    temp = func_002EA240(&sp20);
    func_002DC6D0(arg0, &sp44);
    if (temp != 0) {
        func_0011CBB0(sp38, D_0035BA18, func_001274A8(sp44));
        func_002E3860_inl(&sp48, sp38);
        func_002E9CC0(&sp20, &sp48);
        c4sdk_malloc(&sp48, 0);
    }
}
