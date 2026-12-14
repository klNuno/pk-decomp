/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
} unk_func_002DC050_0;

class unk_func_002DC050_1 {
public:
    virtual unk_func_002DC050_0 *unk_vf08(s32);
};

typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    s32 unk_10;
    u8 pad_14[4];
    u8 *unk_18;
    s32 unk_1C;
    u8 *unk_20;
    u8 *unk_24;
    u8 pad_28[0x14];
    u8 *unk_3C;
    u8 pad_40[0xC];
    unk_func_002DC050_1 *unk_4C;
    unk_func_002DC050_1 *unk_50;
} unk_func_002DC050_2;

extern "C" {
void c4sdk_malloc(s32 *, s32);
void func_002CDB60(s32 *, char *, s32 *);
void func_002CD690(s32 *, s32 *, s32, s32);
void func_002DCF60(unk_func_002DC050_2 *, s32 *);
void func_002DD020(unk_func_002DC050_2 *, s32 *);
void func_002DD120(s32 *, unk_func_002DC050_0 *);
s32 func_002FEDC0(s32);
s32 func_003019F0(s32);
extern char D_0035B380[];
extern char D_0035B3A0[];
extern char D_0035B640[];
extern char D_0035B650[];
extern char D_0035B680[];
extern char D_0035B6B0[];
extern char D_0035B6E0[];

void func_002DC050(unk_func_002DC050_2 *arg0, s32 *arg1)
{
    s32 sp54, sp58, sp5C, sp60, sp64, sp68;
    s32 sp6C, sp70, sp74, sp78, sp7C, sp80, sp84, sp88, sp8C, sp90, sp94;
    s32 sp98, sp9C, spA0, spA4, spA8, spAC, spB0, spB4, spB8, spBC, spC0, spC4, spC8, spCC;
    s32 temp = arg0->unk_10 & 3;
    if (temp != 0) {
        arg0->unk_10 += 4 - temp;
    }
    s32 unk_0 = *(s32 *)(arg0->unk_24 + arg0->unk_10);
    switch (unk_0) {
    case 6:
        func_002CDB60(&sp6C, (char *)(arg0->unk_1C + *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4))), &sp98);
        func_002CD690(arg1, &sp6C, 0, -1);
        c4sdk_malloc(&sp6C, 0);
        arg0->unk_10 += 8;
        break;
    case 0xE:
    case 0xD: {
        s32 *str = *(s32 **)(arg0->unk_18 + (arg0->unk_0C - *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4))));
        if (str == NULL) {
            func_002CDB60(&sp54, D_0035B380, &sp9C);
            func_002DCF60(arg0, &sp54);
            func_002CDB60(&sp70, D_0035B640, &spA0);
            func_002CD690(arg1, &sp70, 0, -1);
            c4sdk_malloc(&sp70, 0);
            c4sdk_malloc(&sp54, 0);
        } else {
            func_002CD690(arg1, str, 0, -1);
        }
        arg0->unk_10 += 8;
        break;
    }
    case 8:
    case 7: {
        s32 *str = *(s32 **)(arg0->unk_20 + *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4)));
        if (str == NULL) {
            func_002CDB60(&sp58, D_0035B3A0, &spA4);
            func_002DCF60(arg0, &sp58);
            func_002CDB60(&sp74, D_0035B640, &spA8);
            func_002CD690(arg1, &sp74, 0, -1);
            c4sdk_malloc(&sp74, 0);
            c4sdk_malloc(&sp58, 0);
        } else {
            func_002CD690(arg1, str, 0, -1);
        }
        arg0->unk_10 += 8;
        break;
    }
    case 0x10:
        func_002CDB60(&sp78, (char *)(arg0->unk_3C + *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4))), &spAC);
        func_002CD690(arg1, &sp78, 0, -1);
        c4sdk_malloc(&sp78, 0);
        arg0->unk_10 += 8;
        break;
    case 0x12:
    case 0xF: {
        bool err;
        s32 off = *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4));
        switch (*(arg0->unk_3C + off)) {
        case 1:
            func_002CD690(arg1, **(s32 ***)(arg0->unk_3C + (off + 4)), 0, -1);
            err = false;
            break;
        case 2: {
            unk_func_002DC050_0 *p = *(unk_func_002DC050_0 **)(arg0->unk_3C + (off + 4));
            err = false;
            if (p != NULL) {
                if (func_003019F0(p->unk_04) == 0) {
                    if (func_002FEDC0(p->unk_04) == 2) {
                        func_002DD120(&sp7C, p);
                        func_002CD690(arg1, &sp7C, 0, -1);
                        c4sdk_malloc(&sp7C, 0);
                    } else {
                        err = true;
                    }
                } else {
                    err = true;
                }
            } else {
                err = true;
            }
            break;
        }
        default:
            err = true;
            break;
        }
        if (err) {
            func_002CDB60(&sp5C, D_0035B650, &spB0);
            func_002DCF60(arg0, &sp5C);
            func_002CDB60(&sp80, D_0035B640, &spB4);
            func_002CD690(arg1, &sp80, 0, -1);
            c4sdk_malloc(&sp80, 0);
            c4sdk_malloc(&sp5C, 0);
        }
        arg0->unk_10 += 8;
        break;
    }
    case 0xA:
    case 9: {
        unk_func_002DC050_1 *p = arg0->unk_4C;
        bool err = false;
        s32 off = *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4));
        arg0->unk_10 += 8;
        if (p != NULL) {
            unk_func_002DC050_0 *q = p->unk_vf08(arg0->unk_1C + off);
            if (q != NULL) {
                if (func_003019F0(q->unk_04) == 0) {
                    if (func_002FEDC0(q->unk_04) == 2) {
                        func_002DD120(&sp84, q);
                        func_002CD690(arg1, &sp84, 0, -1);
                        c4sdk_malloc(&sp84, 0);
                    } else {
                        err = true;
                    }
                } else {
                    err = true;
                }
            } else {
                err = true;
            }
        } else {
            err = true;
        }
        if (err) {
            func_002CDB60(&sp60, D_0035B680, &spB8);
            func_002CDB60(&sp88, D_0035B640, &spBC);
            func_002CD690(arg1, &sp88, 0, -1);
            c4sdk_malloc(&sp88, 0);
            func_002DCF60(arg0, &sp60);
            c4sdk_malloc(&sp60, 0);
        }
        break;
    }
    case 0xC:
    case 0xB: {
        unk_func_002DC050_1 *p = arg0->unk_50;
        bool err = false;
        s32 off = *(s32 *)(arg0->unk_24 + (arg0->unk_10 + 4));
        arg0->unk_10 += 8;
        if (p != NULL) {
            unk_func_002DC050_0 *q = p->unk_vf08(arg0->unk_1C + off);
            if (q != NULL) {
                if (func_003019F0(q->unk_04) == 0) {
                    if (func_002FEDC0(q->unk_04) == 2) {
                        func_002DD120(&sp8C, q);
                        func_002CD690(arg1, &sp8C, 0, -1);
                        c4sdk_malloc(&sp8C, 0);
                    } else {
                        err = true;
                    }
                } else {
                    err = true;
                }
            } else {
                err = true;
            }
        } else {
            err = true;
        }
        if (err) {
            func_002CDB60(&sp64, D_0035B6B0, &spC0);
            func_002CDB60(&sp90, D_0035B640, &spC4);
            func_002CD690(arg1, &sp90, 0, -1);
            c4sdk_malloc(&sp90, 0);
            func_002DCF60(arg0, &sp64);
            c4sdk_malloc(&sp64, 0);
        }
        break;
    }
    default:
        func_002CDB60(&sp68, D_0035B6E0, &spC8);
        func_002DD020(arg0, &sp68);
        arg0->unk_10 += 8;
        func_002CDB60(&sp94, D_0035B640, &spCC);
        func_002CD690(arg1, &sp94, 0, -1);
        c4sdk_malloc(&sp94, 0);
        c4sdk_malloc(&sp68, 0);
        break;
    }
}
}
