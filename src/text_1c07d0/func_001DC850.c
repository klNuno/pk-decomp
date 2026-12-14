/* profile: opt_noprop */
#include "common.h"

typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    s16 unk_0A;
} unk_func_001DC850_0;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[4];
} unk_func_001DC850_1;

typedef struct {
    void *unk_00;
    s16 unk_04;
} unk_func_001DC850_2;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[4];
    unk_func_001DC850_0 *unk_08;
    s16 *unk_0C;
    unk_func_001DC850_2 **unk_10;
} unk_func_001DC850_3;

typedef struct {
    s16 unk_00;
    u8 pad_02[6];
    unk_func_001DC850_0 *unk_08;
    u8 pad_0C[4];
    unk_func_001DC850_2 **unk_10;
} unk_func_001DC850_4;

void *memcpy(void *, const void *, u32);

unk_func_001DC850_4 *func_001DC850(unk_func_001DC850_4 *arg0, unk_func_001DC850_3 **arg1, s16 arg2) {
    s32 var_s0;
    unk_func_001DC850_3 **it1;
    unk_func_001DC850_3 **end;
    unk_func_001DC850_2 **limit;
    unk_func_001DC850_2 **temp = arg0->unk_10;
    unk_func_001DC850_2 *var_s1 = temp[0];
    unk_func_001DC850_2 *var_s6 = temp[1];
    unk_func_001DC850_0 *var_s2 = var_s1->unk_00;
    unk_func_001DC850_1 *var_s3 = var_s6->unk_00;
    s32 n;
    end = arg1 + arg2;
    it1 = arg1;
    var_s0 = 0;

    var_s1->unk_04 = 0;
    var_s6->unk_04 = 0;
    if (arg1 < end) do {
        unk_func_001DC850_3 *item = *it1;
        s16 count = item->unk_00;
        u32 size = count * sizeof(unk_func_001DC850_0);
        if (size != 0) {
            s16 n2;
            unk_func_001DC850_2 **var_s5;
            s16 *var_s7;

            memcpy(arg0->unk_08 + (s16)var_s0, item->unk_08, size);
            item = *it1;
            n2 = item->unk_02;
            var_s5 = item->unk_10;
            var_s7 = item->unk_0C;
            limit = var_s5 + n2;
            for (; var_s5 < limit; var_s5++, var_s7++) {
                switch (*var_s7) {
                    case 7: {
                        unk_func_001DC850_2 *entry = *var_s5;
                        n = entry->unk_04;
                        memcpy(var_s2, entry->unk_00, n * sizeof(*var_s2));
                        if (var_s0 != 0) {
                            unk_func_001DC850_0 *next = var_s2 + n;
                            unk_func_001DC850_0 *it;
                            for (it = var_s2; it < next; it++) {
                                it->unk_08 += var_s0;
                            }
                        }
                        var_s2 += n;
                        var_s1->unk_04 += n;
                        break;
                    }
                    case 8: {
                        unk_func_001DC850_2 *entry = *var_s5;
                        n = entry->unk_04;
                        memcpy(var_s3, entry->unk_00, n * sizeof(*var_s3));
                        if (var_s0 != 0) {
                            unk_func_001DC850_1 *next = var_s3 + n;
                            for (; var_s3 < next; var_s3++) {
                                var_s3->unk_00 += var_s0;
                                var_s3->unk_02 += var_s0;
                            }
                        } else {
                            var_s3 += n;
                        }
                        var_s6->unk_04 += n;
                        break;
                    }
                }
            }
            var_s0 = (s16)(var_s0 + count);
        }
        it1++;
    } while (it1 < end);
    arg0->unk_00 = var_s0;
    return arg0;
}
