#include "common.h"

typedef struct {
    void *unk_00;
    s32 unk_04;
    s32 unk_08;
} unk_func_0018E760_0;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[0x28];
    void *unk_30;
} unk_func_0018E760_1;

typedef struct {
    u8 pad_00[8];
    void *unk_08;
    unk_func_0018E760_1 *unk_0C;
} unk_func_0018E760_2;

typedef struct {
    u32 unk_00;
    unk_func_0018E760_2 **unk_04;
} unk_func_0018E760_3;

void func_00119548(void *);
void func_0011B418(char *);
void func_0018E410(s32);
void func_0018FBE0(unk_func_0018E760_1 *);
extern char D_00349AC0[];
extern u8 D_0035E470[];
extern s32 D_0035FA10;
extern s32 D_0035FDF8;
extern s32 D_0035FDFC;
extern s32 D_0035FE24;
extern unk_func_0018E760_0 D_005070F0[];

unk_func_0018E760_3 *func_0018E760(unk_func_0018E760_3 *arg0, s16 arg1) {
    u32 i;
    u32 j;
    u32 k;
    unk_func_0018E760_2 *e;
    void *p;
    u32 off;
    unk_func_0018E760_1 *q;

    if (arg0 != NULL) {
        for (i = 0, off = 0; i < arg0->unk_00; i++, off += 4) {
            e = *(unk_func_0018E760_2 **)((u8 *)arg0->unk_04 + off);
            p = e->unk_08;
            if (p != NULL) {
                if (D_0035FE24 == 0) {
                    D_0035FE24 = 1;
                    for (j = 0; j < 500; j++) {
                        D_005070F0[j].unk_00 = 0;
                        D_005070F0[j].unk_08 = 0;
                    }
                }
                k = 0;
                while (k < 500 && (D_005070F0[k].unk_08 != 0 || D_005070F0[k].unk_00 != 0)) {
                    k++;
                }
                if (k == 500) {
                    func_0011B418(D_00349AC0);
                    func_00119548(p);
                } else {
                    D_005070F0[k].unk_00 = p;
                    D_005070F0[k].unk_04 = D_0035FA10;
                }
                q = e->unk_0C;
                if (q != NULL) {
                    q->unk_30 = D_0035E470;
                    func_0018FBE0(q);
                    if (q->unk_04 != 0) {
                        func_0018E410(q->unk_04);
                        q->unk_04 = 0;
                        q->unk_00 = 0;
                    }
                    D_0035FDF8--;
                    func_00119548(q);
                }
            }
            func_00119548(e);
            *(unk_func_0018E760_2 **)((u8 *)arg0->unk_04 + off) = NULL;
        }
        func_00119548(arg0->unk_04);
        arg0->unk_04 = NULL;
        arg0->unk_00 = 0;
        D_0035FDFC--;
        if (arg1 > 0) {
            func_00119548(arg0);
        }
    }
    return arg0;
}
