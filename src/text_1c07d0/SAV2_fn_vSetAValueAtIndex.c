/* profile: o0_301 */
#include "sav2_value.h"

void *SAV2_fn_p_vMalloc(u32);
void func_001D67F0(void *);
u8 func_001D6CF0(s32, s32);
u32 func_0011D3F8(const char *);
extern char D_0034BE50[];
extern char D_0034BE70[];
extern char D_0034BEA0[];

void SAV2_fn_vSetAValueAtIndex(char *name, u32 index, unk_SAV2_2 *arg2) {
    unk_SAV2_1 *entry;
    unk_SAV2_2 *param;

    param = arg2;
    entry = SAV2_fn_p_stFindElementByName(name);
    if (entry != NULL) {
        if (func_001D6CF0(entry->unk_10 & 0xF, param->unk_0C)) {
            if (index < entry->unk_11) {
                if (entry->unk_11 == 1) {
                    switch (entry->unk_10 & 0xF) {
                    case 1:
                        entry->unk_14.byte = param->unk_00.byte;
                        break;
                    case 2:
                        entry->unk_14.half = param->unk_00.half;
                        break;
                    case 3:
                        entry->unk_14.word = param->unk_00.word;
                        break;
                    case 4:
                        entry->unk_14.scalar = param->unk_00.scalar;
                        break;
                    case 5:
                        if (entry->unk_14.vector != NULL) {
                            func_001D67F0(entry->unk_14.vector);
                        }
                        entry->unk_14.vector = SAV2_fn_p_vMalloc(sizeof(unk_SAV2_0));
                        *entry->unk_14.vector = param->unk_00.vector;
                        break;
                    case 6: {
                        char *src = fn_szGetStringFromTextOrStringParam(param);

                        if (entry->unk_14.string != NULL) {
                            func_001D67F0(entry->unk_14.string);
                        }
                        entry->unk_14.string = SAV2_fn_p_vMalloc(func_0011D3F8(src) + 1);
                        strcpy(entry->unk_14.string, src);
                        break;
                    }
                    }
                } else {
                    switch (entry->unk_10 & 0xF) {
                    case 1:
                        entry->unk_14.bytes[index] = param->unk_00.byte;
                        break;
                    case 2:
                        SAV2_ITEM(u16, entry->unk_14.halves, index) = param->unk_00.half;
                        break;
                    case 3:
                        SAV2_ITEM(s32, entry->unk_14.words, index) = param->unk_00.word;
                        break;
                    case 4:
                        SAV2_ITEM(f32, entry->unk_14.scalars, index) = param->unk_00.scalar;
                        break;
                    case 5:
                        if (SAV2_ITEM(unk_SAV2_0 *, entry->unk_14.vectors, index) != NULL) {
                            func_001D67F0(SAV2_ITEM(unk_SAV2_0 *, entry->unk_14.vectors, index));
                        }
                        SAV2_ITEM(unk_SAV2_0 *, entry->unk_14.vectors, index) = SAV2_fn_p_vMalloc(sizeof(unk_SAV2_0));
                        *SAV2_ITEM(unk_SAV2_0 *, entry->unk_14.vectors, index) = param->unk_00.vector;
                        break;
                    case 6: {
                        char *src = fn_szGetStringFromTextOrStringParam(param);

                        if (SAV2_ITEM(char *, entry->unk_14.strings, index) != NULL) {
                            func_001D67F0(SAV2_ITEM(char *, entry->unk_14.strings, index));
                        }
                        SAV2_ITEM(char *, entry->unk_14.strings, index) = SAV2_fn_p_vMalloc(func_0011D3F8(src) + 1);
                        strcpy(SAV2_ITEM(char *, entry->unk_14.strings, index), src);
                        break;
                    }
                    }
                }
            } else {
                func_001D66D0(name, D_0034BE50);
            }
        } else {
            func_001D66D0(name, D_0034BE70);
        }
    } else {
        func_001D66D0(name, D_0034BEA0);
    }
}
