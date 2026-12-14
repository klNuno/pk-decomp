/* profile: o0_301_p */
#include "eval.h"


typedef struct {
    u8 pad_00[0x60];
} unk_func_0020E8A0_0;

typedef struct {
    u8 pad_00[0x20];
    s32 unk_20;
} unk_func_0020E8A0_1;

s32 func_00208CC0(s32);
void fn_vGetUltraOperatorPerso(s32, s32, s32 *);
s32 func_0019D550(f32);
f32 func_00114D70(f32);
s32 func_001979C0(s32);
void func_00155FA0(unk_func_0020E8A0_0 *, s32);
void func_00150060(unk_func_0020E8A0_0 *, Vec *, Vec *, Vec *);
f32 func_00151360(f32);
f32 func_001E60E0(f32);
void func_0014F6B0(unk_func_0020E8A0_0 *, Vec *, Vec *, Vec *);
void func_00150C20(unk_func_0020E8A0_0 *, unk_func_0020E8A0_0 *);
void func_00155EC0(s32, Vec *);
void func_0014FEA0(s32, Vec *);
void func_00155810(Vec *, s32, Vec *);
void func_001EDBB0(s32, s32);
unk_func_0020E8A0_1 *HIE_fn_hGetSuperObjectObject(s32);
s32 func_001BE470(s32);
s32 func_0020DC90(s32, f32 *, f32 *, s32, Vec *, Vec *, unk_func_0020E8A0_0 *, s32, f32, f32, f32, f32, f32, s32, u16, s32, s32);
s32 func_001B0C10(s32);
s32 func_001B0BE0(s32);
s32 func_001B0BC0(s32);
s32 func_001B0BA0(s32);
s32 func_001971C0(s32);

static inline s32 inl(s32 l, s32 *n) { return *n = func_001B0BE0(l); }

s32 *func_0020E8A0(s32 arg0, s32 *arg1, s32 *arg2) {
    Result tmp;
    unk_func_0020E8A0_0 mat;
    unk_func_0020E8A0_0 cur;
    Vec pos;
    Vec scale;
    Vec dir;
    Vec right;
    Vec front;
    Vec up;
    Vec offset;
    s32 list;
    f32 minv;
    f32 x;
    f32 y;
    f32 z;
    f32 maxv;
    f32 a;
    f32 b;
    s32 handle;
    f32 norm;
    s32 obj;
    s32 res;
    s32 node;
    s32 type;
    s32 count;
    s32 child;
    s32 next;
    u16 flag;
    s32 val;
    s32 mode;

    res = 0;
    minv = 3.4028220e38f;
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
    maxv = -1.7014110e38f;
    flag = 0;
    a = 0.8944f;
    b = 0.8944f;
    val = 0;
    type = arg1[-2];
    fn_vGetUltraOperatorPerso(func_00208CC0(type), arg0, &handle);
    arg1 = fn_p_stEvalTree(arg0, arg1, &tmp);
    mode = (tmp.type == 8) ? func_0019D550(tmp.value.f) : tmp.value.i;
    switch (type) {
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x99:
        arg1 = fn_p_stEvalTree(arg0, arg1, &tmp);
        x = (tmp.type == 8) ? tmp.value.f : (f32)tmp.value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, &tmp);
        y = (tmp.type == 8) ? tmp.value.f : (f32)tmp.value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, &tmp);
        z = (tmp.type == 8) ? tmp.value.f : (f32)tmp.value.i;
        arg1 = fn_p_stEvalTree(arg0, arg1, &tmp);
        dir = tmp.value.v;
        flag = 1;
        if (type == 0x98 || type == 0x99) {
            arg1 = fn_p_stEvalTree(arg0, arg1, &tmp);
            a = (tmp.type == 8) ? tmp.value.f : (f32)tmp.value.i;
            a = func_00114D70(0.017453292f * a);
            arg1 = fn_p_stEvalTree(arg0, arg1, &tmp);
            b = (tmp.type == 8) ? tmp.value.f : (f32)tmp.value.i;
            b = func_00114D70(0.017453292f * b);
        }
        func_00155FA0(&cur, func_001979C0(handle));
        if (dir.x != 0.0f || dir.y != 0.0f || dir.z != 0.0f) {
            func_00150060(&cur, &right, &front, &up);
            dir.x = -dir.x;
            dir.y = -dir.y;
            dir.z = -dir.z;
            norm = func_001E60E0(func_00151360(dir.x) + func_00151360(dir.y) + func_00151360(dir.z));
            if (norm != 0.0f) {
                norm = 1.0f / norm;
                front.x = norm * dir.x;
                front.y = norm * dir.y;
                front.z = norm * dir.z;
            } else {
                front = dir;
            }
            if (((front.x * up.x + front.y * up.y + front.z * up.z - 1.0f > 0.0f)
                     ? (front.x * up.x + front.y * up.y + front.z * up.z - 1.0f)
                     : -(front.x * up.x + front.y * up.y + front.z * up.z - 1.0f)) < 0.002f) {
                up.x = right.y * front.z - right.z * front.y;
                up.y = right.z * front.x - right.x * front.z;
                up.z = right.x * front.y - right.y * front.x;
                right.x = front.y * up.z - front.z * up.y;
                right.y = front.z * up.x - front.x * up.z;
                right.z = front.x * up.y - front.y * up.x;
            } else {
                right.x = front.y * up.z - front.z * up.y;
                right.y = front.z * up.x - front.x * up.z;
                right.z = front.x * up.y - front.y * up.x;
                up.x = right.y * front.z - right.z * front.y;
                up.y = right.z * front.x - right.x * front.z;
                up.z = right.x * front.y - right.y * front.x;
            }
            func_0014F6B0(&cur, &right, &front, &up);
        }
        func_00150C20(&mat, &cur);
        break;
    case 0x89:
    case 0x8A:
        func_00155EC0(func_001979C0(handle), &pos);
        break;
    case 0x8F:
    case 0x90:
    case 0x93:
    case 0x94:
        arg1 = fn_p_stEvalTree(arg0, arg1, &tmp);
        val = tmp.value.i;
    case 0x8D:
    case 0x8E:
    case 0x91:
    case 0x92:
        obj = func_001979C0(handle);
        func_00155EC0(obj, &pos);
        func_0014FEA0(obj, &scale);
        if (type == 0x93 || type == 0x94 || type == 0x91 || type == 0x92) {
            arg1 = fn_p_stEvalTree(arg0, arg1, &tmp);
            offset = tmp.value.v;
            func_00155810(&offset, obj, &offset);
            pos.x += offset.x;
            pos.y += offset.y;
            pos.z += offset.z;
        }
        break;
    default:
        func_001EDBB0(0x27, 0);
        return arg1;
    }
    list = func_001BE470(HIE_fn_hGetSuperObjectObject(handle)->unk_20);
    res = func_0020DC90(res, &minv, &maxv, handle, &pos, &scale, &mat, list, x, y, z, a, b, mode, flag, val, type);
    count = func_001B0C10(list);
    (void)inl(list, &node);
    while (count > 0) {
        child = func_001B0BC0(node);
        res = func_0020DC90(res, &minv, &maxv, handle, &pos, &scale, &mat, child, x, y, z, a, b, mode, flag, val, type);
        count--;
        next = node = func_001B0BA0(node);
        (void)next;
    }
    *arg2 = (res == 0) ? 0 : ((func_001971C0(res) != 2) ? 0 : (s32)HIE_fn_hGetSuperObjectObject(res));
    arg2[3] = 0xB;
    return arg1;
}
