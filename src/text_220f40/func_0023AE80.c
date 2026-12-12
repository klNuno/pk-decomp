/* profile: o0_301_p */
#include "rotation.h"

#define COPY_WORDS(dst, src) { \
    ((u32 *)&(dst).words)[0] = ((u32 *)&(src).words)[0]; \
    ((u32 *)&(dst).words)[1] = ((u32 *)&(src).words)[1]; \
    ((u32 *)&(dst).words)[2] = ((u32 *)&(src).words)[2]; \
}

s32 *func_0023AE80(s32 arg0, s32 *arg1) {
    Matrix *matrix;
    u8 mode;
    void *object;
    s32 op;
    Result result;
    Matrix m, basis;
    Vec axis, a, b, c, up, u, v;

    op = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, &result);
    object = result.value.object;
    arg1 = fn_p_stEvalTree(arg0, arg1, &result);
    axis = result.value.v;
    matrix = func_001979C0(object);
    func_0014FFA0(matrix, &a);
    func_0014FEA0(matrix, &b);
    func_0014FDE0(matrix, &c);
    func_00155FA0(&basis, matrix);
    switch (op) {
    case 0x200:
    case 0x201:
    case 0x202:
    case 0x203:
    case 0x204:
        axis.z = 0.0f;
        if (0.0f == axis.x && 0.0f == axis.y && 0.0f == axis.z) {
            axis.x = -b.x;
            axis.y = -b.y;
            axis.z = -b.z;
            axis.z = 0.0f;
            if (0.0f == axis.x && 0.0f == axis.y && 0.0f == axis.z) {
                COPY_WORDS(axis, c);
            }
        }
        NORMALIZE(axis, axis);
        a.x = -axis.y;
        a.y = axis.x;
        a.z = 0.0f;
        b.x = -axis.x;
        b.y = -axis.y;
        b.z = 0.0f;
        c.x = 0.0f;
        c.y = 0.0f;
        c.z = 1.0f;
        func_0014F6B0(matrix, &a, &b, &c);
        func_0019A230(object);
        func_0012D940(object);
        break;
    case 0x205:
    case 0x206:
    case 0x207:
    case 0x208:
    case 0x209: {
        f32 dot;

        if (0.0f == axis.x && 0.0f == axis.y && 0.0f == axis.z) {
            axis.x = -b.x;
            axis.y = -b.y;
            axis.z = -b.z;
        }
        NORMALIZE(axis, axis);
        if ((axis.x > 0.0f ? axis.x : -axis.x) < 0.001f && (axis.y > 0.0f ? axis.y : -axis.y) < 0.001f) {
            up.x = -b.x;
            up.y = -b.y;
            up.z = -b.z;
            if ((up.x > 0.0f ? up.x : -up.x) < 0.001f && (up.y > 0.0f ? up.y : -up.y) < 0.001f) {
                COPY_WORDS(up, c);
            }
        } else {
            up.x = 0.0f;
            up.y = 0.0f;
            up.z = 1.0f;
        }
        CROSS(u, up, axis);
        u.z = 0.0f;
        CROSS(v, axis, u);
        dot = c.x * v.x + c.y * v.y + c.z * v.z;
        if (dot < 0.0f) {
            a.x = -u.x;
            a.y = -u.y;
            a.z = -u.z;
            b.x = -axis.x;
            b.y = -axis.y;
            b.z = -axis.z;
            c.x = -v.x;
            c.y = -v.y;
            c.z = -v.z;
        } else {
            COPY_WORDS(a, u);
            b.x = -axis.x;
            b.y = -axis.y;
            b.z = -axis.z;
            COPY_WORDS(c, v);
        }
        NORMALIZE(a, a);
        NORMALIZE(b, b);
        NORMALIZE(c, c);
        func_0014F6B0(matrix, &a, &b, &c);
        func_00150ED0(matrix);
        func_0019A230(object);
        func_0012D940(object);
        break;
    }
    }
    func_00154B00(&basis, &basis);
    func_00153920(&basis, &basis, matrix);
    func_00150ED0(&basis);
    func_0014FFA0(&basis, &a);
    func_0014FEA0(&basis, &b);
    func_0014FDE0(&basis, &c);
    func_00155C70(&m);
    func_0014F6B0(&m, &a, &b, &c);
    mode = 0;
    switch (op) {
    case 0x200:
    case 0x205:
        mode = 0;
        return arg1;
    case 0x201:
    case 0x206:
        mode = 1;
        break;
    case 0x202:
    case 0x207:
        mode = 2;
        break;
    case 0x203:
    case 0x208:
        mode = 3;
        break;
    case 0x204:
    case 0x209:
        mode = 4;
        break;
    }
    if (mode > 4) {
        mode = 4;
    }
    arg1 = func_00239E30(arg0, arg1, &result, &m, object, mode);
    return arg1;
}
