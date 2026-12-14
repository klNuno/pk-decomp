/* profile: opt_noprop */
#include "common.h"

typedef struct unk_func_0015A820_0 {
    u8 pad_00[0x10];
    s16 (*unk_10)(struct unk_func_0015A820_0 *);
} unk_func_0015A820_0;

typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[4];
    u8 unk_20;
    u8 pad_21[3];
} unk_func_0015A820_1;

extern u8 D_003678B0[];
extern u8 D_003679B8[];
extern unk_func_0015A820_0 *D_003679BC[];
extern u32 D_00368C18[];
extern unk_func_0015A820_1 *D_00368C1C[];
extern u8 D_00368C30[];

s32 func_0015E470(s32, s32);
s32 func_0015BAA0(void);
void func_0015AAC0(void);
u8 func_0015A4D0(unk_func_0015A820_1 *);
void func_0015B280(s32);

static inline s32 unk_func_0015A820_2(unk_func_0015A820_1 *arg0)
{
    return (arg0 == NULL || arg0->unk_18 < 0) ? 1 : 0;
}

static inline s32 unk_func_0015A820_3(unk_func_0015A820_1 *arg0)
{
    return (arg0 != NULL && arg0->unk_18 > 0) ? 1 : 0;
}

void func_0015A820(s32 arg0)
{
    u8 temp = 0;
    if (D_003678B0[0] == 2 && func_0015E470(0x10, 2)) {
        temp = 1;
    }
    if (D_003679B8[0] == 2) {
        unk_func_0015A820_0 *p = D_003679BC[0];
        s64 ret = p->unk_10 ? (s64)(s16)p->unk_10(p) : -1;
        if (ret) {
            temp = 1;
        }
    }
    if (func_0015BAA0()) {
        if (temp == 1) {
            u32 i;
            unk_func_0015A820_1 *p;
            s32 offset;
            func_0015AAC0();
            D_00368C30[0] = 0;
            for (i = 0, offset = 0; i < D_00368C18[0]; offset += sizeof(unk_func_0015A820_1), i++) {
                p = (unk_func_0015A820_1 *)((u8 *)D_00368C1C[0] + offset);
                if (p->unk_20 != 1) continue;
                {
                    u8 ret = func_0015A4D0(p);
                    D_00368C30[0] = D_00368C30[0] | ret;
                    if (ret == 1 && unk_func_0015A820_3(p)) {
                        s64 lim = 0x7FFFFFFF;
                        s64 n = (s32)((u32)p->unk_18 + 1);
                        if (n > lim) n = lim;
                        p->unk_18 = (s32)n;
                        continue;
                    }
                    if (ret == 0 && unk_func_0015A820_2(p)) {
                        s64 n = (s32)((u32)p->unk_18 - 1);
                        if (n < (-0x7FFFFFFF - 1)) n = -0x7FFFFFFF - 1;
                        p->unk_18 = (s32)n;
                    } else if (ret == 0 && unk_func_0015A820_3(p)) {
                        p->unk_18 = -1;
                    } else if (ret == 1 && unk_func_0015A820_2(p)) {
                        p->unk_18 = 1;
                    }
                }
            }
        }
        func_0015B280(arg0);
    }
}
