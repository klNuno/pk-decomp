/* profile: opt */
#include "common.h"

typedef struct {
    s32 unk_00, unk_04, unk_08, unk_0C, unk_10;
    void *unk_14;
    u8 pad_18[0xD];
    u8 unk_25, unk_26;
    u8 pad_27[5];
} unk_func_002B5440_0;

typedef struct {
    u8 pad_00[0x24];
    unk_func_002B5440_0 *unk_24[7];
} unk_func_002B5440_1;

typedef struct {
    u8 pad_00;
    u8 unk_01;
    u8 pad_02[0xA];
    s32 unk_0C;
    unk_func_002B5440_1 *unk_10, *unk_14, *unk_18;
} unk_func_002B5440_2;

typedef struct {
    u8 pad_00[2];
    s16 unk_02;
} unk_func_002B5440_3;

typedef struct {
    u8 pad_00[0x384];
    s32 unk_384[2];
    s32 unk_38C[2];
    s32 unk_394;
    unk_func_002B5440_2 unk_398[1];
    u8 pad_3B4[0x3BA4 - 0x3B4];
    unk_func_002B5440_3 unk_3BA4[1];
    u8 pad_3BA8[0x5828 - 0x3BA8];
    u8 unk_5828[2];
    u8 unk_582A[2];
    u8 unk_582C;
    u8 pad_582D[0x6110 - 0x582D];
    s32 unk_6110;
} unk_func_002B5440_4;

extern void *func_002B4230(s32, s32);
extern void func_002B44E0(s64);
extern void func_002B5DC0(unk_func_002B5440_0 *, void *, s32, s32, s32, s32, s32, s32, s32);
extern void func_002BD450(s32, s32, void *, void *);
extern void func_002BD710(s32, s32, void *, void *);
extern void *memcpy(void *, const void *, u32);
extern void *memset(void *, s32, u32);
extern void *(*D_0035F644)(s32);
extern void *(*D_0035F648)(s32);
extern void (*D_0035F64C)(void *);
extern unk_func_002B5440_4 D_007B2370;
extern u32 D_007B2420[];
extern s32 D_007B2428[], D_007B26F4[], D_007B26FC[], D_007B2704[], D_007B8480[];
extern u8 D_007B7B98[], D_007B7B9A[], D_007B7B9C[];

static inline unk_func_002B5440_1 *func_002B5440_1(s32 arg0) {
    unk_func_002B5440_1 **temp;

    switch (arg0) {
    case 0xDE0:
        temp = &D_007B2370.unk_398[D_007B26F4[D_007B8480[0]]].unk_10;
        break;
    case 0xDE1:
        temp = &D_007B2370.unk_398[D_007B26FC[D_007B8480[0]]].unk_14;
        break;
    case 0x8513:
        temp = &D_007B2370.unk_398[D_007B26FC[0]].unk_18;
        break;
    default:
        return NULL;
    }
    if (*temp == NULL) {
        *temp = D_0035F644(0x50);
        memset(*temp, 0, 0x50);
    }
    return *temp;
}

#define FUNC_002B5440_2(g, idx) do { \
    unk_func_002B5440_2 *temp15 = &(g)->unk_398[idx]; \
    if (temp15->unk_01 != 0) { \
        s32 temp16 = temp15->unk_0C; \
        s64 temp17 = (s64)((u64)(*(s16 *)((u8 *)(g) + temp16 * 4 + 0x3BA6)) << 48) >> 53; \
        if (func_002B4230(temp16, -1)) { \
            func_002B44E0(temp17); \
        } \
    } \
    temp15->unk_01 = 0; \
} while (0)

