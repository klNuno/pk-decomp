/* profile: opt_noprop */
#include "func_0018EC30.h"

s32 func_0011B418(const char *, ...);
void *func_0011BFE0(void *, u32);
extern char D_00349B00[];

void func_0018EC30(unk_func_0018FBE0_0 *arg0, unk_func_0018FBE0_1 *arg1) {
    unk_func_0018FBE0_0 *p = arg0;

    if (p != NULL && arg1 != NULL) {
        if (p->unk_08 >= p->unk_0C) {
            p->unk_0C += 0x10;
            p->unk_18 = func_0011BFE0(p->unk_18, p->unk_0C * sizeof(*p->unk_18));
        }
        p->unk_18[p->unk_08++] = arg1;
    } else {
        func_0011B418(D_00349B00);
    }
}
