/* profile: opt_300_dpu */
#include "common.h"

typedef struct unk_func_00190990_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_func_00190990_0;

typedef struct unk_func_00190990_1 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
} unk_func_00190990_1;

void func_0016BAB0();
void func_00190CC0();
void func_001922F0(u8 *);
void func_00285AC0(s32);
void func_00285AF0(void *);
extern u8 *D_0035FB04;
extern s32 D_0035FD70;
extern unk_func_00190990_1 *D_0035FE60;
extern u32 *D_0035FE64;
extern u32 *D_0035FE68;
extern s32 D_0035FE70;
extern u32 D_0035FE74;
extern u8 *D_0035FE78;
extern s32 D_0035FE7C;
extern u32 D_0035FE80;
extern u8 D_0051C240[];

void func_00190990(s32 arg0, unk_func_00190990_0 *arg1, unk_func_00190990_0 *arg2, unk_func_00190990_0 *arg3,
                   unk_func_00190990_0 *arg4, u8 *arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    s32 u0;
    s32 u1;
    s32 v0;
    s32 v1;
    u32 col;
    u32 *c;
    u32 *t;
    u32 temp0;
    u32 temp1;
    u32 temp2;
    u32 temp3;
    unk_func_00190990_1 *p;
    s32 flag;

    if (D_0035FD70 != 0) {
        *(s32 *)(arg5 + 0x4C) = D_0035FD70;
    }
    if (D_0035FE70 == 0 || arg5 != D_0035FE78 || (arg5 != NULL && *(s32 *)(arg5 + 0x4C) != D_0035FE7C)) {
        flag = 1;
    } else {
        flag = 0;
    }
    if (flag) {
        func_001922F0(arg5);
        func_0016BAB0();
        func_00285AC0(0x1700);
        func_00285AF0(D_0051C240);
    }
    if (D_0035FE74 + D_0035FE80 >= 2000) {
        func_00190CC0();
        return;
    }
    u0 = (s32)(4096.0f * arg6);
    u1 = (s32)(4096.0f * arg8);
    v0 = (s32)(4096.0f * arg7);
    v1 = (s32)(4096.0f * arg9);
    c = D_0035FE64;
    col = ((s32)(128.0f * *(f32 *)(D_0035FB04 + 0x1E0)) << 24) | 0x808080;
    c[5] = col;
    c[4] = col;
    c[3] = col;
    c[2] = col;
    c[1] = col;
    c[0] = col;
    D_0035FE64 += 6;
    temp0 = u0 | (v0 << 16);
    temp1 = u1 | (v0 << 16);
    temp2 = u1 | (v1 << 16);
    temp3 = u0 | (v1 << 16);
    t = D_0035FE68;
    t[0] = temp0;
    t[1] = temp1;
    t[2] = temp2;
    t[3] = temp0;
    t[4] = temp2;
    t[5] = temp3;
    D_0035FE68 += 6;
    p = D_0035FE60;
    p[0].unk_00 = arg1->unk_00;
    p[0].unk_04 = arg1->unk_04;
    p[0].unk_08 = arg1->unk_08;
    p[0].unk_0C = 1.0f;
    p[1].unk_00 = arg2->unk_00;
    p[1].unk_04 = arg2->unk_04;
    p[1].unk_08 = arg2->unk_08;
    p[1].unk_0C = 1.0f;
    p[2].unk_00 = arg3->unk_00;
    p[2].unk_04 = arg3->unk_04;
    p[2].unk_08 = arg3->unk_08;
    p[2].unk_0C = 1.0f;
    p[3].unk_00 = arg1->unk_00;
    p[3].unk_04 = arg1->unk_04;
    p[3].unk_08 = arg1->unk_08;
    p[3].unk_0C = 1.0f;
    p[4].unk_00 = arg3->unk_00;
    p[4].unk_04 = arg3->unk_04;
    p[4].unk_08 = arg3->unk_08;
    p[4].unk_0C = 1.0f;
    p[5].unk_00 = arg4->unk_00;
    p[5].unk_04 = arg4->unk_04;
    p[5].unk_08 = arg4->unk_08;
    p[5].unk_0C = 1.0f;
    D_0035FE60 += 6;
    D_0035FE80++;
}
