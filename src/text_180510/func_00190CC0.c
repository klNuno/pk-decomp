#include "func_0018F370.h"

typedef struct {
    u8 pad_00[0x10];
    u32 unk_10;
    u8 pad_14[0x1CC];
    f32 unk_1E0;
} unk_func_00190CC0;

void func_001863F0(void *);
void func_00285800(s32, s32, s32, u32);
void func_00285940(s32, s32, s32, u32);
void func_00285C60(s32, s32, s32);
void func_00285CF0(s32, s32, s32, u32);

extern s8 D_0035FAD0;
extern s8 D_0035FAD4;
extern f32 D_0035FAE0;
extern unk_func_00190CC0 *D_0035FB04;
extern s32 D_0035FB74;
extern s32 D_0035FD60;
extern s32 D_0035FD70;
extern s32 D_0035FE6C;
extern s32 D_0035FE70;
extern u32 D_0035FE74;
extern void *D_0035FE78;
extern s32 D_0035FE7C;
extern s32 D_0035FE80;
extern s32 D_0035FE84;
extern s32 D_0035FE88;
extern u8 D_0051C280[];
extern u8 D_00533A00[];
extern u8 D_0054B180[];

void func_00190CC0(void) {
    s32 count;
    s32 saved;

    if (D_0035FE70 && D_0035FE80) {
        count = D_0035FE80 * 6;
        D_0035FB04->unk_10 &= ~8;
        D_0035FB04->unk_1E0 = 0.2f;
        D_0035FAD4 = 1;
        D_0035FD60 = 1;
        saved = D_0035FD70;
        D_0035FAE0 = 0.0f;
        D_0035FAD0 = 0;
        D_0035FB74 = 0;
        D_0035FD70 = D_0035FE6C;
        func_001863F0(D_0035FE78);
        D_0035FD70 = saved;
        D_0035FD60 = 0;
        D_0035FB04->unk_1E0 = 1.0f;
        if ((D_007B2440[0] & 0x600) != 0x200) {
            *D_007B8F54[0] |= 0x200;
            *D_007B8F54[0] &= ~0x100;
        }
        D_007B2438[0] = 0;
        D_007B2440[0] = 0x341;
        D_007B24E4[0] &= ~0x400;
        D_007B2414[0] = 3;
        D_007B243C[0] = 1;
        func_00285CF0(count, 0x1406, -2,
                      ((u32)((D_00533A00 + D_0035FE88 * 0xBB90) + (D_0035FE74 >> 1) * 0x30) | 0x30000000) & 0xCFFFFFFF);
        func_00285940(count, 0x1406, -2,
                      ((u32)((D_0051C280 + D_0035FE88 * 0xBB90) + (D_0035FE74 >> 1) * 0x30) | 0x30000000) & 0xCFFFFFFF);
        func_00285800(count, 0x1406, -2,
                      ((u32)((D_0054B180 + D_0035FE88 * 0x2EE00) + D_0035FE74 * 0x60) | 0x30000000) & 0xCFFFFFFF);
        func_00285C60(4, 0, count);
        D_0035FE84 += D_0035FE80;
        set_depth_mode();
        D_0035FAD4 = 0;
        if (D_007B2440[0] & 0x600) {
            *D_007B8F54[0] &= ~0x200;
            *D_007B8F54[0] &= ~0x100;
        }
        D_007B2440[0] = 0;
        D_007B2438[0] = 0;
    }
    D_0035FE80 = 0;
    D_0035FE7C = 0;
    D_0035FE78 = NULL;
    D_0035FE74 = 0;
    D_0035FE70 = 0;
    D_0035FE6C = 0;
}
