/* profile: opt_300 */
#include "common.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} unk_func_001DA2D0_0;

void func_0010CC80(s32);
s32 func_0010CF40(s32, s32, u8 *, u8 *);
s32 func_0010C720(s32);
s32 func_0010D1B8(void);
void func_00281650(void);
void *memcpy(void *, const void *, u32);
extern unk_func_001DA2D0_0 D_005ECF50[];
extern u8 D_005ED800[];
extern void (*D_003600D4)(s32);

s32 func_001DA2D0(s32 arg0, u8 *arg1, s32 arg2) {
    unk_func_001DA2D0_0 *entry;
    s32 offset;
    s32 pos;
    s32 limit;
    u8 *buf;
    unk_func_001DA2D0_0 *temp;
    u8 *dst;
    u8 sp[4];
    s32 start;
    s32 total;
    s32 count;
    s32 done;
    s32 len;
    s32 skip;
    s32 sectors;
    s32 i;
    s32 status;
    s32 end;

    entry = &D_005ECF50[arg0];
    temp = entry;
    dst = arg1;
    pos = temp->unk_08;
    limit = temp->unk_04;
    len = arg2;
    if (limit < pos + len) {
        len = limit - pos;
    }
    if (len == 0) {
        return 0;
    }
    func_0010CC80(0);
    pos = entry->unk_08;
    start = pos / 0x800;
    end = pos - start * 0x800;
    skip = end;
    end = end + len;
    sectors = end / 0x800;
    if (sectors * 0x800 < end) {
        sectors++;
    }
    sp[0] = 0;
    sp[1] = 1;
    sp[2] = 0;
    sp[3] = 0;
    offset = 0;
    total = 0;
    buf = D_005ED800;
    start += entry->unk_00;
    for (i = 0; i < sectors; i += 0x10) {
        if (sectors < i + 0x10) {
            count = sectors - i;
        } else {
            count = 0x10;
        }
        do {
            sp[0] = 0;
            sp[1] = 1;
            sp[2] = 0;
            sp[3] = 0;
            func_00281650();
            func_0010CC80(0);
            if (func_0010CF40(start, count, buf, sp) != 1) {
                status = 1;
            } else {
                end = total + (count * 0x800 - skip);
                done = (end < len ? end : len) - total;
                if (D_003600D4 != 0) {
                    D_003600D4(done);
                }
                while (func_0010C720(1) != 0) {
                }
                status = func_0010D1B8();
            }
        } while (status != 0);
        total += done;
        memcpy(dst + offset, buf + skip, done);
        start += count;
        offset += done;
        skip = 0;
    }
    pos = entry->unk_08;
    entry->unk_08 = pos + len;
    return len;
}
