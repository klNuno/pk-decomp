/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_00167AE0_0 {
    u8 pad_00[0xC];
    s32 unk_0C;
} unk_func_00167AE0_0;

typedef struct unk_func_00167AE0_1 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_00167AE0_1;

typedef struct unk_func_00167AE0_2 {
    u8 pad_00[0x30];
    unk_func_00167AE0_0 *unk_30;
    u8 pad_34[0x4];
    unk_func_00167AE0_1 *unk_38;
    u8 pad_3C[0x18];
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    f32 unk_68;
    f32 unk_6C;
    f32 unk_70;
} unk_func_00167AE0_2;

typedef union unk_func_00167AE0_3 {
    f32 f;
    s32 i;
} unk_func_00167AE0_3;

void func_00167AE0(unk_func_00167AE0_2 *arg0, s16 arg1) {
    unk_func_00167AE0_0 *out;
    unk_func_00167AE0_1 *in;
    f32 r;
    f32 g;
    f32 b;
    f32 a;
    f32 c[4];
    f32 *p1;
    f32 *p2;
    f32 *p3;

    out = arg0->unk_30;
    in = arg0->unk_38;
    r = 24576.0f + arg0->unk_54;
    g = 24576.0f + arg0->unk_58;
    b = 24576.0f + arg0->unk_5C;
    a = 24576.0f + arg0->unk_60;
    while (arg1--) {
        p1 = (f32 *)&c[1];
        p2 = (f32 *)&c[2];
        p3 = (f32 *)&c[3];
        out->unk_0C = 0;
        c[0] = r + in->unk_00 * arg0->unk_64;
        *p1 = g + in->unk_04 * arg0->unk_68;
        *p2 = b + in->unk_08 * arg0->unk_6C;
        *p3 = a + in->unk_0C * arg0->unk_70;
        in++;
        if (*(s32 *)&c[0] & 0x400000) {
            if (*(s32 *)&c[0] & 0xFF00) {
                out->unk_0C |= 0xFF0000;
            } else {
                out->unk_0C |= (*(s32 *)&c[0] & 0xFF) << 16;
            }
        }
        if (*(s32 *)p1 & 0x400000) {
            if (*(s32 *)p1 & 0xFF00) {
                out->unk_0C |= 0xFF00;
            } else {
                out->unk_0C |= (*(s32 *)p1 & 0xFF) << 8;
            }
        }
        if (*(s32 *)p2 & 0x400000) {
            if (*(s32 *)p2 & 0xFF00) {
                out->unk_0C |= 0xFF;
            } else {
                out->unk_0C |= *(s32 *)p2 & 0xFF;
            }
        }
        if (*(s32 *)p3 & 0x400000) {
            if (*(s32 *)p3 & 0xFF00) {
                out->unk_0C |= 0xFF000000;
            } else {
                out->unk_0C |= (*(s32 *)p3 & 0xFF) << 24;
            }
        }
        out++;
    }
}
