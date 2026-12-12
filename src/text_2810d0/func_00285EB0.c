/* profile: opt_300 */
#include "common.h"

void func_00285800(s32, s32, s32, u32);
void func_00285940(s32, s32, s32, u32);
void func_00285A50(s32, s32, u32);
void func_00285C40(s32);
void func_00285C70(s32);
void func_00285CF0(s32, s32, s32, u32);

void func_00285EB0(s32 format, s32 stride, u32 base) {
    func_00285C40(0x8074);
    func_00285C70(0x8078);
    func_00285C70(0x8075);
    func_00285C70(0x8076);
    func_00285C70(0x8077);
    func_00285C70(0x8079);
    switch (format) {
    case 0x2A20:
        if (stride == 0) {
            stride = 8;
        }
        func_00285800(2, 0x1406, stride, base);
        break;
    case 0x2A21:
        if (stride == 0) {
            stride = 0xC;
        }
        func_00285800(3, 0x1406, stride, base);
        break;
    case 0x2A22:
        func_00285C40(0x8076);
        if (stride == 0) {
            stride = 0xC;
        }
        func_00285CF0(4, 0x1401, stride, base);
        func_00285800(2, 0x1406, stride, base + 4);
        break;
    case 0x2A23:
        func_00285C40(0x8076);
        if (stride == 0) {
            stride = 0x10;
        }
        func_00285CF0(4, 0x1401, stride, base);
        func_00285800(3, 0x1406, stride, base + 4);
        break;
    case 0x2A24:
        func_00285C40(0x8076);
        if (stride == 0) {
            stride = 0x18;
        }
        func_00285CF0(3, 0x1406, stride, base);
        func_00285800(3, 0x1406, stride, base + 0xC);
        break;
    case 0x2A25:
        func_00285C40(0x8075);
        if (stride == 0) {
            stride = 0x18;
        }
        func_00285A50(0x1406, stride, base);
        func_00285800(3, 0x1406, stride, base + 0xC);
        break;
    case 0x2A26:
        func_00285C40(0x8076);
        func_00285C40(0x8075);
        if (stride == 0) {
            stride = 0x28;
        }
        func_00285CF0(4, 0x1406, stride, base);
        func_00285A50(0x1406, stride, base + 0x10);
        func_00285800(3, 0x1406, stride, base + 0x1C);
        break;
    case 0x2A27:
        func_00285C40(0x8078);
        if (stride == 0) {
            stride = 0x14;
        }
        func_00285940(2, 0x1406, stride, base);
        func_00285800(3, 0x1406, stride, base + 8);
        break;
    case 0x2A28:
        func_00285C40(0x8078);
        if (stride == 0) {
            stride = 0x20;
        }
        func_00285940(4, 0x1406, stride, base);
        func_00285800(4, 0x1406, stride, base + 0x10);
        break;
    case 0x2A29:
        func_00285C40(0x8078);
        func_00285C40(0x8076);
        if (stride == 0) {
            stride = 0x18;
        }
        func_00285940(2, 0x1406, stride, base);
        func_00285CF0(4, 0x1401, stride, base + 8);
        func_00285800(3, 0x1406, stride, base + 0xC);
        break;
    case 0x2A2A:
        func_00285C40(0x8078);
        func_00285C40(0x8076);
        if (stride == 0) {
            stride = 0x20;
        }
        func_00285940(2, 0x1406, stride, base);
        func_00285CF0(3, 0x1406, stride, base + 8);
        func_00285800(3, 0x1406, stride, base + 0x14);
        break;
    case 0x2A2B:
        func_00285C40(0x8078);
        func_00285C40(0x8075);
        if (stride == 0) {
            stride = 0x20;
        }
        func_00285940(2, 0x1406, stride, base);
        func_00285A50(0x1406, stride, base + 8);
        func_00285800(3, 0x1406, stride, base + 0x14);
        break;
    case 0x2A2C:
        func_00285C40(0x8078);
        func_00285C40(0x8076);
        func_00285C40(0x8075);
        if (stride == 0) {
            stride = 0x30;
        }
        func_00285940(2, 0x1406, stride, base);
        func_00285CF0(3, 0x1406, stride, base + 8);
        func_00285A50(0x1406, stride, base + 0x18);
        func_00285800(3, 0x1406, stride, base + 0x24);
        break;
    case 0x2A2D:
        func_00285C40(0x8078);
        func_00285C40(0x8076);
        func_00285C40(0x8075);
        if (stride == 0) {
            stride = 0x3C;
        }
        func_00285940(4, 0x1406, stride, base);
        func_00285CF0(4, 0x1406, stride, base + 0x10);
        func_00285A50(0x1406, stride, base + 0x20);
        func_00285800(4, 0x1406, stride, base + 0x2C);
        break;
    }
}
