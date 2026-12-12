#include "common.h"

extern "C" {
void func_00116450(void);
void func_00118218(s32, char *);
s32 func_002D48D0(u32, void *);
void func_002D49A0(void *, const void *);
void func_003017A0(void *, const void *);
void func_002CDC10(void *, const void *);
extern s32 *D_0032F73C[];
extern char D_0035CCB0[];
extern s32 D_0035EC70[];
}

struct unk_func_00301640_3 {
    s32 unk_00;
    u8 pad_04[0x10];
};
struct unk_func_00301640_2 {
    void *unk_00;
    u8 pad_04[8];
    s32 unk_0C;
};

typedef struct unk_func_00301640_4 {
    struct unk_func_00301640_4 *unk_00;
    struct unk_func_00301640_4 *unk_04;
    u32 unk_08;
    unk_func_00301640_3 unk_0C;
} unk_func_00301640_4;

typedef struct unk_func_00301640_5 {
    s32 unk_00;
    unk_func_00301640_4 *unk_04;
    u8 pad_08[4];
    unk_func_00301640_4 *unk_0C;
} unk_func_00301640_5;

extern "C" {
void func_002CEFD0(unk_func_00301640_4 *, unk_func_00301640_4 *);
unk_func_00301640_4 *func_002D2BC0(s32);

unk_func_00301640_4 *func_00301640(unk_func_00301640_5 *arg0, unk_func_00301640_4 *arg1, bool arg2, bool arg3, const unk_func_00301640_3 *arg4) {
    unk_func_00301640_4 *node;

    if (arg0->unk_00 > 0xFFFFFFFEul) {
        func_00118218(D_0032F73C[0][3], D_0035CCB0);
        func_00116450();
    }
    node = func_002D2BC0(0x20);
    if ((u32)node + 0xC != 0) {
        unk_func_00301640_3 *volatile dst = &node->unk_0C;
        unk_func_00301640_2 *volatile second;
        s32 *volatile first;
        first = &node->unk_0C.unk_00;
        func_002D49A0(&node->unk_0C, arg4);
        s32 r = func_002D48D0(arg4->unk_00, first);
        *first = r;
        second = (unk_func_00301640_2 *)((u8 *)dst + 4);
        func_003017A0(second, (const u8 *)arg4 + 4);
        second->unk_00 = D_0035EC70;
        func_002CDC10(&second->unk_0C, (const u8 *)arg4 + 16);
    }
    node->unk_04 = 0;
    node->unk_00 = 0;
    node->unk_08 = (u32)arg1 | (node->unk_08 & 1);
    if (arg2) {
        arg1->unk_00 = node;
    } else {
        arg1->unk_04 = node;
    }
    arg0->unk_00++;
    func_002CEFD0(node, arg0->unk_04);
    if (arg3) {
        arg0->unk_0C = node;
    }
    return node;
}
}
