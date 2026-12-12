/* profile: o0_301_p */
#include "eval.h"

typedef struct {
    Vec unk_00;
    Vec unk_0C;
    Vec unk_18;
    Vec unk_24;
    u8 pad_30[4];
} unk_func_0024AFD0_0;

typedef struct {
    s8 unk_00;
    u8 pad_01[0x1B];
    u8 unk_1C;
    u8 pad_1D[0xB];
    f32 unk_28;
    u8 pad_2C[8];
    unk_func_0024AFD0_0 unk_34[100];
    u8 unk_1484;
    u8 pad_1485[0xF];
    s32 unk_1494;
    u8 pad_1498[0xC];
    u32 unk_14A4;
    u8 pad_14A8[4];
    u32 unk_14AC;
} unk_func_0024AFD0_1;

typedef struct {
    s8 unk_00;
    u8 pad_01[3];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C;
    u8 pad_0D[3];
    Vec unk_10;
} unk_func_0024AFD0_2;

extern unk_func_0024AFD0_2 D_00605FF0[];
extern u16 D_003601D4;
void func_0024AFA0(void *);
void func_00246630(void *, s32, s32);
void *memcpy(void *, const void *, u32);

#define COPY_VECTOR(dst, src) { \
    ((Vec *)&(dst))->words[0] = ((Vec *)&(src))->words[0]; \
    ((Vec *)&(dst))->words[1] = ((Vec *)&(src))->words[1]; \
    ((Vec *)&(dst))->words[2] = ((Vec *)&(src))->words[2]; \
}

void func_0024AFD0(unk_func_0024AFD0_1 *arg0) {
    s32 i;
    s32 index;
    u16 count;
    u16 saved;
    s32 op;

    count = arg0->unk_1C;
    saved = 1000;
    arg0->unk_1494++;
    func_0024AFA0(arg0);
    if (!arg0->unk_1484) {
        arg0->unk_14AC = arg0->unk_14A4;
        while (arg0->unk_1494 >= D_00605FF0[D_003601D4].unk_08) {
            if (arg0->unk_00 == D_00605FF0[D_003601D4].unk_00) {
                op = D_00605FF0[D_003601D4].unk_04;
                switch (op) {
                case 100:
                    index = D_00605FF0[D_003601D4].unk_0C;
                    count = arg0->unk_1C;
                    if (count > 0) {
                        for (i = count - 1; i >= index; i--) {
                            memcpy(&arg0->unk_34[i + 1], &arg0->unk_34[i], 0x34);
                        }
                    }
                    COPY_VECTOR(arg0->unk_34[index].unk_00, D_00605FF0[D_003601D4].unk_10);
                    COPY_VECTOR(arg0->unk_34[index].unk_24, arg0->unk_34[index].unk_00);
                    arg0->unk_1C++;
                    break;
                case 101:
                    index = D_00605FF0[D_003601D4].unk_0C;
                    COPY_VECTOR(arg0->unk_34[index].unk_18, D_00605FF0[D_003601D4].unk_10);
                    break;
                case 107:
                    arg0->unk_1C = D_00605FF0[D_003601D4].unk_0C;
                    arg0->unk_28 = D_00605FF0[D_003601D4].unk_10.x;
                    break;
                case 102:
                    index = D_00605FF0[D_003601D4].unk_0C;
                    COPY_VECTOR(arg0->unk_34[index].unk_0C, D_00605FF0[D_003601D4].unk_10);
                    break;
                case 103:
                    index = D_00605FF0[D_003601D4].unk_0C;
                    arg0->unk_1C--;
                    count = arg0->unk_1C;
                    for (i = index; i < count; i++) {
                        memcpy(&arg0->unk_34[i], &arg0->unk_34[i + 1], 0x34);
                    }
                    break;
                case 104:
                    index = D_00605FF0[D_003601D4].unk_0C;
                    COPY_VECTOR(arg0->unk_34[index].unk_00, D_00605FF0[D_003601D4].unk_10);
                    break;
                case 105:
                    arg0->unk_28 = D_00605FF0[D_003601D4].unk_10.x;
                    break;
                case 106:
                    func_00246630(arg0, 4, 1);
                    break;
                }
                D_00605FF0[D_003601D4].unk_00 = -1;
            } else if (saved == 1000 && D_00605FF0[D_003601D4].unk_00 >= 0) {
                saved = D_003601D4;
            }
            D_003601D4 = (D_003601D4 + 1) % 1000;
        }
        if (saved != 1000) {
            D_003601D4 = saved;
        }
    }
}
