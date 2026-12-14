/* profile: o0_301 */
#include "common.h"

typedef struct unk_func_00205AC0_0 {
    u8 pad_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    u8 pad_10[0x4];
    s32 unk_14;
} unk_func_00205AC0_0;

typedef struct unk_func_00205AC0_2 {
    u8 pad_00[0x4];
    unk_func_00205AC0_0 *unk_04;
    unk_func_00205AC0_0 *unk_08;
} unk_func_00205AC0_2;

typedef union unk_func_00205AC0_1 {
    s32 words[4];
    u16 half;
    unk_func_00205AC0_0 *ptr;
} unk_func_00205AC0_1;

s32 *fn_p_stEvalTree();
unk_func_00205AC0_0 *HIE_fn_hGetSuperObjectObject();
s32 fn_h_StandardGameGetSuperObject();
unk_func_00205AC0_2 *fn_p_stBrainGetMind();
s32 func_001B66A0();
void func_001B68E0();
s32 func_001C73F0();
u16 func_001CA390();
s32 func_001EA0D0(u8, s32, void *, unk_func_00205AC0_1 *);
unk_func_00205AC0_0 *func_001F19D0();
u8 func_00203B50(s32, u16);
extern u8 D_005AB790[];

s32 *func_00205AC0(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 obj;
    unk_func_00205AC0_0 *cur;
    s32 type;
    s32 so;
    u16 id;
    s32 r1;
    s32 valid;
    unk_func_00205AC0_0 *mind;
    s32 r2;
    s32 val;
    unk_func_00205AC0_0 *p;
    u16 a;
    u16 b;
    u16 c;
    u8 d;
    unk_func_00205AC0_1 temp;

    type = arg1[-2];
    (void)type;
    switch (type) {
    case 0x53:
        *arg2 = D_005AB790[0] != 9;
        return arg1;
    case 0x4C:
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        a = temp.half;
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        b = temp.half;
        if (a & b) {
            r1 = 1;
        } else {
            r1 = 0;
        }
        (void)r1;
        *arg2 = r1;
        return arg1;
    case 0x4D:
        obj = HIE_fn_hGetSuperObjectObject(arg0)->unk_14;
        (void)obj;
        valid = 0;
        (void)valid;
        if (obj && func_001B66A0(obj)) {
            valid = 1;
        }
        if (valid) {
            r2 = 1;
        } else {
            r2 = 0;
        }
        *arg2 = r2;
        if (r2) {
            func_001B68E0(obj, 0);
        }
        return arg1;
    case 0x4E:
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        if ((p = func_001F19D0(arg0)) == NULL) {
            *arg2 = 0;
            return arg1;
        }
        val = p->unk_04;
        if (val) {
            c = temp.half;
            *arg2 = func_00203B50(arg0, c);
        } else {
            *arg2 = 0;
        }
        return arg1;
    case 0x4F:
    case 0x50:
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        so = fn_h_StandardGameGetSuperObject(temp.ptr->unk_04);
        (void)so;
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        if (type == 0x4F) {
            mind = fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(so)->unk_0C)->unk_04;
        } else {
            mind = fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(so)->unk_0C)->unk_08;
        }
        cur = mind;
        (void)cur;
        if (cur) {
            *arg2 = cur->unk_08 == temp.words[0];
        } else {
            *arg2 = 0;
        }
        return arg1;
    case 0x52:
        arg1 = fn_p_stEvalTree(arg0, arg1, &temp);
        *arg2 = func_001C73F0(arg0, temp.words[0]);
        return arg1;
    case 0x54:
        d = *(s8 *)arg1;
        arg1 += 2;
        id = func_001CA390(arg0);
        (void)id;
        if (id != 0xFFFF) {
            temp.words[0] = id;
            temp.words[3] = 6;
            if (!(u8)func_001EA0D0(d, 0, fn_p_stBrainGetMind(HIE_fn_hGetSuperObjectObject(arg0)->unk_0C), &temp)) {
                *arg2 = 0;
            } else {
                *arg2 = 1;
            }
        } else {
            *arg2 = 0;
        }
        return arg1;
    default:
        *arg2 = 0;
        return arg1;
    }
}
