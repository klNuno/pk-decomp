#include "func_0018EC30.h"

void func_00119548(void *);
extern u8 D_0035E4B0[];

void func_0018FBE0(unk_func_0018FBE0_0 *arg0) {
    u32 i;
    unk_func_0018FBE0_1 *p;

    if (arg0->unk_0C != 0) {
        for (i = 0; i < arg0->unk_08; i++) {
            p = arg0->unk_18[i];
            if (p != NULL) {
                if (p != NULL) {
                    p->unk_10 = D_0035E4B0;
                    func_00119548(p);
                }
                arg0->unk_18[i] = NULL;
            }
        }
        func_00119548(arg0->unk_18);
        arg0->unk_18 = NULL;
    }
    arg0->unk_0C = 0;
    arg0->unk_08 = 0;
}
