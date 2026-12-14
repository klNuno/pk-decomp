#include "common.h"

typedef struct unk_func_0014BB20_0 {
    s32 unk_00;
    u8 pad_04[0x18];
    struct unk_func_0014BB20_0 *unk_1C;
} unk_func_0014BB20_0;

u32 func_001BFB20();

static inline unk_func_0014BB20_0 *unk_inline_0(unk_func_0014BB20_0 *p) {
    if (p->unk_00 != 2) {
        do {
            p = p->unk_1C;
            if (p == NULL) {
                return p;
            }
        } while (p->unk_00 != 2);
    }
    return p;
}

s32 func_0014BB20(u8 *arg0) {
    unk_func_0014BB20_0 *p;

    p = *(unk_func_0014BB20_0 **)(arg0 + 0x24);
    if (p == NULL) {
        return 0;
    }
    p = unk_inline_0(p);
    return (func_001BFB20(p) & 0x40) != 0x40;
}
