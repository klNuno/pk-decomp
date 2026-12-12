/* profile: o0_301 */
#include "common.h"

typedef struct {
    u8 pad_00[0x68];
    s32 unk_68;
} unk_func_001B4890_2;

typedef struct {
    unk_func_001B4890_2 *unk_00;
} unk_func_001B4890_1;

typedef struct {
    u8 pad_00[4];
    void *unk_04;
    u8 pad_08[8];
    unk_func_001B4890_1 *unk_10;
} unk_func_001B4890_0;

void *func_001A7D80(void);
s32 func_001A7D60(void *);
void func_001B45E0(unk_func_001B4890_1 *);
s32 fn_h_StandardGameGetSuperObject(void *);
void func_001B4EC0(s32);
void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
extern char D_0034B648[];
extern u8 D_0035F528;

void func_001B4890(unk_func_001B4890_0 *arg0, s32 arg1) {
    unk_func_001B4890_1 *obj;
    s32 value;
    s32 handle;

    if (arg0 == NULL) {
        Erm_fn_ClearLastError(0, D_0034B648, 0x219);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xE, -1, 0xFF, 0xFF, 0, D_0034B648, 0x219);
    }
    obj = arg0->unk_10;
    if (arg0->unk_10 == 0) {
        Erm_fn_ClearLastError(0, D_0034B648, 0x21E);
        Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0xF, -1, 0xFF, 0xFF, 0, D_0034B648, 0x21E);
    }
    switch (arg1) {
    case 2:
    case 3:
    case 4:
    case 5:
        value = func_001A7D60(func_001A7D80());
        obj->unk_00->unk_68 = value;
        func_001B45E0(obj);
        break;
    case 1:
        handle = fn_h_StandardGameGetSuperObject(arg0->unk_04);
        if (!handle) {
            Erm_fn_ClearLastError(0, D_0034B648, 0x23A);
            Erm_fn_v_UpdateLastError(0x30, D_0035F528, 0, 0x10, -1, 0xFF, 0xFF, 0, D_0034B648, 0x23A);
        }
        func_001B4EC0(handle);
        value = func_001A7D60(func_001A7D80());
        obj->unk_00->unk_68 = value;
        func_001B45E0(obj);
        break;
    case 0:
        break;
    }
}
