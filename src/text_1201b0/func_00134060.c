/* profile: opt_300 */
#include "func_00134060.h"

void *memcpy(void *, const void *, u32);
char *strcpy(char *, const char *);
extern char D_00346BF8[];

#define COPY_ENTRY_CASE(type, size) \
    case type: \
        dst->unk_10[i] = HMU_fn_p_vMalloc(size, 1); \
        if (dst->unk_10[i] == NULL) { \
            return NULL; \
        } \
        dst->unk_0C[i] = src->unk_0C[i]; \
        memcpy(dst->unk_10[i], src->unk_10[i], size); \
        break

unk_func_00134060_1 *func_00134060(unk_func_00134060_1 *src) {
    unk_func_00134060_1 *dst;
    s16 n, count, extra, i;

    n = src->unk_20;
    count = src->unk_22;
    extra = src->unk_24;
    if (extra == 0) {
        func_00196DD0(&dst, n, count);
    } else {
        func_00196CC0(&dst, n, count, extra);
    }
    if (dst == NULL) {
        return dst;
    }
    dst->unk_28 = src->unk_28;
    dst->unk_2C = src->unk_2C;
    dst->unk_7C = src->unk_7C;
    strcpy(dst->unk_40, D_00346BF8);
    memcpy(dst->unk_00, src->unk_00, n * 12);
    dst->unk_04 = 0;
    memcpy(dst->unk_0C, src->unk_0C, count * 2);
    dst->unk_38 = src->unk_38;
    dst->unk_3C = src->unk_3C;
    if (extra != 0) {
        memcpy(dst->unk_14, src->unk_14, extra * 0x1C);
    }
    for (i = 0; i < count; i++) {
        switch (src->unk_0C[i]) {
        case 0:
            break;
        COPY_ENTRY_CASE(5, 0x10);
        COPY_ENTRY_CASE(6, 0x14);
        COPY_ENTRY_CASE(2, 0x10);
        COPY_ENTRY_CASE(3, 0x10);
        COPY_ENTRY_CASE(7, 0x8);
        COPY_ENTRY_CASE(8, 0x8);
        COPY_ENTRY_CASE(9, 0xC);
        COPY_ENTRY_CASE(4, 0x1C);
        COPY_ENTRY_CASE(1, 0x78);
        COPY_ENTRY_CASE(12, 0x50);
        COPY_ENTRY_CASE(13, 0xC);
        default:
            dst->unk_10[i] = NULL;
            break;
        }
        if (src->unk_0C[i] == 1) {
            ((unk_func_00134060_0 *)dst->unk_10[i])->unk_2C = NULL;
            ((unk_func_00134060_0 *)dst->unk_10[i])->unk_30 = NULL;
            ((unk_func_00134060_0 *)dst->unk_10[i])->unk_1C =
                ((unk_func_00134060_0 *)src->unk_10[i])->unk_1C;
        }
    }
    func_00176AB0(dst, 0, 0);
    return dst;
}
