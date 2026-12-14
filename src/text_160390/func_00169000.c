#include "common.h"

extern f32 D_0035F464;
extern f32 D_0035F468;
extern f32 D_0035F46C;
extern f32 D_0035F470;
extern f32 D_0035F474;
extern f32 D_0035F478;
extern f32 D_0035F47C;
extern u8 D_0035F480;
extern s8 D_0035FB3C;
extern s8 D_0035FB40;
extern f32 D_0035FB44;
extern volatile f32 D_0035FB48;
extern f32 D_0035FB4C;
extern f32 D_0035FB54;
extern s32 D_0035FB58;
extern f32 D_0035FB5C;
extern volatile f32 D_0036A1E0[];
extern volatile f32 D_0036A1E4[];
extern volatile f32 D_0036A1E8[];
extern volatile s32 D_0036A1F0[];
extern volatile f32 D_0036A1F4[];
extern volatile f32 D_0036A1F8[];
extern volatile f32 D_0036A200[];
extern volatile f32 D_0036A204[];
extern volatile f32 D_0036A208[];
extern volatile s32 D_0036A210[];
extern volatile f32 D_0036A214[];
extern volatile f32 D_0036A218[];
extern volatile f32 D_0036A220[];
extern volatile f32 D_0036A224[];
extern volatile f32 D_0036A228[];
extern volatile f32 D_0036A230[];
extern volatile f32 D_0036A234[];
extern volatile f32 D_0036A238[];
extern volatile f32 D_0036A240[];
extern volatile f32 D_0036A244[];
extern volatile f32 D_0036A248[];
extern volatile f32 D_0036A250[];

f32 func_00114D70(f32);
f32 func_00115E30(f32, f32);

void func_00169000(void) {
    s32 i;

    D_0035FB54 = 3.0f * func_00115E30(2.0f, 23.0f);
    if (D_0035F480) {
        for (i = 0; i < 64; i++) {
            D_0036A250[i] = 2.0f * func_00114D70(0.09817477f * i);
        }
    }
    D_0035FB58 = 32;
    D_0036A230[0] = -0.6f;
    D_0036A240[0] = 0.0f;
    D_0035F480 = 0;
    D_0036A234[0] = -0.3f;
    D_0036A248[0] = 0.0f;
    D_0035FB4C = 0.0f;
    D_0036A238[0] = -0.4f;
    D_0036A1E4[0] = 0.0f;
    D_0035F464 = 0.7f;
    D_0036A244[0] = 1.0f;
    D_0036A1E0[0] = 1.0f;
    D_0035F468 = 1.4f;
    D_0036A1E8[0] = 0.0f;
    D_0035F46C = -5.0f;
    D_0036A210[0] = 1;
    D_0035F470 = 7.0f;
    D_0036A1F0[0] = 1;
    D_0035FB5C = 0.0f;
    D_0036A214[0] = 0.0f;
    D_0035FB48 = 0.0f;
    D_0036A218[0] = 0.0f;
    D_0035FB44 = 10.0f;
    D_0036A220[0] = 0.0f;
    D_0035F474 = 1.0f;
    D_0036A224[0] = 0.0f;
    D_0035F478 = 1.0f;
    D_0036A228[0] = 0.0f;
    D_0035F47C = 1.0f;
    D_0036A1F4[0] = 0.0f;
    D_0035FB40 = 0;
    D_0036A1F8[0] = 0.0f;
    D_0035FB3C = 0;
    D_0036A200[0] = 0.0f;
    D_0036A204[0] = 0.0f;
    D_0036A208[0] = 0.0f;
}
