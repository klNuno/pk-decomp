/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[4];
    u8 *unk_04;
    u8 pad_08[8];
    void *unk_10;
} unk_001A5250_0;

s32 HIE_fn_hGetSuperObjectObject(void *);
s32 func_0019ABC0(void *);
u8 func_001A16E0(u8 *);
void func_001A4EA0(s32);
void func_001A5060(s32);
u8 func_001B6050(void *);
extern void *D_003608C0;

void func_001A5250(void *arg0) {
    s32 flags;
    u8 *state;

    state = ((unk_001A5250_0 *)(u32)HIE_fn_hGetSuperObjectObject(arg0))->unk_04;
    flags = func_0019ABC0(state);
    if ((flags & 0x1800) != 0x1800) {
        if (!(flags & 0x10000) && (!(flags & 0x80000) || !func_001A16E0(state))) {
            func_001A4EA0((s32)(u32)arg0);
            state = ((unk_001A5250_0 *)(u32)HIE_fn_hGetSuperObjectObject(arg0))->unk_04;
            if (state != NULL) {
                flags = func_0019ABC0(state);
            }
        }
        /* Keep the refreshed flags live across the state check. */
        (void)flags;
        if (state != NULL && !(flags & 0x8000) && (!(flags & 0x400000) || !func_001A16E0(state))) {
            if (((unk_001A5250_0 *)(u32)HIE_fn_hGetSuperObjectObject(arg0))->unk_10 != NULL) {
                if (!func_001B6050(((unk_001A5250_0 *)(u32)HIE_fn_hGetSuperObjectObject(arg0))->unk_10)) {
                    func_001A5060((s32)(u32)arg0);
                }
            } else if (arg0 != D_003608C0) {
                func_001A5060((s32)(u32)arg0);
            }
        }
    }
}
