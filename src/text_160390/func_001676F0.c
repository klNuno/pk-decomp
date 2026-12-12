/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0x14];
    void **unk_14;
} unk_func_001676F0_0;

typedef struct {
    unk_func_001676F0_0 *unk_00;
    u8 pad_04[0x28];
} unk_func_001676F0_1;

typedef struct {
    unk_func_001676F0_1 *items;
    s16 count;
} unk_func_001676F0_2;

typedef struct {
    u8 pad_00[0xC];
    s16 *types;
    unk_func_001676F0_2 **groups;
    u8 pad_14[0xE];
    s16 count;
    u8 pad_24[0x58];
    u32 *unk_7C;
} unk_func_001676F0_3;

typedef struct {
    void *unk_00;
    unk_func_001676F0_3 *unk_04;
    u8 pad_08[4];
    u32 flags;
} unk_func_001676F0_4;

extern void *D_0035FBB0;
extern s32 D_0035FAF4;
extern s32 D_0035FAF8;
extern s32 D_0035FD4C;

void func_00165390(void *);
void func_001670C0(unk_func_001676F0_4 *, s16);
void func_00167160(unk_func_001676F0_4 *, s16);
void func_0016B210(void *, void *);
void func_0017D9C0(void *, unk_func_001676F0_3 *, unk_func_001676F0_1 *, unk_func_001676F0_4 *);
void func_0018B6A0(void *);
void func_0018BE70(void *);
void func_0018C800(void *);
u8 func_00196CB0(void *);

void func_001676F0(unk_func_001676F0_4 *arg0, void *arg1) {
    s16 i;
    s32 j;
    unk_func_001676F0_2 *group;
    s32 seen;
    s16 type;

    D_0035FBB0 = arg1;
    D_0035FD4C = 0;
    D_0035FAF4 = 0;
    D_0035FAF8 = 0;
    seen = 0;
    if (arg0->unk_04->unk_7C != NULL) {
        s32 mode = *arg0->unk_04->unk_7C & 0xF;

        if (mode == 3) {
            if (func_00196CB0(arg0->unk_04)) {
                func_0018B6A0(arg0->unk_04);
            } else {
                func_0018C800(arg0->unk_04);
            }
            return;
        }
        if (mode == 1) {
            func_0018BE70(arg0->unk_04);
            return;
        }
    }
    for (i = 0; i < arg0->unk_04->count; i++) {
        D_0035FD4C = 0;
        type = arg0->unk_04->types[i];
        if (type == 1) {
            if (seen) {
                D_0035FD4C = 4;
            }
            func_0016B210(arg0->unk_04->groups[i], arg0);
            if (D_0035FAF4) {
                seen = 1;
            }
        } else if (type == 3) {
            group = arg0->unk_04->groups[i];
            for (j = 0; j < group->count; j++) {
                void *p;

                func_0017D9C0(arg0->unk_00, arg0->unk_04, &group->items[j], arg0);
                p = *group->items[j].unk_00->unk_14;
                if (p) {
                    func_00165390(p);
                }
            }
        } else if (type != 12) {
            switch (type) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
                break;
            case 7:
                func_00167160(arg0, i);
                break;
            case 8: {
                s32 n;
                unk_func_001676F0_2 *entry = arg0->unk_04->groups[i];

                if (!(arg0->flags & 0x40)) {
                    for (n = 0; n < entry->count; n++) {
                    }
                } else if (!(arg0->flags & 0x80)) {
                    for (n = 0; n < entry->count; n++) {
                    }
                }
                break;
            }
            case 9:
                func_001670C0(arg0, i);
                break;
            }
        }
    }
    D_0035FD4C = 0;
    D_0035FAF4 = 0;
}
