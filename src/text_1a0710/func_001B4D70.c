/* profile: o0_301 */
#include "func_0024D860.h"

void *memcpy(void *, const void *, u32);

void func_001B4D70(unk_func_0024D860_1 *arg0) {
    if (!(arg0->unk_74 & 1)) {
        arg0->unk_74 |= 1;
        memcpy(arg0->unk_0C, arg0->unk_04, 0x7C);
    }
}
