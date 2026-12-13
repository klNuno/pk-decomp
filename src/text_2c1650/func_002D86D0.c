#include "func_002D86D0.h"

typedef struct unk_func_002D86D0_2 {
    u8 pad_00[0x20];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} unk_func_002D86D0_2;

typedef struct unk_func_002D86D0_1 {
    u8 pad_00[0x4];
    struct unk_func_002D86D0_1 *unk_04;
    unk_func_002D86D0_2 *unk_08;
} unk_func_002D86D0_1;

typedef struct unk_func_002D86D0_3 {
    unk_func_002D86D0_1 *unk_00;
} unk_func_002D86D0_3;

s32 *func_002CF7E0(s32 *, s32);
s32 *func_002CF7F0(s32 *, s32);
s32 func_002CF800(s32);

void *func_002D86D0(void *arg0, s32 arg1, unk_func_002D86D0_2 *arg2) {
    unk_func_002D86D0_3 it, copy;
    s32 start, end;
    void *found;
    s32 key;
    unk_func_002D86D0_2 *e;

    key = 0;
    found = NULL;
    if (arg2 != NULL) {
        key = arg2->unk_28;
    }
    func_002CF7F0(&start, (s32)((unk_func_002D86D0_1 *)func_002CF800((s32)((u8 *)arg0 + 0xC)))->unk_04);
    copy.unk_00 = (unk_func_002D86D0_1 *)start;
    it = copy;
    while (func_002CF7E0(&end, func_002CF800((s32)arg0 + 0xC)), it.unk_00 != (unk_func_002D86D0_1 *)end) {
        e = it.unk_00->unk_08;
        if (e->unk_24 == key && e->unk_20 == arg1) {
            found = e;
            break;
        }
        it.unk_00 = it.unk_00->unk_04;
    }
    return found;
}
