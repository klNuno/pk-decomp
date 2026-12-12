/* profile: o0 */
#include "common.h"

typedef struct unk_func_0019D070_0 {
    struct unk_func_0019D070_0 *unk_00;
    u8 pad_04[8];
    u16 unk_0C;
    s16 unk_0E;
} unk_func_0019D070_0;

s16 func_0019D070(unk_func_0019D070_0 **arg0, u16 arg1) {
    u16 i;
    unk_func_0019D070_0 *node;
    unk_func_0019D070_0 *cur;
    unk_func_0019D070_0 *first;

    if (arg0 == NULL) {
        return -1;
    }
    i = 0;
    node = *arg0;
    first = node;
    for (; node != NULL; (void)cur) {
        if (node->unk_0C == arg1) {
            return node->unk_0E;
        }
        if (node->unk_0C > arg1) {
            return -1;
        }
        i++;
        cur = node = node->unk_00;
        (void)cur;
    }
    return -1;
}
