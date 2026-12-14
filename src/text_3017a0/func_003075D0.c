#include "common.h"

typedef struct unk_func_003075D0_0 {
    void *unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    s32 unk_18;
} unk_func_003075D0_0;

extern s32 D_0035E9E0[];
extern s32 D_0035E910[];
extern s32 D_0035E950[];
extern s32 D_0035EE90[];
extern s32 D_0035EF30[];

void func_00305800();
s32 func_0030D400();
s32 *func_0030D3F0(s32);
s32 func_0030D0F0(s32, s32, s32, s32 *, s32, s32, s32);
void func_003057D0();

unk_func_003075D0_0 *func_003075D0(unk_func_003075D0_0 *volatile arg0, s32 arg1, s32 arg2) {
    s32 temp;
    s32 *temp2;
    s32 buf;

    {
        unk_func_003075D0_0 *p = arg0;
        p->unk_00 = D_0035E9E0;
        p->unk_00 = D_0035E910;
        p->unk_00 = D_0035E950;
        p->unk_00 = D_0035EE90;
    }
    arg0->unk_00 = D_0035EF30;
    arg0->unk_04 = -1;
    arg0->unk_08 = 0;
    arg0->unk_0C = arg1;
    arg0->unk_10 = 1.0f;
    arg0->unk_14 = 0.5f;
    arg0->unk_18 = 0;
    func_00305800();
    temp = func_0030D400();
    temp2 = func_0030D3F0(temp);
    temp2[0] = arg1;
    temp2[1] = arg2;
    arg0->unk_08 = func_0030D0F0(0x41, temp, 8, (s32 *)(s32)&buf, 4, 0, 0);
    func_003057D0();
    return arg0;
}
