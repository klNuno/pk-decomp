/* profile: opt_300 */
#include "func_001843B0.h"

static inline EntryCallback *callbackSlot(CallbackOwner *owner, u32 index) {
    u8 *base = (u8 *)owner + index * sizeof(CallbackEntry);
    return &((CallbackEntry *)(base + sizeof(CallbackOwner)))->unk_44;
}

void func_001843B0(CallbackOwner *arg0) {
    s32 kind;
    u32 i;
    CallbackSource *p;
    CallbackEntry *entry;
    s32 *q;

    if (arg0 != NULL) {
        arg0->unk_88[0].unk_44 = NULL;
        arg0->unk_88[1].unk_44 = NULL;
        arg0->unk_88[2].unk_44 = NULL;
        arg0->unk_88[3].unk_44 = NULL;
        p = arg0->unk_4C;
        if (arg0->unk_70 == 0 && arg0->unk_84 == 0 && arg0->unk_60 == 0 && p != NULL) {
            if ((p->unk_14 & 0x10000) != 0x10000) {
                q = p->unk_10;
                entry = &arg0->unk_88[0];
                if (q != NULL && *q != 0) {
                    if (!(p->unk_14 & 8) && !(entry->unk_08 & 0x60)) {
                        arg0->unk_88[0].unk_44 = func_00186050;
                    } else if (entry->unk_08 & 0x40) {
                        arg0->unk_88[0].unk_44 = func_00185CA0;
                    } else if (entry->unk_08 & 0x20) {
                        arg0->unk_88[0].unk_44 = func_001858F0;
                    } else if ((p->unk_14 & 8) == 8) {
                        arg0->unk_88[0].unk_44 = func_00185550;
                    }
                }
            }
        }
        if (arg0->unk_70 == 0 && arg0->unk_84 != 0 && arg0->unk_60 == 0) {
            for (i = 0; i < arg0->unk_84; i++) {
                kind = arg0->unk_88[i].unk_04;
                q = arg0->unk_88[i].unk_00->unk_10;
                if (!(arg0->unk_88[i].unk_07 & 2) && q != NULL && *q != 0) {
                    arg0->unk_88[i].unk_44 = NULL;
                    switch (kind) {
                    case 2:
                        *callbackSlot(arg0, i) = func_00184D70;
                        break;
                    case 3:
                    case 4:
                        *callbackSlot(arg0, i) = func_00185160;
                        break;
                    case 8:
                        *callbackSlot(arg0, i) = func_00184970;
                        break;
                    case 1:
                    case 7:
                        *callbackSlot(arg0, i) = func_00184570;
                        break;
                    case 0:
                    case 5:
                    case 6:
                        break;
                    }
                }
            }
        }
    }
}
