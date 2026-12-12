/* profile: o0_p */
#include "rotation.h"

void func_00227E60(Matrix *arg0, Vec *arg1, Vec *arg2, u16 mode) {
    Vec a, b, x, y, z, temp;

    a = *arg1;
    b = *arg2;
    func_00150060(arg0, &x, &y, &z);
    if (a.x == 0.0f && a.y == 0.0f && a.z == 0.0f) {
        switch (mode) {
        case 0:
        case 1:
            a = y;
            break;
        case 2:
        case 3:
            a = z;
            break;
        case 4:
        case 5:
            a = x;
            break;
        }
    } else {
        NORMALIZE(a, a);
    if (mode == 0 || mode == 1) {
            a.x = -a.x;
            a.y = -a.y;
            a.z = -a.z;
        }
    }
    if (b.x == 0.0f && b.y == 0.0f && b.z == 0.0f) {
        switch (mode) {
        case 0:
        case 4:
            b = z;
            break;
        case 1:
        case 3:
            b = x;
            break;
        case 2:
        case 5:
            b = y;
            break;
        }
    } else {
        NORMALIZE(b, b);
    if (mode == 2 || mode == 5) {
            b.x = -b.x;
            b.y = -b.y;
            b.z = -b.z;
        }
    }
    switch (mode) {
    case 5:
    default:
        CROSS(temp, a, b);
        if (!(temp.x == 0.0f && temp.y == 0.0f && temp.z == 0.0f)) {
            NORMALIZE(z, temp);
        }
        CROSS(y, z, a);
        break;
    case 4:
        CROSS(temp, b, a);
        if (!(temp.x == 0.0f && temp.y == 0.0f && temp.z == 0.0f)) {
            NORMALIZE(y, temp);
        }
        CROSS(z, a, y);
        break;
    case 3:
        CROSS(temp, a, b);
        if (!(temp.x == 0.0f && temp.y == 0.0f && temp.z == 0.0f)) {
            NORMALIZE(y, temp);
        }
        CROSS(x, y, a);
        break;
    case 2:
        CROSS(temp, b, a);
        if (!(temp.x == 0.0f && temp.y == 0.0f && temp.z == 0.0f)) {
            NORMALIZE(x, temp);
        }
        CROSS(y, a, x);
        break;
    case 1:
        CROSS(temp, b, a);
        if (!(temp.x == 0.0f && temp.y == 0.0f && temp.z == 0.0f)) {
            NORMALIZE(z, temp);
        }
        CROSS(x, a, z);
        break;
    case 0:
        CROSS(temp, a, b);
        if (!(temp.x == 0.0f && temp.y == 0.0f && temp.z == 0.0f)) {
            NORMALIZE(x, temp);
        }
        CROSS(z, x, a);
        break;
    }
    if (mode < 2) {
        func_0014F6B0(arg0, &x, &a, &z);
    } else if (mode < 4) {
        func_0014F6B0(arg0, &x, &y, &a);
    } else {
        func_0014F6B0(arg0, &a, &y, &z);
    }
}
