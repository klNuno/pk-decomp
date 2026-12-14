/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_0029A740_0 {
    s32 unk_00;
    u32 unk_04;
} unk_func_0029A740_0;

typedef struct unk_func_0029A740_1 {
    u8 pad_00[0x14];
    s32 unk_14;
    u8 pad_18[4];
    unk_func_0029A740_0 *unk_1C;
    u32 unk_20;
    u8 pad_24[0xC];
    s32 unk_30;
} unk_func_0029A740_1;

typedef struct unk_func_0029A740_2 {
    s32 unk_00;
    s32 unk_04;
} unk_func_0029A740_2;

unk_func_0029A740_1 **func_0029DFA0(s32);

static inline s32 func_inl(s32 key, unk_func_0029A740_1 **out) {
    unk_func_0029A740_1 **h = func_0029DFA0(key);
    if (h != NULL) {
        *out = *h;
        if ((*out)->unk_14 != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}

s32 func_0029A740(s32 arg0, unk_func_0029A740_2 *arg1) {
    unk_func_0029A740_1 *s1;
    s32 ret;
    s32 base;
    s32 size;
    s32 delta;
    u32 n;
    s32 target;
    u32 i;
    s32 count;
    s32 addr;
    u32 flags;
    unk_func_0029A740_0 *e;

    s1 = NULL;
    ret = func_inl(arg1->unk_00, &s1);
    if (ret) {
        flags = 0;
        count = 0;
        target = arg1->unk_04;
        ret = 0;
        delta = s1->unk_30 - s1->unk_14;
        n = s1->unk_20;
        e = s1->unk_1C;
        i = 0;
        goto test;
loop:
        flags = e->unk_04;
        if (!(flags & 0x80000000)) {
            if (count == target) {
                goto done;
            }
            count++;
        }
        e++;
        i++;
test:
        if (i < n) goto loop;
done:
        if (count == target) {
            base = e->unk_00;
            if (delta != 0) {
                base += delta;
            }
            addr = base + 0xA0;
            if (arg0 == 0xF38) {
                ret = addr + 0x20;
                    goto end;
            }
            size = 0x70;
            if (flags & 0x1000000) {
                addr += 0x70;
                if (arg0 == 0xF31) {
                    ret = addr + 0x10;
                    goto end;
                }
                if (arg0 == 0xF33) {
                    ret = addr + 0x50;
                    goto end;
                }
                size = 0x90;
            } else if (flags & 0x100000) {
                addr += 0x70;
                if (arg0 == 0xF32) {
                    ret = addr + 0x120;
                    goto end;
                }
                size = 0x160;
                if (arg0 == 0xF33) {
                    ret = addr + 0x50;
                    goto end;
                }
            }
            if (flags & 0x4000000) {
                addr += size;
                size = 0x90;
            } else if (flags & 0x8000000) {
                addr += size;
                size = 0x20;
            }
            if (flags & 0x200000) {
                base = addr + size;
                if (arg0 == 0xF34) {
                    ret = base + 0x10;
                    goto end;
                }
                if (arg0 == 0xF35) {
                    ret = base + 0x50;
                    goto end;
                }
                if (arg0 == 0xF36) {
                    ret = base + 0x90;
                    goto end;
                }
                if (arg0 == 0xF37) {
                    ret = base + 0xD0;
                    goto end;
                }
            }
        }
    }
end:
    return ret;
}
