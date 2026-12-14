/* profile: opt_300 */
#include "common.h"
#include "func_0011B418.h"

typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    u8 pad_1C[4];
    s32 unk_20;
    u8 unk_24;
    u8 unk_25;
} unk_func_002B7B50_0;

typedef struct {
    u8 pad_00[0x20];
    u64 unk_20 : 14;
    u64 unk_20_14 : 6;
    u64 unk_20_20 : 6;
    u64 unk_20_26 : 4;
    u64 unk_20_30 : 4;
    u64 unk_20_34 : 1;
    u64 : 29;
    u8 pad_28[8];
    u64 : 2;
    u64 unk_30_2 : 3;
    u64 : 59;
    u8 pad_38[8];
    u64 unk_40 : 14;
    u64 unk_40_14 : 6;
    u64 unk_40_20 : 14;
    u64 unk_40_34 : 6;
    u64 unk_40_40 : 14;
    u64 unk_40_54 : 6;
    u64 : 4;
    u8 pad_48[8];
    u64 unk_50 : 14;
    u64 unk_50_14 : 6;
    u64 unk_50_20 : 14;
    u64 unk_50_34 : 6;
    u64 unk_50_40 : 14;
    u64 unk_50_54 : 6;
    u64 : 4;
} unk_func_002B7B50_1;

typedef struct {
    u16 unk_00 : 14;
    u16 : 2;
    u8 unk_02 : 6;
    u8 : 2;
} unk_func_002B7B50_2;

typedef struct {
    u8 unk_00 : 6;
    u8 : 2;
} unk_func_002B7B50_3;

typedef struct {
    u16 unk_00 : 11;
    u16 : 5;
    u16 unk_02 : 11;
    u16 : 5;
} unk_func_002B7B50_4;

typedef struct {
    u16 unk_00 : 12;
    u16 : 4;
} unk_func_002B7B50_5;

typedef struct {
    u8 unk_00 : 2;
    u8 : 6;
} unk_func_002B7B50_6;

extern unk_func_002B7B50_1 *D_007B26F0[];
extern unk_func_002B7B50_2 D_007B25D4[];
extern unk_func_002B7B50_3 D_007B25D7[];
extern unk_func_002B7B50_4 D_007B25E4[];
extern unk_func_002B7B50_5 D_007B25F0[];
extern unk_func_002B7B50_5 D_007B25F4[];
extern unk_func_002B7B50_6 D_007B2600[];
extern char D_00351320[];
extern void (*D_0035F64C)(s32);
extern s32 (*D_0035F648)(s32);

void func_002B88B0(s32, unk_func_002B7B50_0 *);
void func_002BBB90(s32, s32, s32, s32);

