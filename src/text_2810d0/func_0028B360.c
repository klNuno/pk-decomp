#include "common.h"

typedef struct unk_func_0028B360_0 {
    u64 unk_00 : 1;
    u64 pad_00 : 63;
    u64 unk_08;
    u64 unk_10;
    u64 unk_18;
    u64 unk_20;
} unk_func_0028B360_0;

typedef struct unk_func_0028B360_1 {
    unk_func_0028B360_0 unk_00;
    unk_func_0028B360_0 unk_28;
    u8 pad_50[0x170];
    u8 unk_1C0[1];
} unk_func_0028B360_1;

typedef struct unk_func_0028B360_2 {
    u64 unk_00;
} unk_func_0028B360_2;

void func_00322E80();
extern unk_func_0028B360_2 D_007B0730[];
extern unk_func_0028B360_2 D_007B0738[];
extern unk_func_0028B360_2 D_007B0740[];
extern unk_func_0028B360_2 D_007B0748[];
extern s32 D_007B2370[];

#define GS_PMODE (*(volatile u64 *)0x12000000)
#define GS_SMODE2 (*(volatile u64 *)0x12000020)
#define GS_DISPFB1 (*(volatile u64 *)0x12000070)
#define GS_DISPLAY1 (*(volatile u64 *)0x12000080)
#define GS_DISPFB2 (*(volatile u64 *)0x12000090)
#define GS_DISPLAY2 (*(volatile u64 *)0x120000A0)
#define GS_BGCOLOR (*(volatile u64 *)0x120000E0)

void func_0028B360(unk_func_0028B360_1 *arg0, s32 arg1) {
    if (arg1 & 1) {
        if (D_007B2370[0] & 0x10000) {
            arg0->unk_28.unk_00 = 1;
        } else {
            arg0->unk_28.unk_00 = 0;
        }
        GS_PMODE = *(u64 *)&arg0->unk_28;
        GS_SMODE2 = arg0->unk_28.unk_08;
        GS_DISPFB2 = arg0->unk_28.unk_10;
        GS_DISPLAY2 = arg0->unk_28.unk_18;
        GS_BGCOLOR = arg0->unk_28.unk_20;
        GS_PMODE = *(u64 *)&arg0->unk_28;
        GS_SMODE2 = arg0->unk_28.unk_08;
        GS_DISPFB1 = arg0->unk_28.unk_10;
        GS_DISPLAY1 = arg0->unk_28.unk_18;
        GS_BGCOLOR = arg0->unk_28.unk_20;
        *(volatile u64 *)0x12000070 = *(u64 *)(u32)D_007B0738;
        *(volatile u64 *)0x12000080 = *(u64 *)(u32)D_007B0748;
        func_00322E80((u8 *)arg0 + 0x50);
    } else {
        if (D_007B2370[0] & 0x10000) {
            arg0->unk_00.unk_00 = 1;
        } else {
            arg0->unk_00.unk_00 = 0;
        }
        GS_PMODE = *(u64 *)&arg0->unk_00;
        GS_SMODE2 = arg0->unk_00.unk_08;
        GS_DISPFB1 = arg0->unk_00.unk_10;
        GS_DISPLAY1 = arg0->unk_00.unk_18;
        GS_BGCOLOR = arg0->unk_00.unk_20;
        GS_PMODE = *(u64 *)&arg0->unk_00;
        GS_SMODE2 = arg0->unk_00.unk_08;
        GS_DISPFB2 = arg0->unk_00.unk_10;
        GS_DISPLAY2 = arg0->unk_00.unk_18;
        GS_BGCOLOR = arg0->unk_00.unk_20;
        *(volatile u64 *)0x12000070 = *(u64 *)(u32)D_007B0730;
        *(volatile u64 *)0x12000080 = *(u64 *)(u32)D_007B0740;
        func_00322E80(arg0->unk_1C0);
    }
}
