/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_0018AD50_0 {
    f32 unk_00, unk_04, unk_08, unk_0C;
} unk_func_0018AD50_0;

typedef struct unk_func_0018AD50_1 {
    u8 pad_00[4];
    u32 unk_04;
    u8 pad_08[4];
    unk_func_0018AD50_0 **unk_0C;
    u8 pad_10[4];
    u32 *unk_14;
} unk_func_0018AD50_1;

typedef struct unk_func_0018AD50_2 {
    u8 pad_00[0x7C];
    unk_func_0018AD50_1 *unk_7C;
} unk_func_0018AD50_2;

typedef struct unk_func_0018AD50_3 {
    unk_func_0018AD50_0 *unk_00, *unk_04;
} unk_func_0018AD50_3;

typedef struct unk_func_0018AD50_4 {
    u8 pad_00[0x1DC];
    s32 unk_1DC;
} unk_func_0018AD50_4;

f32 func_00101990(unk_func_0018AD50_0 *, unk_func_0018AD50_0 *);
void func_00101B10(unk_func_0018AD50_0 *, unk_func_0018AD50_0 *, unk_func_0018AD50_0 *);
void func_00101B40(unk_func_0018AD50_0 *, unk_func_0018AD50_0 *, unk_func_0018AD50_0 *);
void *malloc(u32);
void *memcpy(void *, const void *, u32);
extern f32 D_0035F474, D_0035F478, D_0035F47C;
extern unk_func_0018AD50_4 *D_0035FB04;
extern f32 D_0035FB50, D_0035FB54;
extern u32 D_0035FE5C;
extern f32 D_0036A1E0[], D_0036A1E4[], D_0036A1E8[];
extern f32 D_0036A220[], D_0036A224[], D_0036A228[], D_0036A250[];
extern unk_func_0018AD50_3 D_0051B280[];

void func_0018AD50(unk_func_0018AD50_2 *arg0) {
    unk_func_0018AD50_0 sp90, spA0, spB0, spC0, spD0;
    u32 temp;
    f32 temp2, temp3, temp4, temp5;
    u32 offset = 0;
    unk_func_0018AD50_0 *temp7;
    u32 i;
    u32 count;
    unk_func_0018AD50_0 *temp8;
    unk_func_0018AD50_1 *temp6 = arg0->unk_7C;
    for (i = 0; i < temp6->unk_04; offset += 4, i++) {
        u32 j, max;
        unk_func_0018AD50_3 *temp9;
        count = *(u32 *)((u8 *)temp6->unk_14 + offset) * 3;
        temp7 = *(unk_func_0018AD50_0 **)((u8 *)temp6->unk_0C + offset);
        for (j = 0; j < D_0035FE5C; j++) {
            if (D_0051B280[j].unk_00 == temp7) {
                temp9 = &D_0051B280[j];
                goto found;
            }
        }
        temp9 = NULL;
    found:
        if (temp9 != NULL) {
            temp8 = temp9->unk_04;
        } else if ((max = D_0035FE5C) >= 500) {
            temp8 = NULL;
        } else {
            u32 size;
            temp9 = &D_0051B280[max];
            D_0035FE5C++;
            size = count * sizeof(*temp7);
            temp9->unk_00 = temp7;
            temp9->unk_04 = malloc(size);
            if (temp9->unk_04 == NULL) {
                D_0035FE5C--;
                temp8 = NULL;
            } else {
                memcpy(temp9->unk_04, temp9->unk_00, size);
                temp8 = temp9->unk_04;
            }
        }
        if (temp8 != NULL) {
            if (D_0035FB04->unk_1DC != 0) {
                temp2 = D_0035FB50;
            } else {
                temp2 = D_0035FB54;
            }
            temp3 = temp2 + D_0036A220[0];
            temp4 = temp2 + D_0036A224[0];
            temp5 = temp2 + D_0036A228[0];
            sp90.unk_00 = D_0036A1E0[0];
            sp90.unk_04 = D_0036A1E4[0];
            sp90.unk_08 = D_0036A1E8[0];
            sp90.unk_0C = 1.0f;
            spA0.unk_00 = 0.0f;
            spA0.unk_04 = D_0035F478;
            spA0.unk_08 = D_0035F47C;
            spA0.unk_0C = 0.0f;
            spB0.unk_00 = D_0035F474;
            spB0.unk_04 = 0.0f;
            spB0.unk_08 = D_0035F47C;
            spB0.unk_0C = 0.0f;
            spC0.unk_00 = D_0035F474;
            spC0.unk_04 = D_0035F478;
            spC0.unk_08 = 0.0f;
            spC0.unk_0C = 0.0f;
            spD0.unk_0C = 0.0f;

            if (count != 0) {
                do {
                    *(f32 *)&temp = temp3 + func_00101990(temp8, &spA0);
                    spD0.unk_00 = D_0036A250[temp & 0x3F];
                    *(f32 *)&temp = temp4 + func_00101990(temp8, &spB0);
                    spD0.unk_04 = D_0036A250[temp & 0x3F];
                    *(f32 *)&temp = temp5 + func_00101990(temp8, &spC0);
                    count--;
                    spD0.unk_08 = D_0036A250[temp & 0x3F];
                    func_00101B40(&spD0, &spD0, &sp90);
                    func_00101B10(temp7++, temp8++, &spD0);
                } while (count != 0);
            }
        }
    }
}
