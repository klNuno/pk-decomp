/* profile: opt_300 */
#include "func_002BD450.h"

extern u32 D_00341100[];

s32 func_002BE0E0(const u8 *src, u8 *dst) {
    u32 i, block, index, out;

    out = 0;
    for (block = 0; block < 4; block++) {
        index = (block & 1) * 64;
        for (i = 0; i < 16; i++) {
            u32 j;
            for (j = 0; j < 4; j++) {
                dst[out++] = src[D_00341100[index++]];
            }
        }
        src += 64;
    }
    return 0;
}
