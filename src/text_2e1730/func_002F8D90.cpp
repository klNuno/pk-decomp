/* profile: opt_300_noprop */
#include "common.h"

struct unk_func_002F8D90_0 {
    s32 unk_00;
    u8 pad_04[8];
    void *unk_0C;
};

struct unk_func_002F8D90_1 {
    unk_func_002F8D90_0 *unk_00;
    void *unk_04;
    u8 unk_08[0x18];
};

struct unk_func_002F8D90_2 {
    u8 pad_00[0x18];
    u32 unk_18;
    u8 pad_1C[0x18];
    unk_func_002F8D90_1 *unk_34;
};

class unk_func_002F8D90_3 {
public:
    s32 unk_00;
};

class unk_func_002F8D90_4 : public unk_func_002F8D90_3 {
public:
    virtual void unk_vf08(const void *, s32, s32);
};

struct unk_func_002F8D90_5 {
    s32 unk_00;
    s32 unk_04;
};

extern "C" {
s32 func_002F8CD0(unk_func_002F8D90_2 *, s32);

void func_002F8D90(unk_func_002F8D90_2 *arg0, unk_func_002F8D90_4 *arg1) {
    unk_func_002F8D90_5 value;
    s32 *size;
    unk_func_002F8D90_4 *p1;
    unk_func_002F8D90_2 *p0;
    p1 = arg1;
    p0 = arg0;

    if (p0->unk_34) {
        size = &value.unk_04;
        u32 i;
        u32 offset;
        unk_func_002F8D90_1 *entry1;
        u32 offset3;
        u32 offset2;
        u32 k;
        u32 j;
        unk_func_002F8D90_1 *entry;
        unk_func_002F8D90_0 *item;

        value.unk_00 = 0x20657563;
        *size = p0->unk_18 * 0x18 + 4;
        p1->unk_vf08(&value, 8, 1);
        p1->unk_vf08(&p0->unk_18, 4, 1);
        for (i = 0, offset = 0; i < p0->unk_18; offset += 0x20, i++) {
            entry = (unk_func_002F8D90_1 *)((u8 *)p0->unk_34 + offset);
            p1->unk_vf08(entry->unk_08, 0x18, 1);
        }

        *size = func_002F8CD0(p0, 0);
        value.unk_00 = 0x5453494C;
        p1->unk_vf08(&value, 8, 1);
        value.unk_00 = 0x6C746461;
        p1->unk_vf08(&value, 4, 1);
        for (j = 0, offset3 = 0; j < p0->unk_18; offset3 += 0x20, j++) {
            entry1 = (unk_func_002F8D90_1 *)((u8 *)p0->unk_34 + offset3);
            if (entry1->unk_04) {
                *size = 0x14;
                value.unk_00 = 0x7478746C;
                p1->unk_vf08(&value, 8, 1);
                p1->unk_vf08(entry1->unk_04, 0x14, 1);
            }
        }

        for (k = 0, offset2 = 0; k < p0->unk_18; offset2 += 0x20, k++) {
            entry = (unk_func_002F8D90_1 *)((u8 *)p0->unk_34 + offset2);
            *size = entry->unk_00->unk_00 + 5;
            value.unk_00 = 0x6C62616C;
            p1->unk_vf08(&value, 8, 1);
            value.unk_00 = k + 1;
            p1->unk_vf08(&value, 4, 1);
            item = entry->unk_00;
            p1->unk_vf08(item->unk_0C, item->unk_00 + 1, 1);
            if (*size % 2) {
                p1->unk_vf08(&value, 1, 1);
            }
        }
        if (*size % 2) {
            p1->unk_vf08(&value, 1, 1);
        }
    }
}
}
