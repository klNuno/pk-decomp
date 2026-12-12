/* profile: o0_p */
#include "common.h"

typedef struct unk_func_0019D570_0 {
    u64 unk_00;
    u64 unk_08;
} unk_func_0019D570_0;

typedef struct unk_func_0019D570_1 {
    u8 pad_00[0x78];
    s32 unk_78[16];
} unk_func_0019D570_1;

s16 func_00129FE0(s16);
s16 func_0012A1B0(s16, unk_func_0019D570_0 *);
s16 func_0012A640(s16);
s32 func_0019D250(void);
extern unk_func_0019D570_1 D_005AB790;
extern s32 D_005AB7F8[];
extern s16 D_005AB7FC[];
extern s32 D_005AB800[];
extern s32 D_005AB808[];
extern s32 D_005AB848[];
extern unk_func_0019D570_0 D_005AB858 __attribute__((aligned(8)));
extern u32 D_005AB878[];

void func_0019D570(void) {
    unk_func_0019D570_0 sp20;
    u32 i;

    func_00129FE0(D_005AB7FC[0]);
    func_0012A640(D_005AB7FC[0]);
    func_0012A1B0(D_005AB7FC[0], &sp20);
    D_005AB858 = sp20;
    D_005AB800[0] = (s32)(sp20.unk_00 / D_005AB878[0]);
    D_005AB848[0] = func_0019D250();
    D_005AB7F8[0] = 1;
    D_005AB808[0] = 1;
    for (i = 1; i < 16; i++) {
        D_005AB790.unk_78[i] = 0;
    }
}