void func_002B7B50(unk_func_002B7B50_0 *arg0, u32 arg1, u8 arg2) {
    s32 temp6;
    s32 temp7;
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 temp5;
    f32 temp8;
    f32 temp9;

    temp = arg0->unk_14;
    if (arg1 >= 8) {
        return;
    }
    temp6 = arg0->unk_08;
    temp7 = arg0->unk_0C;
    temp8 = temp6;
    temp4 = (*(s32 *)&temp8 >> 23) - 127;
    temp9 = temp7;
    temp5 = (*(s32 *)&temp9 >> 23) - 127;
    if (arg0->unk_00 == 0x8513) {
        temp6 *= 4;
        temp7 *= 3;
        temp4 += 2;
        temp5 += 2;
    }
    switch (arg0->unk_10) {
    case 0x80E4: temp2 = 1; break;
    case 0x80E5: temp2 = 1; break;
    case 0x8057: temp2 = 2; break;
    case 0x8051: temp2 = 3; break;
    case 0x8058: temp2 = 4; break;
    default: temp2 = 0; break;
    }
    if (arg1 == 0) {
        temp3 = (*D_007B26F0)->unk_20;
        (*D_007B26F0)->unk_20_14 = (temp6 + 63) >> 6;
        switch (arg0->unk_10) {
        case 0x80E4:
            (*D_007B26F0)->unk_20_20 = 0x14;
            if ((*D_007B26F0)->unk_20_14 < 2) {
                (*D_007B26F0)->unk_20_14 = 2;
            }
            break;
        case 0x80E5:
            (*D_007B26F0)->unk_20_20 = 0x13;
            if ((*D_007B26F0)->unk_20_14 < 2) {
                (*D_007B26F0)->unk_20_14 = 2;
            }
            break;
        case 0x8057:
            (*D_007B26F0)->unk_20_20 = 2;
            break;
        case 0x8051:
            (*D_007B26F0)->unk_20_20 = 1;
            break;
        case 0x8058:
            (*D_007B26F0)->unk_20_20 = 0;
            break;
        default:
            func_0011B418(D_00351320, arg0->unk_10);
            break;
        }
        (*D_007B26F0)->unk_20_26 = temp4;
        (*D_007B26F0)->unk_20_30 = temp5;
        if ((*D_007B26F0)->unk_30_2 != 0) {
            s32 temp10;
            s32 temp11;
            s32 temp12;

            temp11 = temp7;
            temp10 = temp6;
            temp12 = temp2;
            if (temp12 == 3) {
                temp12 = 4;
            }
            temp3 += (temp11 * (temp12 * temp10) + 0xFF) >> 8;
            (*D_007B26F0)->unk_40 = temp3;
            if (temp10 > 1) temp10 >>= 1;
            if (temp11 > 1) temp11 >>= 1;
            (*D_007B26F0)->unk_40_14 = (temp10 + 63) >> 6;
            temp3 += (temp11 * (temp12 * temp10) + 0xFF) >> 8;
            (*D_007B26F0)->unk_40_20 = temp3;
            if (temp10 > 1) temp10 >>= 1;
            if (temp11 > 1) temp11 >>= 1;
            (*D_007B26F0)->unk_40_34 = (temp10 + 63) >> 6;
            temp3 += (temp11 * (temp12 * temp10) + 0xFF) >> 8;
            (*D_007B26F0)->unk_40_40 = temp3;
            if (temp10 > 1) temp10 >>= 1;
            if (temp11 > 1) temp11 >>= 1;
            (*D_007B26F0)->unk_40_54 = (temp10 + 63) >> 6;
            temp3 += (temp11 * (temp12 * temp10) + 0xFF) >> 8;
            (*D_007B26F0)->unk_50 = temp3;
            if (temp10 > 1) temp10 >>= 1;
            if (temp11 > 1) temp11 >>= 1;
            (*D_007B26F0)->unk_50_14 = (temp10 + 63) >> 6;
            temp3 += (temp11 * (temp12 * temp10) + 0xFF) >> 8;
            (*D_007B26F0)->unk_50_20 = temp3;
            if (temp10 > 1) temp10 >>= 1;
            if (temp11 > 1) temp11 >>= 1;
            (*D_007B26F0)->unk_50_34 = (temp10 + 63) >> 6;
            temp3 += (temp11 * (temp12 * temp10) + 0xFF) >> 8;
            (*D_007B26F0)->unk_50_40 = temp3;
            if (temp10 > 1) temp10 >>= 1;
            if (temp11 > 1) temp11 >>= 1;
            (*D_007B26F0)->unk_50_54 = (temp10 + 63) >> 6;
            if ((*D_007B26F0)->unk_20_20 == 0x14 || (*D_007B26F0)->unk_20_20 == 0x13) {
                if ((*D_007B26F0)->unk_50_54 < 2) {
                    (*D_007B26F0)->unk_50_54 = 2;
                    if ((*D_007B26F0)->unk_50_34 < 2) {
                        (*D_007B26F0)->unk_50_34 = 2;
                        if ((*D_007B26F0)->unk_50_14 < 2) {
                            (*D_007B26F0)->unk_50_14 = 2;
                            if ((*D_007B26F0)->unk_40_54 < 2) {
                                (*D_007B26F0)->unk_40_54 = 2;
                                if ((*D_007B26F0)->unk_40_34 < 2) {
                                    (*D_007B26F0)->unk_40_34 = 2;
                                    if ((*D_007B26F0)->unk_40_14 < 2) {
                                        (*D_007B26F0)->unk_40_14 = 2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (arg0->unk_10 == 0x8051) {
        (*D_007B26F0)->unk_20_34 = 0;
    } else {
        (*D_007B26F0)->unk_20_34 = 1;
    }
    if (!arg2 || arg0->unk_10 == 0x80E4 || arg0->unk_10 == 0x80E4) {
        if (arg0->unk_00 == 0x8513) {
            if (arg0->unk_24 != 0 || arg0->unk_18 == 0) {
                s32 temp13 = temp2 * (temp6 * temp7);

                if (arg0->unk_18 != 0 && arg0->unk_20 != temp13) {
                    D_0035F64C(arg0->unk_18);
                    arg0->unk_18 = 0;
                }
                if (arg0->unk_18 == 0) {
                    arg0->unk_18 = D_0035F648(temp13);
                    arg0->unk_20 = temp13;
                }
                func_002B88B0(arg0->unk_18, arg0);
                arg0->unk_24 = 0;
            }
            temp = arg0->unk_18;
        }
        D_007B25D7->unk_00 = (*D_007B26F0)->unk_20_20;
        switch (arg1) {
        case 0:
            D_007B25D4->unk_00 = (*D_007B26F0)->unk_20;
            D_007B25D4->unk_02 = (*D_007B26F0)->unk_20_14;
            break;
        case 1:
            D_007B25D4->unk_00 = (*D_007B26F0)->unk_40;
            D_007B25D4->unk_02 = (*D_007B26F0)->unk_40_14;
            break;
        case 2:
            D_007B25D4->unk_00 = (*D_007B26F0)->unk_40_20;
            D_007B25D4->unk_02 = (*D_007B26F0)->unk_40_34;
            break;
        case 3:
            D_007B25D4->unk_00 = (*D_007B26F0)->unk_40_40;
            D_007B25D4->unk_02 = (*D_007B26F0)->unk_40_54;
            break;
        case 4:
            D_007B25D4->unk_00 = (*D_007B26F0)->unk_50;
            D_007B25D4->unk_02 = (*D_007B26F0)->unk_50_14;
            break;
        case 5:
            D_007B25D4->unk_00 = (*D_007B26F0)->unk_50_20;
            D_007B25D4->unk_02 = (*D_007B26F0)->unk_50_34;
            break;
        case 6:
            D_007B25D4->unk_00 = (*D_007B26F0)->unk_50_40;
            D_007B25D4->unk_02 = (*D_007B26F0)->unk_50_54;
            break;
        }
        D_007B2600->unk_00 = 0;
        D_007B25E4->unk_00 = 0;
        D_007B25E4->unk_02 = 0;
        D_007B25F0->unk_00 = temp6;
        D_007B25F4->unk_00 = temp7;
        if (arg0->unk_25 != 0) {
            D_007B25D7->unk_00 = 0;
            D_007B25D4->unk_02 = (u32)D_007B25D4->unk_02 >> 1;
            D_007B25F0->unk_00 = (u32)D_007B25F0->unk_00 >> 1;
            D_007B25F4->unk_00 = (u32)D_007B25F4->unk_00 >> 1;
            if (D_007B25D7->unk_00 == 0x14) {
                D_007B25F4->unk_00 = (u32)D_007B25F4->unk_00 >> 1;
            }
        }
        if (arg0->unk_10 == 0x80E4) {
            func_002BBB90(temp, temp6, temp7, -1);
        } else {
            func_002BBB90(temp, temp6, temp7, temp2);
        }
    }
}
