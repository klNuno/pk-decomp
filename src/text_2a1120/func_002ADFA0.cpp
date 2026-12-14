/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0x60];
} unk_func_002ADFA0_0;

extern "C" {
void func_00297CE0(...);
void func_0031A5A0(s32);
void func_00323318(unk_func_002ADFA0_0 *, s16, s32, s32, s16, s16, s16, s16);
void func_00323640(unk_func_002ADFA0_0 *, u32 *);
extern s32 D_007B0778[];
extern s32 D_007B2498[];
extern s16 D_007B8304[];
extern s16 D_007B8318[];
extern s16 D_007B831C[];

void func_002ADFA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u32 *arg6) {
    s32 var0;
    s32 var1;
    s32 var2;
    bool var3;
    s32 var4;
    s32 var5;
    s32 var6;
    s32 var7;
    s32 i;
    u32 *var8;

    var1 = 0;
    var5 = arg3 >> 1;
    var3 = false;
    var0 = 0;
    var2 = arg0;
    var4 = arg2;
    var6 = D_007B0778[0] >> 1;
    var7 = var6 - (arg1 >> 1) - var5;
    if (arg0 < 0) {
        var3 = true;
        var0 -= arg0;
        var4 += arg0;
        var2 = 0;
    }
    if (var2 + var4 > D_007B0778[0]) {
        var3 = true;
        var4 -= var2 + var4 - D_007B0778[0];
    }
    if (var4 > 0) {
    if (var7 < 0) {
        var1 -= var7;
        var5 += var7;
        var7 = 0;
    }
    if (var7 + var5 > var6) {
        var5 -= var7 + var5 - var6;
    }
    if (var5 > 0) {
    switch (arg4) {
    case 0x1908:
    case 0x1902:
    var8 = arg6 + (var0 + var1 * arg2);
    if (var3) {
        for (i = 0; i < var5; i++, var7++) {
            switch (arg4) {
            case 0x1908: {
                unk_func_002ADFA0_0 temp;

                switch (D_007B2498[0]) {
                case 0x400:
                case 0x404:
                case 0x406:
                    func_00323318(&temp, D_007B8318[0], 10, 0, arg0, var7, var4, 1);
                    break;
                case 0x408:
                    func_00323318(&temp, D_007B8318[0], 10, 0, arg0, var7, var4, 1);
                    func_0031A5A0(0);
                    func_00297CE0();
                    func_00323640(&temp, var8);
                    func_00297CE0();
                case 0x401:
                case 0x402:
                case 0x403:
                case 0x405:
                case 0x407:
                    func_00323318(&temp, D_007B831C[0], 10, 0, arg0, var7, var4, 1);
                    break;
                }
                func_0031A5A0(0);
                func_00297CE0();
                func_00323640(&temp, var8);
                break;
            }
            case 0x1902: {
                unk_func_002ADFA0_0 temp;

                func_00323318(&temp, D_007B8304[0], 10, 0x31, arg0, var7, var4, 1);
                func_0031A5A0(0);
                func_00297CE0();
                func_00323640(&temp, var8);
                break;
            }
            }
            var8 += arg2;
        }
    } else {
        switch (arg4) {
        case 0x1908: {
            unk_func_002ADFA0_0 temp;

            switch (D_007B2498[0]) {
            case 0x400:
            case 0x404:
            case 0x406:
                func_00323318(&temp, D_007B8318[0], 10, 0, arg0, var7, var4, var5);
                break;
            case 0x408:
                func_00323318(&temp, D_007B8318[0], 10, 0, arg0, var7, var4, var5);
                func_0031A5A0(0);
                func_00297CE0();
                func_00323640(&temp, var8);
                func_00297CE0();
            case 0x401:
            case 0x402:
            case 0x403:
            case 0x405:
            case 0x407:
                func_00323318(&temp, D_007B831C[0], 10, 0, arg0, var7, var4, var5);
                break;
            }
            func_0031A5A0(0);
            func_00297CE0();
            func_00323640(&temp, var8);
            break;
        }
        case 0x1902: {
            unk_func_002ADFA0_0 temp;

            func_00323318(&temp, D_007B8304[0], 10, 0x31, arg0, var7, var4, var5);
            func_0031A5A0(0);
            func_00297CE0();
            func_00323640(&temp, var8);
            break;
        }
        }
    }
    break;
    }
    }
    }
}
}
