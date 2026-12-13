/* profile: opt_300 */
#include "func_001843B0.h"

s32 func_001661B0(CallbackOwner *arg0) {
    s32 result = 0;
    CallbackEntry *s;
    CallbackSource *u;
    u32 flags;

    if (arg0 != 0) {
        if (arg0->unk_84 != 0) {
            s = &arg0->unk_88[0];
            if (s != 0 && s->unk_04 != 2 && s->unk_04 != 6 && s->unk_04 != 8) {
                result = 1;
            }
        } else {
            u = arg0->unk_4C;
            if (u != 0 && u->unk_10 != 0 && *u->unk_10 != 0 && &arg0->unk_88[0] != 0) {
                flags = u->unk_14;
                if ((flags & 2) == 2 || (flags & 0x100) == 0x100 || (arg0->unk_88[0].unk_08 & 0x40)) {
                    result = 0;
                } else if ((flags & 8) == 8 || (flags & 0x20) == 0x20) {
                    result = 1;
                } else if (arg0->unk_88[0].unk_08 & 0x20) {
                    result = 1;
                }
            }
        }
    }
    return result;
}
