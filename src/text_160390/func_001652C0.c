/* profile: opt_300 */
#include "common.h"

void func_001652C0(s32 x, s32 y, s32 width, s32 height, u32 *src, s32 srcStride, u32 *dst, s32 dstStride) {
    s32 i;
    u32 *from, *to, *end;

    for (i = 0; i < height; i++) {
        to = dst + (x >> 1) + (dstStride / 4) * (y + i);
        from = src + i * (srcStride >> 2);
        end = from + (width >> 1);
        while (from < end) {
            *to++ = *from++;
        }
    }
}
