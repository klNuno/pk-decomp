/* profile: o0 */
#include "common.h"

typedef struct {
    u8 pad_00[0x14];
    void *unk_14;
} unk_func_001B0610_0;

unk_func_001B0610_0 *HIE_fn_hGetSuperObjectObject(s32);
s32 func_001B7430(u8, void *);

s32 func_001B0610(u8 arg0, s32 arg1) {
    if (HIE_fn_hGetSuperObjectObject(arg1)->unk_14 != NULL) {
        return func_001B7430(arg0, (void *)(u32)HIE_fn_hGetSuperObjectObject(arg1)->unk_14);
    }
    return 0;
}
