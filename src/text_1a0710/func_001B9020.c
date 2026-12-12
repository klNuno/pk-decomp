/* profile: o0_301_p */
#include "common.h"

typedef struct {
    u8 pad_00[0x30];
    s32 unk_30;
} unk_func_001B9020_1;

typedef struct {
    u8 pad_00[4];
    void *unk_04;
    u8 pad_08[0x14];
    unk_func_001B9020_1 *unk_1C;
} unk_func_001B9020_0;

void func_001B9300(void *);
void func_001B9400(void *);
void *func_001B9A50(void *);
u16 func_00165650(void *);
f32 func_001B8810(void *);
f32 func_001B8830(void *);
f32 func_001B8850(void *);
s32 func_001B8870(f32, f32, f32, f32);
s32 func_001B8AF0(f32, f32, f32, f32);
void *fn_h_StandardGameGetSuperObject(void *);
void *func_001979A0(void *);
void func_00150C20(f32 *, void *);
void func_00150ED0(f32 *);
void func_00165710(void *, f32 *);
void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
extern char D_0034B6C8[];
extern u8 D_0035F528;

void func_001B9020(unk_func_001B9020_0 *arg0, s32 arg1) {
    void *obj;
    void *ptr;
    f32 matrix[24];

    if (arg0 == NULL) {
        Erm_fn_ClearLastError(0, D_0034B6C8, 0x252);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xE, -1, 0xFF, 0xFF, 0, D_0034B6C8, 0x252);
    }
    if (arg0->unk_1C == 0) {
        Erm_fn_ClearLastError(0, D_0034B6C8, 0x255);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xF, -1, 0xFF, 0xFF, 0, D_0034B6C8, 0x255);
    }
    switch (arg1) {
    case 1:
        func_001B9300(arg0->unk_1C);
        func_001B9400(arg0->unk_1C);
        /* fall through */
    case 0:
        if (func_00165650(func_001B9A50(arg0->unk_1C)) != 3) {
            arg0->unk_1C->unk_30 = func_001B8870(func_001B8810(arg0->unk_1C), func_001B8830(arg0->unk_1C),
                                               func_001B8850(arg0->unk_1C), 0.2f);
        } else {
            arg0->unk_1C->unk_30 = func_001B8AF0(func_001B8810(arg0->unk_1C), func_001B8830(arg0->unk_1C),
                                               func_001B8850(arg0->unk_1C), 1.0f);
        }
        /* fall through */
    case 2:
    case 3:
    case 4:
    case 5:
        obj = fn_h_StandardGameGetSuperObject(arg0->unk_04);
        if (obj != NULL) {
            ptr = func_001979A0(obj);
            func_00150C20(matrix, ptr);
            func_00150ED0(matrix);
            func_00165710(func_001B9A50(arg0->unk_1C), matrix);
        }
        break;
    }
}
