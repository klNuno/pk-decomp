/* profile: opt_300 */
#include "common.h"

typedef struct {
    u32 length;
    u32 capacity;
    u32 unk_08;
    u8 *data;
} unk_func_00301860_0;

void *func_002D2BC0(s32);
void *memcpy(void *, const void *, u32);

unk_func_00301860_0 *func_00301860(unk_func_00301860_0 *volatile dst, const unk_func_00301860_0 *src) {
    u32 size;
    unk_func_00301860_0 *copy;

    dst->length = src->length;
    dst->capacity = src->length + 3 - (src->length & 3);
    dst->unk_08 = 1;
    size = dst->capacity + 1;
    dst->data = size != 0 ? func_002D2BC0(size) : 0;
    copy = dst;
    memcpy(copy->data, src->data, copy->length + 1);
    return dst;
}
