/* profile: opt_300 */
#include "common.h"

typedef struct {
    u32 unk_00;
    u32 unk_04;
} unk_00302D70_0;

typedef struct {
    s32 unk_00;
    unk_00302D70_0 unk_04;
    s32 unk_0C;
} unk_00302D70_1;

typedef struct {
    unk_00302D70_1 *unk_00;
    u32 unk_04;
    u32 unk_08;
} unk_00302D70_2;

typedef struct {
    u8 pad_00[0xC];
    unk_00302D70_2 *unk_0C;
    u8 pad_10[8];
    unk_00302D70_1 *unk_18;
} unk_00302D70_3;

typedef struct {
    unk_00302D70_0 unk_00;
    unk_00302D70_2 *unk_08;
    unk_00302D70_1 *unk_0C;
    u8 pad_10[8];
} unk_00302D70_4;

extern "C" {
void func_002CFEF0(unk_00302D70_3 **);
void *func_002D2BC0(u32);
void func_002F52C0(unk_00302D70_0 *, const unk_00302D70_0 *);
unk_00302D70_3 *func_00302FB0(void *);
void func_00302FC0(unk_00302D70_3 **, unk_00302D70_3 *);
unk_00302D70_3 **func_00302FD0(void *);
unk_00302D70_3 *func_00302FE0(void *);
void func_003035F0(unk_00302D70_3 **, void *, const unk_00302D70_0 *);
void func_00303890(void *, void *, unk_00302D70_2 **);
void func_00303C50(void *, void *, const unk_00302D70_4 *);
void func_00304210(unk_00302D70_1 *);
extern u32 D_0035C728[];
extern u32 D_0035C72C[];
extern unk_00302D70_1 D_007BF390[];
}

static inline unk_00302D70_1 *alloc(unk_00302D70_2 *p) {
    if (p->unk_08 == p->unk_04) {
        return 0;
    }
    unk_00302D70_1 *e = p->unk_00;
    for (u32 i = 0; i < p->unk_04; i++, e++) {
        if (e->unk_00 == -1) {
            p->unk_08++;
            e->unk_00 = 0;
            return e;
        }
    }
    return 0;
}

extern "C" unk_00302D70_1 *func_00302D70(u8 *arg0, const unk_00302D70_0 *arg1) {
    unk_00302D70_4 sp60;
    u8 sp78[8];
    u8 sp80[0xC];
    unk_00302D70_2 *sp8C;
    unk_00302D70_3 *sp90;
    unk_00302D70_3 *sp94;
    unk_00302D70_3 *sp98;
    unk_00302D70_3 *sp9C;
    unk_00302D70_1 *temp0;
    s32 temp1 = D_0035C728[0] == arg1->unk_00;

    if (temp1) {
        temp1 = D_0035C72C[0] == arg1->unk_04;
    }
    if (temp1) {
        return D_007BF390;
    }
    func_003035F0((unk_00302D70_3 **)((u8 *)&sp94), arg0 + 0xC, arg1);
    unk_00302D70_3 *temp2 = sp94;
    if (temp2 != func_00302FE0(arg0 + 0xC)) {
        temp0 = temp2->unk_18;
        goto end;
    }
    sp8C = 0;
    func_00302FC0(&sp98, *func_00302FD0(arg0));
    sp90 = sp98;
    while (func_00302FC0(&sp9C, func_00302FB0(arg0)), sp90 != sp9C) {
        unk_00302D70_2 *temp3 = sp90->unk_0C;
        if (temp3->unk_08 != temp3->unk_04) {
            sp8C = temp3;
            break;
        }
        func_002CFEF0(&sp90);
    }
    if (!sp8C) {
        unk_00302D70_2 *temp4 = (unk_00302D70_2 *)func_002D2BC0(sizeof(unk_00302D70_2));
        if (temp4) {
            temp4->unk_00 = 0;
            temp4->unk_08 = 0;
            temp4->unk_00 = (unk_00302D70_1 *)func_002D2BC0(64 * sizeof(unk_00302D70_1));
            u32 temp6;
            unk_00302D70_1 *temp5 = temp4->unk_00;
            temp6 = 0;
            goto test0;
        loop0:
            func_00304210(temp5);
            temp6++;
            temp5++;
        test0:
            if (temp6 < 64) {
                goto loop0;
            }
            temp4->unk_04 = 64;
        }
        sp8C = temp4;
        func_00303890(sp80, arg0, &sp8C);
    }
    temp0 = alloc(sp8C);
    temp0->unk_04.unk_00 = arg1->unk_00;
    temp0->unk_04.unk_04 = arg1->unk_04;
    unk_00302D70_2 *temp10 = sp8C;
    func_002F52C0(&sp60.unk_00, arg1);
    sp60.unk_08 = temp10;
    sp60.unk_0C = temp0;
    func_00303C50(sp78, arg0 + 0xC, &sp60);
end:
    return temp0;
}