void func_002B5440(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,
                   s32 arg5, s32 arg6, s32 arg7, void *arg8) {
    s32 temp0 = arg0;
    s32 temp1;
    s32 temp2;
    s32 temp3;
    unk_func_002B5440_1 *temp4;
    unk_func_002B5440_0 *temp5;

    switch (arg6) {
    case 0x80E4:
        temp1 = 0x80E4;
        break;
    case 0x80E5:
    case 0x1900:
        temp1 = 0x80E5;
        break;
    case 0x2A10:
    case 0x8055:
    case 0x804F:
    case 0x8050:
    case 0x8056:
    case 0x8057:
        temp1 = 0x8057;
        break;
    case 0x1909:
    case 0x1903:
    case 0x1904:
    case 0x1905:
    case 0x1907:
        temp1 = 0x8051;
        break;
    case 0x1906:
    case 0x1908:
    case 0x80E0:
    case 0x80E1:
    case 0x190A:
        temp1 = 0x8058;
        break;
    default:
        temp1 = 0x8051;
        break;
    }
    temp2 = arg3 - arg5 * 2;
    temp3 = arg4 - arg5 * 2;

    switch (arg0) {
    case 0xDE0:
        if (arg4 != 1) {
            return;
        }
        break;
    case 0xDE1:
        break;
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A:
        temp0 = 0x8513;
        if (temp1 == 0x8051) {
            temp1 = 0x8058;
        }
        break;
    default:
        return;
    }
    temp4 = func_002B5440_1(temp0);
    if (arg1 >= 7) {
        temp5 = NULL;
    } else if (temp4 == NULL) {
        temp5 = NULL;
    } else {
        unk_func_002B5440_0 **temp6 =
            (unk_func_002B5440_0 **)((u8 *)temp4->unk_24 + arg1 * 4);
        if (*temp6 == NULL) {
            *temp6 = D_0035F644(0x2C);
            memset(*temp6, 0, 0x2C);
            (*temp6)->unk_00 = temp0;
        }
        temp5 = *temp6;
    }
    if (temp5 == NULL) {
        return;
    }
    temp5->unk_04 = arg2;
    temp5->unk_10 = temp1;
    temp5->unk_08 = temp2;
    temp5->unk_0C = temp3;
    temp5->unk_00 = temp0;
    temp5->unk_25 = 0;
    if (arg8 != NULL) {
        s32 temp7 = 0;
        u32 temp8;

        if (temp0 == 0x8513) {
            temp7 = (arg0 - 0x8000 - 0x515) * arg4;
        }
        if (D_007B2428[0] != 0 && temp0 != 0x8513) {
            temp5->unk_14 = arg8;
            if (D_007B2428[0] == 2) {
                temp5->unk_26 = 1;
            } else {
                temp5->unk_26 = 0;
            }
        } else {
            func_002B5DC0(temp5, arg8, 0, temp7, arg3, arg4, arg5, arg6, arg7);
            temp5->unk_26 = 0;
        }
        temp8 = D_007B2420[0];
        if (temp8 != 0 && temp0 != 0x8513) {
            if (temp5->unk_10 == 0x80E5) {
                if (temp8 >= 3) {
                    if (temp8 == 4) {
                        if (temp5->unk_08 >= 0x80 && temp5->unk_0C >= 0x40) {
                            temp5->unk_25 = 1;
                        }
                    } else if (temp5->unk_08 >= 2 && temp5->unk_0C >= 2) {
                        temp5->unk_25 = 1;
                    }
                } else {
                    if (temp8 == 2) {
                        if (temp5->unk_08 >= 0x80 && temp5->unk_0C >= 0x40) {
                            temp5->unk_25 = 1;
                        }
                    } else if (temp5->unk_08 >= 2 && temp5->unk_0C >= 2) {
                        temp5->unk_25 = 1;
                    }
                    if (temp5->unk_25 == 1) {
                        void *temp10 = temp5->unk_14;
                        temp5->unk_14 = D_0035F648((temp5->unk_08 * temp5->unk_0C));
                        func_002BD450(temp5->unk_08, temp5->unk_0C, temp10, temp5->unk_14);
                        if (D_007B2428[0] == 0) {
                            D_0035F64C(temp10);
                        } else {
                            memcpy(temp10, temp5->unk_14, (temp5->unk_08 * temp5->unk_0C));
                            D_0035F64C(temp5->unk_14);
                            temp5->unk_14 = temp10;
                        }
                    }
                }
            } else if (temp5->unk_10 == 0x80E4) {
                if (temp8 >= 3) {
                    if (temp8 == 4) {
                        if (temp5->unk_08 >= 0x80 && temp5->unk_0C >= 0x80) {
                            temp5->unk_25 = 1;
                        }
                    } else if (temp5->unk_08 >= 2 && temp5->unk_0C >= 4) {
                        temp5->unk_25 = 1;
                    }
                } else {
                    if (temp8 == 2) {
                        if (temp5->unk_08 >= 0x80 && temp5->unk_0C >= 0x80) {
                            temp5->unk_25 = 1;
                        }
                    } else if (temp5->unk_08 >= 2 && temp5->unk_0C >= 4) {
                        temp5->unk_25 = 1;
                    }
                    if (temp5->unk_25 == 1) {
                        void *temp10 = temp5->unk_14;
                        temp5->unk_14 = D_0035F648((temp5->unk_08 * temp5->unk_0C) >> 1);
                        func_002BD710(temp5->unk_08, temp5->unk_0C, temp10, temp5->unk_14);
                        if (D_007B2428[0] == 0) {
                            D_0035F64C(temp10);
                        } else {
                            memcpy(temp10, temp5->unk_14, (temp5->unk_08 * temp5->unk_0C) >> 1);
                            D_0035F64C(temp5->unk_14);
                            temp5->unk_14 = temp10;
                        }
                    }
                }
            }
        }
    }
    switch (temp0) {
    case 0xDE0:
        D_007B2370.unk_5828[D_007B2370.unk_6110] = 1;
        FUNC_002B5440_2(&D_007B2370, D_007B2370.unk_384[D_007B2370.unk_6110]);
        break;
    case 0xDE1:
        D_007B2370.unk_582A[D_007B2370.unk_6110] = 1;
        FUNC_002B5440_2(&D_007B2370, D_007B2370.unk_38C[D_007B2370.unk_6110]);
        break;
    case 0x8513:
        D_007B2370.unk_582C = 1;
        FUNC_002B5440_2(&D_007B2370, D_007B2370.unk_394);
        break;
    }
}
