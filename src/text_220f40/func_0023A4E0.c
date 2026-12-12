/* profile: o0_301_p */
#include "rotation.h"

void func_001EDBB0(s32, s32);

/* D_00335630 dispatches only operations 0x1EB through 0x1FE here. */
s32 *func_0023A4E0(s32 arg0, s32 *arg1) {
    u8 mode;
    void *object;
    Matrix *matrix;
    s32 op;
    Result result;
    Matrix m, inv, basis, rot;
    Vec a, b, c, axis, u, v;
    f32 co, si, angle, x, y, z;

    op = arg1[-2];
    angle = 0.0f;
    arg1 = fn_p_stEvalTree(arg0, arg1, &result);
    object = result.value.object;
    arg1 = fn_p_stEvalTree(arg0, arg1, &result);
    angle = result.type == 8 ? result.value.f : (f32)result.value.i;
    angle = 0.017453292f * angle;
    co = func_00114D70(angle);
    si = func_00115110(angle);
    func_0012DAE0(object);
    matrix = func_001979C0(object);
    switch (op) {
    case 0x1EB:
    case 0x1EC:
    case 0x1ED:
    case 0x1EE:
    case 0x1EF:
        a.x = 1.0f;
        a.y = 0.0f;
        a.z = 0.0f;
        b.x = 0.0f;
        b.y = co;
        b.z = si;
        c.x = 0.0f;
        c.y = -si;
        c.z = co;
        func_00155C70(&m);
        func_0014F6B0(&m, &a, &b, &c);
        break;
    case 0x1F0:
    case 0x1F1:
    case 0x1F2:
    case 0x1F3:
    case 0x1F4:
        a.x = co;
        a.y = 0.0f;
        a.z = -si;
        b.x = 0.0f;
        b.y = 1.0f;
        b.z = 0.0f;
        c.x = si;
        c.y = 0.0f;
        c.z = co;
        func_00155C70(&m);
        func_0014F6B0(&m, &a, &b, &c);
        break;
    case 0x1F5:
    case 0x1F6:
    case 0x1F7:
    case 0x1F8:
    case 0x1F9:
        a.x = co;
        a.y = si;
        a.z = 0.0f;
        b.x = -si;
        b.y = co;
        b.z = 0.0f;
        c.x = 0.0f;
        c.y = 0.0f;
        c.z = 1.0f;
        func_00155C70(&m);
        func_0014F6B0(&m, &a, &b, &c);
        break;
    case 0x1FA:
    case 0x1FB:
    case 0x1FC:
    case 0x1FD:
    case 0x1FE:
        arg1 = fn_p_stEvalTree(arg0, arg1, &result);
        axis = result.value.v;
        NORMALIZE(axis, axis);
        x = axis.x;
        y = axis.y;
        z = axis.z;
        if ((x > 0.0f ? x : -x) < 0.001f && (y > 0.0f ? y : -y) < 0.001f) {
            if (z > 0.0f) {
                a.x = co;
                a.y = si;
                a.z = 0.0f;
                b.x = -si;
                b.y = co;
                b.z = 0.0f;
                c.x = 0.0f;
                c.y = 0.0f;
                c.z = 1.0f;
            } else {
                a.x = co;
                a.y = -si;
                a.z = 0.0f;
                b.x = si;
                b.y = co;
                b.z = 0.0f;
                c.x = 0.0f;
                c.y = 0.0f;
                c.z = 1.0f;
            }
            func_00155C70(&m);
            func_0014F6B0(&m, &a, &b, &c);
        } else {
            u.x = y;
            u.y = -x;
            u.z = 0.0f;
            v.x = x * z;
            v.y = y * z;
            v.z = -(x * x + y * y);
            func_00155C70(&basis);
            func_0014F6B0(&basis, &u, &v, &axis);
            func_00150ED0(&basis);
            func_00155C70(&inv);
            func_00154B00(&inv, &basis);
            a.x = co;
            a.y = si;
            a.z = 0.0f;
            b.x = -si;
            b.y = co;
            b.z = 0.0f;
            c.x = 0.0f;
            c.y = 0.0f;
            c.z = 1.0f;
            func_00155C70(&rot);
            func_0014F6B0(&rot, &a, &b, &c);
            func_00155C70(&m);
            func_00153920(&m, &rot, &inv);
            func_00153920(&m, &basis, &m);
            func_00150ED0(&m);
        }
        break;
    }
    func_00153920(matrix, matrix, &m);
    func_00150ED0(matrix);
    func_0019A230(object);
    func_0012D940(object);
    switch (op) {
    case 0x1EB:
    case 0x1F0:
    case 0x1F5:
    case 0x1FA:
        mode = 0;
        return arg1;
    case 0x1EC:
    case 0x1F1:
    case 0x1F6:
    case 0x1FB:
        mode = 1;
        break;
    case 0x1ED:
    case 0x1F2:
    case 0x1F7:
    case 0x1FC:
        mode = 2;
        break;
    case 0x1EE:
    case 0x1F3:
    case 0x1F8:
    case 0x1FD:
        mode = 3;
        break;
    case 0x1EF:
    case 0x1F4:
    case 0x1F9:
    case 0x1FE:
        mode = 4;
        break;
    default:
        func_001EDBB0(0x27, 0);
        return arg1;
    }
    if (mode > 4) {
        mode = 4;
    }
    arg1 = func_00239E30(arg0, arg1, &result, &m, object, mode);
    return arg1;
}
