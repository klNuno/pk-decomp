/* profile: opt_300 */
#include "func_002DBC60.h"

static inline void read_value(unk_func_002DBC60_0 *p, s32 *arg1, bool &failed) {
    if (p != 0) {
        if (func_003019F0(p->unk_04) == 3) {
            *arg1 = func_00300950(p);
        } else {
            failed = true;
        }
    } else {
        failed = true;
    }
}

extern "C" {
extern char D_0035B5D0[];

void func_002DBC60(unk_func_002DBC60_2 *arg0, s32 *arg1) {
    s32 sp48, sp4C;

    s32 rem = arg0->unk_10 & 3;
    if (rem != 0) {
        arg0->unk_10 += 4 - rem;
    }
    s32 opcode = *(s32 *)(arg0->unk_24 + arg0->unk_10);
    switch (opcode) {
    case 14:
    case 13: {
        *arg1 = *(s32 *)(arg0->unk_18 + (arg0->unk_0C - *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4))));
        arg0->unk_10 += 8;
        break;
    }
    case 8:
    case 7: {
        *arg1 = *(s32 *)(arg0->unk_20 + *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4)));
        arg0->unk_10 += 8;
        break;
    }
    case 16: {
        *arg1 = *(s32 *)(arg0->unk_3C + *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4)));
        arg0->unk_10 += 8;
        break;
    }
    case 18:
    case 15: {
        s32 off = *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4));
        u8 *ptr = arg0->unk_3C;
        u8 kind = ptr[off];
        bool failed;
        switch (kind) {
        case 1:
            *arg1 = **(s32 **)(ptr + (off + 4));
            failed = *arg1 == 0;
            break;
        case 2:
            failed = false;
            *arg1 = func_00300950(*(void **)(ptr + (off + 4)));
            break;
        default:
            failed = true;
            break;
        }
        if (failed) {
            *arg1 = 0;
        }
        arg0->unk_10 += 8;
        break;
    }
    case 10:
    case 9: {
        unk_func_002DBC60_1 *ptr = arg0->unk_4C;
        bool failed = false;
        s32 off = *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4));
        arg0->unk_10 += 8;
        if (ptr != 0) {
            unk_func_002DBC60_0 *p = ptr->unk_vf08(arg0->unk_1C + off);
            read_value(p, arg1, failed);
        } else {
            failed = true;
        }
        if (failed) {
            *arg1 = 0;
        }
        break;
    }
    case 12:
    case 11: {
        unk_func_002DBC60_1 *ptr = arg0->unk_50;
        bool failed = false;
        s32 off = *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4));
        arg0->unk_10 += 8;
        if (ptr != 0) {
            unk_func_002DBC60_0 *p = ptr->unk_vf08(arg0->unk_1C + off);
            read_value(p, arg1, failed);
        } else {
            failed = true;
        }
        if (failed) {
            *arg1 = 0;
        }
        break;
    }
    default: {
        func_002CDB60(&sp48, D_0035B5D0, &sp4C);
        func_002DD020(arg0, &sp48);
        arg0->unk_10 += 8;
        *arg1 = 0;
        c4sdk_malloc(&sp48, 0);
        break;
    }
    }
}
}
