/* profile: o0_p */
#include "common.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 pad_04[0x22];
} unk_func_001C08D0_0;

typedef struct {
    u8 pad_00[0x58];
    unk_func_001C08D0_0 *unk_58;
    u16 unk_5C;
    u8 pad_5E;
    u8 unk_5F;
} unk_func_001C08D0_1;

typedef struct {
    u16 unk_00;
    u16 unk_02;
} unk_func_001C08D0_2;

void *func_00116528();
void *func_001CAAA0(u16, s32);
void *func_001CF340(u16);
s32 func_001C07F0();

void *func_001C08D0(unk_func_001C08D0_1 *arg0, u32 arg1, u16 arg2) {
    unk_func_001C08D0_0 key;
    void *temp_s2;
    void *temp_s1;
    s32 i;

    if (!arg0->unk_5F) {
        key.unk_02 = arg2;
        key.unk_00 = (u16)arg1;
        temp_s2 = func_001CAAA0(arg0->unk_5C, arg2);
        return func_00116528((s32)&key, (s32)arg0->unk_58, *(u16 *)((u8 *)temp_s2 + 0x28), 0x26, (s32)func_001C07F0);
    }
    temp_s1 = func_001CF340(arg0->unk_5C);
    for (i = 0; i < *(u16 *)((u8 *)temp_s1 + 6); i++) {
        if (arg1 == arg0->unk_58[i].unk_00 && arg2 == arg0->unk_58[i].unk_02) {
            return &arg0->unk_58[i];
        }
    }
    return 0;
}
