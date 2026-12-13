/* profile: o0_p */
#include "func_001EEEC0.h"

void func_001EEEC0(unk_func_001EEEC0_1 **arg0) {
    unk_func_001EEEC0_1 *cur;
    unk_func_001EEEC0_1 *next;
    u32 i;
    unk_func_001EEEC0_1 *head;
    unk_func_001EEEC0_0 *cur2;
    unk_func_001EEEC0_0 *next2;
    u32 i2;
    unk_func_001EEEC0_0 *head2;

    /* The unoptimized loops retain the initial and advanced node copies. */
    if (arg0 != NULL) {
        for (i = 0, cur = *arg0, head = cur; cur != NULL;
             i++, cur = cur->unk_00, next = cur, (void)next) {
            cur->unk_10 = cur->unk_14;
            for (i2 = 0, cur2 = *cur->unk_18, head2 = cur2, (void)head2; cur2 != NULL;
                 i2++, cur2 = cur2->unk_00, next2 = cur2, (void)next2) {
                cur2->unk_10 = cur2->unk_14;
                cur2->unk_18 = cur2->unk_1C;
            }
            (void)head2;
        }
        (void)head;
    }
}
