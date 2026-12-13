#include "func_00317BC0.h"

f32 *func_00317BC0(unk_func_00317BC0_0 *table, u32 i, u32 j) {
    u32 tmp;

    if (j < i) {
        tmp = i;
        i = j;
        j = tmp;
    }
    /* Each row starts at its diagonal entry. */
    return &table->entries[j + (i * table->count - i * (i - 1) / 2) - i];
}
