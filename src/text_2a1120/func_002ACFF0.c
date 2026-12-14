/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0x70];
} unk_func_002ACFF0_0;

void func_00297CE0();
void func_0031A5A0();
void func_00323500(unk_func_002ACFF0_0 *, s16, s32, s32, s16, s16, s16, s16);
void func_003237C0(void *, void *);
extern s32 D_007B0778[];
extern s32 D_007B077C[];
extern s32 D_007B249C[];
extern s16 D_007B8304[];
extern s16 D_007B8318[];
extern s16 D_007B831C[];

void func_002ACFF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6) {
    s32 half;
    s32 skipX;
    s32 skipY;
    s32 x;
    s32 maxW;
    s32 h;
    s32 w;
    s32 y;
    u32 *p;
    s32 i;
    s32 end;
    u8 clip;

    maxW = D_007B077C[0];
    clip = 0;
    h = arg3 >> 1;
    skipX = 0;
    skipY = 0;
    w = arg2;
    x = arg0;
    half = D_007B0778[0] >> 1;
    y = (half - (arg1 >> 1)) - h;
    if (arg0 < 0) {
        clip = 1;
        skipX -= arg0;
        w += arg0;
        x = 0;
    }
    end = x + w;
    if (end > maxW) {
        clip = 1;
        w -= end - maxW;
    }
    if (w <= 0) {
        return;
    }
    if (y < 0) {
        skipY -= y;
        h += y;
        y = 0;
    }
    end = y + h;
    if (end > half) {
        h -= end - half;
    }
    if (h <= 0) {
        return;
    }
    switch (arg4) {
    case 0x1908:
    case 0x1902:
        p = (u32 *)arg6 + (skipX + skipY * arg2);
        if (clip) {
            for (i = 0; i < h; i++, y++) {
                switch (arg4) {
                case 0x1908: {
                    unk_func_002ACFF0_0 buf;
                    switch (D_007B249C[0]) {
                    case 0x400:
                    case 0x404:
                    case 0x406:
                        func_00323500(&buf, D_007B8318[0], 10, 0, arg0, y, w, 1);
                        break;
                    case 0x408:
                        func_00323500(&buf, D_007B8318[0], 10, 0, arg0, y, w, 1);
                        func_0031A5A0(0);
                        func_00297CE0();
                        func_003237C0(&buf, p);
                        func_00297CE0();
                    case 0x401:
                    case 0x402:
                    case 0x403:
                    case 0x405:
                    case 0x407:
                        func_00323500(&buf, D_007B831C[0], 10, 0, arg0, y, w, 1);
                        break;
                    }
                    func_0031A5A0(0);
                    func_00297CE0();
                    func_003237C0(&buf, p);
                    break;
                }
                case 0x1902: {
                    unk_func_002ACFF0_0 buf;
                    func_00323500(&buf, D_007B8304[0], 10, 0x31, arg0, y, w, 1);
                    func_0031A5A0(0);
                    func_00297CE0();
                    func_003237C0(&buf, p);
                    break;
                }
                }
                p += arg2;
            }
        } else {
            switch (arg4) {
            case 0x1908: {
                unk_func_002ACFF0_0 buf;
                switch (D_007B249C[0]) {
                case 0x400:
                case 0x404:
                case 0x406:
                    func_00323500(&buf, D_007B8318[0], 10, 0, arg0, y, w, h);
                    break;
                case 0x408:
                    func_00323500(&buf, D_007B8318[0], 10, 0, arg0, y, w, h);
                    func_0031A5A0(0);
                    func_00297CE0();
                    func_003237C0(&buf, p);
                    func_00297CE0();
                case 0x401:
                case 0x402:
                case 0x403:
                case 0x405:
                case 0x407:
                    func_00323500(&buf, D_007B831C[0], 10, 0, arg0, y, w, h);
                    break;
                }
                func_0031A5A0(0);
                func_00297CE0();
                func_003237C0(&buf, p);
                break;
            }
            case 0x1902: {
                unk_func_002ACFF0_0 buf;
                func_00323500(&buf, D_007B8304[0], 10, 0x31, arg0, y, w, h);
                func_0031A5A0(0);
                func_00297CE0();
                func_003237C0(&buf, p);
                break;
            }
            }
        }
        break;
    }
}
