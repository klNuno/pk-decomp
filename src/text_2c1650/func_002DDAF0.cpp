/* profile: opt_300 */
#include "common.h"

typedef struct unk_func_002DDAF0_0 {
    u8 pad_00[4];
    void *unk_04;
} unk_func_002DDAF0_0;

class unk_func_002DDAF0_1 {
public:
    virtual unk_func_002DDAF0_0 *unk_vf08(u8 *);
};

typedef struct unk_func_002DDAF0_2 {
    u8 pad_00[0xC];
    u32 unk_0C;
    u32 unk_10;
    u8 pad_14[4];
    u8 *unk_18;
    u8 *unk_1C;
    u8 *unk_20;
    u8 *unk_24;
    u8 pad_28[0x14];
    u8 *unk_3C;
    u8 pad_40[0xC];
    unk_func_002DDAF0_1 *unk_4C;
    unk_func_002DDAF0_1 *unk_50;
} unk_func_002DDAF0_2;

typedef struct unk_func_002DDAF0_3 {
    u8 unk_00;
    u8 pad_01[3];
    unk_func_002DDAF0_2 *unk_04;
    unk_func_002DDAF0_0 *unk_08;
    s32 *unk_0C;
} unk_func_002DDAF0_3;

extern "C" {
s32 func_003019F0(void *);
s32 func_002FEDC0(void *);

bool func_002DDAF0(unk_func_002DDAF0_3 *arg0) {
    bool ret;
    u32 temp1;
    u32 temp2;
    u32 *temp0 = &arg0->unk_04->unk_10;
    temp1 = *temp0;
    temp2 = temp1 & 3;
    if (temp2 != 0) {
        *temp0 = temp1 + (4 - temp2);
    }

    unk_func_002DDAF0_2 *temp = arg0->unk_04;
    u32 temp4;
    u8 *temp3 = temp->unk_24;
    u32 *temp7 = &temp->unk_10;
    temp4 = *temp7;
    switch (*(s32 *)(temp3 + temp4)) {
    case 13:
        arg0->unk_0C = (s32 *)(temp->unk_18 + (temp->unk_0C - *(u32 *)(temp3 + (temp4 + 4))));
        arg0->unk_00 = 0;
        arg0->unk_04->unk_10 += 8;
        ret = arg0->unk_0C != 0;
        break;
    case 7:
        arg0->unk_0C = (s32 *)(temp->unk_20 + *(u32 *)(temp3 + (temp4 + 4)));
        arg0->unk_00 = 0;
        arg0->unk_04->unk_10 += 8;
        ret = arg0->unk_0C != 0;
        break;
    case 15: {
        u32 temp5 = *(u32 *)(temp3 + (temp4 + 4));
        u8 *temp6 = temp->unk_3C;
        switch (temp6[temp5]) {
        case 1:
            arg0->unk_0C = *(s32 **)(temp6 + (temp5 + 4));
            arg0->unk_00 = 0;
            arg0->unk_04->unk_10 += 8;
            ret = arg0->unk_0C != 0;
            break;
        case 2:
            arg0->unk_08 = *(unk_func_002DDAF0_0 **)(temp6 + (temp5 + 4));
            arg0->unk_04->unk_10 += 8;
            arg0->unk_0C = 0;
            arg0->unk_00 = 0;
            if (arg0->unk_08 != 0) {
                if (func_003019F0(arg0->unk_08->unk_04) == 0) {
                    if (func_002FEDC0(arg0->unk_08->unk_04) == 4) {
                        arg0->unk_00 = 1;
                        ret = true;
                        break;
                    }
                    ret = false;
                    break;
                }
                ret = false;
                break;
            }
            ret = false;
            break;
        default:
            *temp7 = temp4 + 8;
            arg0->unk_0C = 0;
            arg0->unk_00 = 0;
            ret = false;
            break;
        }
        break;
    }
    case 9: {
        unk_func_002DDAF0_1 *temp5 = temp->unk_4C;
        u32 temp6 = *(u32 *)(temp3 + (temp4 + 4));
        *temp7 = temp4 + 8;
        if (temp5 == 0) {
            arg0->unk_0C = 0;
            ret = false;
            break;
        }
        arg0->unk_00 = 1;
        arg0->unk_08 = temp5->unk_vf08(arg0->unk_04->unk_1C + temp6);
        if (arg0->unk_08 == 0) {
            ret = false;
            break;
        }
        if (func_003019F0(arg0->unk_08->unk_04) != 0) {
            arg0->unk_08 = 0;
            ret = false;
            break;
        }
        if (func_002FEDC0(arg0->unk_08->unk_04) != 4) {
            arg0->unk_08 = 0;
            ret = false;
            break;
        }
        ret = true;
        break;
    }
    case 11: {
        unk_func_002DDAF0_1 *temp5 = temp->unk_50;
        u32 temp6 = *(u32 *)(temp3 + (temp4 + 4));
        *temp7 = temp4 + 8;
        if (temp5 == 0) {
            arg0->unk_0C = 0;
            ret = false;
            break;
        }
        arg0->unk_00 = 1;
        arg0->unk_08 = temp5->unk_vf08(arg0->unk_04->unk_1C + temp6);
        if (arg0->unk_08 == 0) {
            ret = false;
            break;
        }
        if (func_003019F0(arg0->unk_08->unk_04) != 0) {
            arg0->unk_08 = 0;
            ret = false;
            break;
        }
        if (func_002FEDC0(arg0->unk_08->unk_04) != 4) {
            arg0->unk_08 = 0;
            ret = false;
            break;
        }
        ret = true;
        break;
    }
    default:
        arg0->unk_0C = 0;
        arg0->unk_00 = 0;
        ret = false;
        break;
    }
    return ret;
}
}
