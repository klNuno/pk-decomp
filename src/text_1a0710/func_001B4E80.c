/* profile: o0 */
#include "common.h"

void *memcpy(void *, const void *, u32);

typedef struct {
    u8 pad_00[8];
    void *unk_08;
    void *unk_0C;
} unk_func_001B4E80_0;

void func_001B4E80(unk_func_001B4E80_0 *arg0) {
    memcpy((void *)(u32)arg0->unk_0C, arg0->unk_08, 0x7C);
}
