/* profile: o0_301_p */
#include "common.h"

typedef struct unk_SAV2_fn_bSaveAllOnDisk_0 {
    struct unk_SAV2_fn_bSaveAllOnDisk_0 *unk_00;
    u8 pad_04[8];
    char *unk_0C;
    u8 unk_10;
    u8 unk_11;
    u8 pad_12[2];
    u8 *unk_14;
} unk_SAV2_fn_bSaveAllOnDisk_0;

typedef struct unk_SAV2_fn_bSaveAllOnDisk_1 {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_SAV2_fn_bSaveAllOnDisk_1;

s32 SAV2_GetActiveMemoryCard();
void *HMU_fn_p_vMalloc(s32, s32);
void HMU_fn_vFree(void *, s32);
void *memset(void *, s32, u32);
void *memcpy(void *, void *, u32);
s32 func_0011B418(const char *, ...);
s32 func_001D66D0(s32, char *);
u32 func_0011D3F8(const char *);
char *func_0027BC20(char *);
s32 SVG_fn_s32SaveGame(s32, s32, char *, char *, u8 *, u32);
extern u8 D_005ECC30[];
extern u8 D_005EBEE0[];
extern unk_SAV2_fn_bSaveAllOnDisk_0 *D_005ECC44[];
extern char D_0034C000[];
extern char D_0034C010[];
extern char D_0034C050[];
extern unk_SAV2_fn_bSaveAllOnDisk_1 D_003313F0[];
extern u8 D_003600B0;

#define WRITE(src, n)                                   \
    if (p - buf < 0x4B000) {                            \
        memcpy(p, src, n);                              \
        p += n;                                         \
        func_0011B418(D_0034C000, p - buf);             \
    } else {                                            \
        func_001D66D0(0, D_0034C010);                   \
    }

s32 SAV2_fn_bSaveAllOnDisk(char *arg0) {
    u8 *p;
    unk_SAV2_fn_bSaveAllOnDisk_0 *node;
    u8 i;
    s32 count;
    unk_SAV2_fn_bSaveAllOnDisk_0 *next;
    s32 card;
    unk_SAV2_fn_bSaveAllOnDisk_0 *head;
    u8 *buf;
    u8 len;

    card = SAV2_GetActiveMemoryCard();
    p = NULL;
    buf = NULL;
    p = buf = HMU_fn_p_vMalloc(0x4B000, 1);
    memset(p, 0, 0x4B000);
    WRITE(D_005ECC30, 0x14);
    WRITE(D_005EBEE0, 0xB8C);
    count = 0;
    node = head = D_005ECC44[0];
    while (node != NULL) {
        if ((node->unk_10 & 0xF0) & 0x20) {
            len = func_0011D3F8(node->unk_0C) + 1;
            WRITE(&len, 1);
            WRITE(node->unk_0C, len);
            WRITE(&node->unk_10, 1);
            WRITE(&node->unk_11, 1);
            if (node->unk_11 == 1) {
                switch (node->unk_10 & 0xF) {
                case 1:
                    WRITE(&node->unk_14, 1);
                    break;
                case 2:
                    WRITE(&node->unk_14, 2);
                    break;
                case 3:
                    WRITE(&node->unk_14, 4);
                    break;
                case 4:
                    WRITE(&node->unk_14, 4);
                    break;
                case 5:
                    WRITE(node->unk_14, 0xC);
                    break;
                case 6:
                    len = func_0011D3F8((char *)node->unk_14) + 1;
                    WRITE(&len, 1);
                    WRITE(node->unk_14, len);
                    break;
                }
            } else {
                switch (node->unk_10 & 0xF) {
                case 1:
                    WRITE(node->unk_14, node->unk_11);
                    break;
                case 2:
                    WRITE(node->unk_14, node->unk_11 * 2);
                    break;
                case 3:
                    WRITE(node->unk_14, node->unk_11 * 4);
                    break;
                case 4:
                    WRITE(node->unk_14, node->unk_11 * 4);
                    break;
                case 5:
                    for (i = 0; i < node->unk_11; i++) {
                        WRITE(((u8 **)node->unk_14)[i], node->unk_11 * 0xC);
                    }
                    break;
                case 6:
                    for (i = 0; i < node->unk_11; i++) {
                        len = func_0011D3F8(((char **)node->unk_14)[i]) + 1;
                        WRITE(&len, 1);
                        WRITE(((u8 **)node->unk_14)[i], len);
                    }
                    break;
                }
            }
        }
        count++;
        next = node = node->unk_00;
        (void)next;
    }
    len = 0;
    WRITE(&len, 1);
    if (!(D_003600B0 = SVG_fn_s32SaveGame(D_003313F0[card].unk_00, D_003313F0[card].unk_04, func_0027BC20(arg0), (void *)arg0, (void *)buf, (s64)p - (s64)buf))) {
        func_0011B418(D_0034C050);
    }
    HMU_fn_vFree(&buf, 1);
    return 1;
}
