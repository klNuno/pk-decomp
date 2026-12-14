/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00;
    u8 unk_01;
    u8 unk_02;
} unk_func_00137150_0;

typedef struct {
    unk_func_00137150_0 *unk_00;
    u8 *unk_04;
    s32 unk_08;
    u8 *unk_0C;
} unk_func_00137150_1;

typedef struct {
    s32 unk_00;
    unk_func_00137150_1 *unk_04;
} unk_func_00137150_2;

typedef struct {
    __int128 unk_00;
    __int128 unk_10;
} unk_func_00137150_3;

typedef struct {
    u8 unk_00[4];
} unk_func_00137150_4;

void func_00136830();
void func_001339C0();
void func_00133980();
void func_0011CBB0();
extern char D_00347980[];
extern char D_003479B0[];
extern char D_00347A10[];
extern char D_00347A60[];
extern char D_00347AA0[];
extern u8 D_0035F3B0;
extern u8 D_0035F914;
extern unk_func_00137150_2 *D_0035F928;
extern u8 D_00367100[];

static inline u8 func_00137150_check(u32 start) {
    s32 magic = 0xE123456E;
    s8 *p;
    s8 *q;
    u8 ok;

    for (p = (s8 *)start, q = (s8 *)&magic; p < (s8 *)(start + 4); p++, q++) {
        if (*p != *q) {
            break;
        }
    }
    ok = (u32)p == start + 4;
    return ok;
}

static inline void func_00137150_put(u8 *start) {
    s32 magic = 0xE123456E;
    s8 *q = (s8 *)&magic;
    s8 *p = (s8 *)start;
    s8 *end = p + 4;

    while (p < end) {
        *p = *q;
        q++;
        p++;
    }
}

void *func_00137150(u32 arg0, s32 arg1) {
    unk_func_00137150_1 *heap;
    __int128 *node;
    __int128 *prev;
    __int128 *next;
    unk_func_00137150_0 *info;
    u8 found;
    s8 *p;
    u8 *end;
    u8 *ret;
    u32 avail;
    u32 old;
    u8 align;
    u32 mask;
    u32 rem;
    char buf[0x208];

    heap = D_0035F928[(u8)arg1].unk_04;
    if (D_0035F914 == 0xFF) {
        func_00136830(0x11, D_00347980, arg1);
    }
    if (arg0 == 0) {
        return 0;
    }
    func_001339C0(D_00367100);
    node = (__int128 *)heap->unk_08;
    if (node != (__int128 *)-1) {
        found = 0;
        if (arg0 & 0xF) {
            arg0 = (arg0 & ~0xF) + 0x10;
        }
        arg0 >>= 4;
        arg0++;
        prev = node;
        while (node != 0 && !found) {
            if (node[0] >= arg0) {
                found = 0xFF;
            } else {
                prev = node;
                node = (__int128 *)(s32)node[1];
            }
        }
        if (found) {
            {
            __int128 t = (u32)((s32)node[0] - arg0);
            node[0] = t;
            if (t < 2) {
                arg0 += (s32)t;
                if (node == prev) {
                    heap->unk_08 = (s32)node[1];
                } else {
                    prev[1] = node[1];
                }
            } else {
                node[arg0] = t;
                node[arg0 + 1] = node[1];
                next = node + arg0;
                if (node == (__int128 *)heap->unk_08) {
                    heap->unk_08 = (s32)next;
                } else {
                    prev[1] = (u32)next;
                }
            }
            }
            node[0] = arg0;
            end = (u8 *)(node + (s32)node[0]) - 1;
            if (!(end < heap->unk_0C)) {
                heap->unk_0C = end;
            }
            func_00133980(D_00367100);
            return node + 1;
        }
        if (D_0035F3B0) {
            func_0011CBB0(buf, D_003479B0, arg0 << 4);
            func_00136830(0x23, buf, arg1);
        }
        func_00133980(D_00367100);
        return 0;
    }
    info = heap->unk_00;
    align = info->unk_01;
    mask = align - 1;
    if (arg0 & mask) {
        arg0 = align + (arg0 & ~mask);
    }
    avail = heap->unk_04 - heap->unk_0C;
    if (avail < arg0) {
        if (D_0035F3B0) {
            func_0011CBB0(buf, D_00347A10, avail, arg0);
            func_00136830(0x23, buf, arg1);
        }
        func_00133980(D_00367100);
        return 0;
    }
    if ((info->unk_02 & 8) && avail >= 4) {
        if (!func_00137150_check((u32)(heap->unk_0C + 1))) {
            func_0011CBB0(buf, D_00347A60, 0xE123456E, *(u32 *)(heap->unk_0C + 1));
            func_00136830(0x1B, buf, arg1);
        }
    }
    if (info->unk_02 & 2) {
        for (p = (s8 *)heap->unk_0C + 1; p <= (s8 *)heap->unk_0C + 4 && p <= (s8 *)heap->unk_04; p++) {
            *p = 0xAA;
        }
    }
    if (info->unk_02 & 4) {
        align = info->unk_01;
        old = arg0;
        mask = align - 1;
        if (arg0 & mask) {
            arg0 = align + (arg0 & ~mask);
        }
        if (old != arg0) {
            func_0011CBB0(buf, D_00347AA0, old, align);
            func_00136830(0x1A, buf, arg1);
        }
    }
    end = heap->unk_0C;
    ret = end + 1;
    heap->unk_0C = end + arg0;
    if ((u32)(heap->unk_04 - heap->unk_0C) >= 4) {
        func_00137150_put(heap->unk_0C + 1);
    }
    func_00133980(D_00367100);
    return ret;
}
