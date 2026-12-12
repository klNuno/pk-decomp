/* profile: o0_301 */
#include "sav2_value.h"

extern char D_0034BF20[];
extern char D_0034BF60[];
extern char D_0034BF80[];

void SAV2_fn_xGetAValueAtIndex(char *name, u32 index, unk_SAV2_2 *arg2) {
    unk_SAV2_2 *param;
    unk_SAV2_1 *entry;

    param = arg2;
    entry = SAV2_fn_p_stFindElementByName(name);
    if (entry != NULL) {
        if (index < entry->unk_11) {
            if (entry->unk_11 == 1) {
                switch (entry->unk_10 & 0xF) {
                case 1:
                    param->unk_00.byte = entry->unk_14.byte;
                    param->unk_0C = 3;
                    break;
                case 2:
                    param->unk_00.half = entry->unk_14.half;
                    param->unk_0C = 5;
                    break;
                case 3:
                    param->unk_00.word = entry->unk_14.word;
                    param->unk_0C = 6;
                    break;
                case 4:
                    param->unk_00.scalar = entry->unk_14.scalar;
                    param->unk_0C = 8;
                    break;
                case 5:
                    param->unk_00.vector = *entry->unk_14.vector;
                    param->unk_0C = 0x15;
                    break;
                case 6:
                    if (param->unk_0C == 0x24) {
                        if (entry->unk_14.string != NULL) {
                            char *dst = fn_szGetStringFromTextOrStringParam(param);
                            strcpy(dst, entry->unk_14.string);
                        }
                    } else {
                        func_001D66D0(name, D_0034BF20);
                    }
                    break;
                }
            } else {
                switch (entry->unk_10 & 0xF) {
                case 1:
                    param->unk_00.byte = entry->unk_14.bytes[index];
                    param->unk_0C = 3;
                    break;
                case 2:
                    param->unk_00.half = SAV2_ITEM(u16, entry->unk_14.halves, index);
                    param->unk_0C = 5;
                    break;
                case 3:
                    param->unk_00.word = SAV2_ITEM(s32, entry->unk_14.words, index);
                    param->unk_0C = 6;
                    break;
                case 4:
                    param->unk_00.scalar = SAV2_ITEM(f32, entry->unk_14.scalars, index);
                    param->unk_0C = 8;
                    break;
                case 5:
                    param->unk_00.vector = *SAV2_ITEM(unk_SAV2_0 *, entry->unk_14.vectors, index);
                    param->unk_0C = 0x15;
                    break;
                case 6:
                    if (param->unk_0C == 0x24) {
                        if (SAV2_ITEM(char *, entry->unk_14.strings, index) != NULL) {
                            char *dst = fn_szGetStringFromTextOrStringParam(param);
                            strcpy(dst, SAV2_ITEM(char *, entry->unk_14.strings, index));
                        }
                    } else {
                        func_001D66D0(name, D_0034BF20);
                    }
                    break;
                }
            }
        } else {
            func_001D66D0(name, D_0034BF60);
        }
    } else {
        func_001D66D0(name, D_0034BF80);
    }
}
