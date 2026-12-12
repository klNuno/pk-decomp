/* profile: opt_300 */
#include "func_002DBC60.h"

static inline void read_value(unk_func_002DBC60_0 *p, u8 *arg1, bool &failed) {
    if (p != 0) {
        if (func_003019F0(p->unk_04) == 0) {
            if (func_002FEDC0(p->unk_04) == 3) {
                *arg1 = func_002DD190(p);
            } else {
                failed = true;
            }
        } else {
            failed = true;
        }
    } else {
        failed = true;
    }
}

extern "C" {
extern char D_0035B3F0[];
extern char D_0035B420[];
extern char D_0035B450[];
extern char D_0035B480[];

void func_002DB430(unk_func_002DBC60_2 *arg0, u8 *arg1) {
    s32 sp50, sp54, sp58, sp5C;
    s32 sp60, sp64, sp68, sp6C;

    s32 rem = arg0->unk_10 & 3;
    if (rem != 0) {
        arg0->unk_10 += 4 - rem;
    }
    s32 opcode = *(s32 *)(arg0->unk_24 + arg0->unk_10);
    switch (opcode) {
    case 4: {
        *arg1 = *(u8 *)(arg0->unk_24 + (arg0->unk_10 + 4)) != 0;
        arg0->unk_10 += 5;
        break;
    }
    case 14:
    case 13: {
        *arg1 = arg0->unk_18[(arg0->unk_0C - *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4)))] != 0;
        arg0->unk_10 += 8;
        break;
    }
    case 8:
    case 7: {
        *arg1 = arg0->unk_20[*(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4))] != 0;
        arg0->unk_10 += 8;
        break;
    }
    case 16: {
        *arg1 = arg0->unk_3C[*(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4))] != 0;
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
            failed = false;
            *arg1 = **(u8 **)(ptr + (off + 4)) != 0;
            break;
        case 2: {
            unk_func_002DBC60_0 *p = *(unk_func_002DBC60_0 **)(ptr + (off + 4));
            failed = false;
            read_value(p, arg1, failed);
            break;
        }
        default:
            failed = true;
            break;
        }
        if (failed) {
            func_002CDB60(&sp50, D_0035B3F0, &sp60);
            func_002DCF60(arg0, &sp50);
            *arg1 = 0;
            c4sdk_malloc(&sp50, 0);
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
            func_002CDB60(&sp54, D_0035B420, &sp64);
            func_002DCF60(arg0, &sp54);
            *arg1 = 0;
            c4sdk_malloc(&sp54, 0);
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
            func_002CDB60(&sp58, D_0035B450, &sp68);
            func_002DCF60(arg0, &sp58);
            *arg1 = 0;
            c4sdk_malloc(&sp58, 0);
        }
        break;
    }
    default: {
        func_002CDB60(&sp5C, D_0035B480, &sp6C);
        func_002DD020(arg0, &sp5C);
        arg0->unk_10 += 8;
        *arg1 = 0;
        c4sdk_malloc(&sp5C, 0);
        break;
    }
    }
}
}
