/* profile: opt_300 */
#include "common.h"

typedef union unk_func_00132AF0_0 {
    u8 unk_00_u8;
    u16 unk_00_u16;
    u32 unk_00_u32;
    u64 unk_00_u64;
    void *unk_00_ptr;
    struct {
        u8 unk_00;
        s8 unk_01;
        u8 pad_02[2];
        union {
            u16 unk_04_u16;
            s32 unk_04_s32;
        } unk_04;
    } unk_00_fields;
} unk_func_00132AF0_0;

typedef struct unk_func_00132AF0_1 {
    struct unk_func_00132AF0_1 *unk_00;
    void *unk_04;
    unk_func_00132AF0_0 unk_08;
    u16 unk_10;
    u8 unk_12;
    u8 pad_13[5];
} unk_func_00132AF0_1;

typedef struct unk_func_00132AF0_2 {
    s32 unk_00;
    unk_func_00132AF0_1 *unk_04;
    unk_func_00132AF0_1 *unk_08;
} unk_func_00132AF0_2;

extern "C" {
void Erm_fn_ClearLastError(s32, char *, s32);
void Erm_fn_v_UpdateLastError(s32, u8, s32, s32, s32, s32, s32, s32, char *, s32);
void *HMU_fn_p_vMalloc(s32, s32);
s32 func_00133030(s32);
void func_00136CF0(u32, u16 *, u32 *);
u8 func_00161A50();
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);
extern char D_003466B8[];
extern u8 D_0035F39C;

static inline unk_func_00132AF0_1 *find(unk_func_00132AF0_2 *list, void *key, u16 id) {
    unk_func_00132AF0_1 *p;

    for (p = list->unk_04; p != 0; p = p->unk_00) {
        if (p->unk_04 == key && (p->unk_10 & 0x3FF) == id) {
            return p;
        }
    }
    return 0;
}

static inline u8 bitidx(u8 m) {
    u8 i;

    for (i = 0; i < 8; m >>= 1, i++) {
        if (m & 1) {
            return i;
        }
    }
    return 10;
}

bool func_00132AF0(unk_func_00132AF0_2 *arg0, void *arg1, s32 arg2, u16 arg3, u32 arg4) {
    unk_func_00132AF0_1 *temp_s0;
    bool temp_s6 = true;

    arg4 = (u16)func_00133030(arg4);
    temp_s0 = find(arg0, arg1, (u16)arg4);
    if (temp_s0 == 0) {
        temp_s0 = (unk_func_00132AF0_1 *)HMU_fn_p_vMalloc(0x18, 1);
        if (temp_s0 == 0) {
            Erm_fn_ClearLastError(0, D_003466B8, 0x20);
            Erm_fn_v_UpdateLastError(8, D_0035F39C, 0, 4, -1, 0xFF, 0xFF, 0, D_003466B8, 0x20);
        }
        memset(temp_s0, 0, 0x18);
        temp_s0->unk_12 = func_00161A50();
        if (arg3 == 0x8000) {
            temp_s0->unk_00 = 0;
            if (arg0->unk_08 != 0) {
                arg0->unk_08->unk_00 = temp_s0;
            } else {
                arg0->unk_04 = temp_s0;
            }
            arg0->unk_08 = temp_s0;
        } else {
            temp_s0->unk_00 = arg0->unk_04;
            arg0->unk_04 = temp_s0;
            if (arg0->unk_08 == 0) {
                arg0->unk_08 = temp_s0;
            }
        }
        arg0->unk_00++;
    }
    temp_s0->unk_04 = arg1;
    switch (arg3) {
    case 0x8000:
        temp_s0->unk_10 = (s16)arg4 | 0x8000;
        temp_s0->unk_08.unk_00_fields.unk_00 = bitidx(arg2);
        temp_s0->unk_08.unk_00_fields.unk_01 = *(s8 *)arg1 & ((arg2 << 24) >> 24);
        break;
    case 0x1000:
        temp_s0->unk_10 = (s16)arg4 | 0x1000;
        temp_s0->unk_08.unk_00_u8 = *(u8 *)arg1;
        break;
    case 0x2000:
        temp_s0->unk_10 = (s16)arg4 | 0x2000;
        temp_s0->unk_08.unk_00_u16 = *(u16 *)arg1;
        break;
    case 0x3000:
        temp_s0->unk_10 = (s16)arg4 | 0x3000;
        temp_s0->unk_08.unk_00_u32 = *(u32 *)arg1;
        break;
    case 0x4000:
        temp_s0->unk_10 = (s16)arg4 | 0x4000;
        temp_s0->unk_08.unk_00_u64 = *(u64 *)arg1;
        break;
    case 0x7000:
        temp_s0->unk_10 = (s16)arg4 | 0x7000;
        if (*(u32 *)arg1 != 0) {
            u32 sp98;
            u16 sp9E;

            func_00136CF0(*(u32 *)arg1, &sp9E, &sp98);
            temp_s0->unk_08.unk_00_fields.unk_04.unk_04_u16 = 0xFFFF;
            temp_s0->unk_08.unk_00_u32 = *(u32 *)arg1;
        } else {
            temp_s0->unk_08.unk_00_fields.unk_04.unk_04_u16 = 0xFFFF;
            temp_s0->unk_08.unk_00_u32 = 0;
        }
        break;
    case 0x5000:
        temp_s0->unk_10 = (s16)arg4 | 0x5000;
        if (temp_s0->unk_08.unk_00_ptr == 0) {
            temp_s0->unk_08.unk_00_ptr = HMU_fn_p_vMalloc((arg2 + 15) & ~15, 1);
            if (temp_s0->unk_08.unk_00_ptr == 0) {
                Erm_fn_ClearLastError(0, D_003466B8, 0x120);
                Erm_fn_v_UpdateLastError(8, D_0035F39C, 0, 4, -1, 0xFF, 0xFF, 0, D_003466B8, 0x120);
            }
            temp_s0->unk_08.unk_00_fields.unk_04.unk_04_s32 = arg2;
        }
        if (temp_s0->unk_08.unk_00_fields.unk_04.unk_04_s32 == arg2) {
            memcpy(temp_s0->unk_08.unk_00_ptr, arg1, arg2);
        } else {
            Erm_fn_ClearLastError(0, D_003466B8, 0x127);
            Erm_fn_v_UpdateLastError(8, D_0035F39C, 0, 6, -1, 0xFF, 0xFF, 0, D_003466B8, 0x127);
        }
        break;
    default:
        temp_s6 = false;
        break;
    }
    return temp_s6;
}
}
