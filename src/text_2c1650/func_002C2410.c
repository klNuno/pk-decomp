/* profile: opt_300_ffs */
#include "common.h"

typedef struct {
    u8 unk_00_0 : 3;
    u8 unk_00_3 : 1;
    u8 unk_00_4 : 1;
    u8 unk_00_5 : 3;
} unk_func_002C2410_0;

typedef union {
    __int128 unk_00;
    s32 unk_00_words[4];
} unk_func_002C2410_1;

s32 func_001273A8(f32);
extern unk_func_002C2410_1 D_007B8010;
extern s8 D_007B0900[];
extern unk_func_002C2410_0 D_007B09D2[];
extern s32 D_007B800C[];
extern f32 D_007B8020[], D_007B8024[], D_007B8028[], D_007B802C[];
extern u8 D_007B7B90[];

void func_002C2410(s32 arg0, f32 *arg1) {
    if (arg0 == 0xB66) {
        unk_func_002C2410_1 v;
        f32 a = arg1[0];
        f32 b;
        f32 c;
        s32 *p;
        s32 *q;

        a = (a < 0.0f) ? 0.0f : (a > 1.0f) ? 1.0f : a;
        v.unk_00_words[0] = (s32)(255.0f * a);
        b = arg1[1];
        b = (b < 0.0f) ? 0.0f : (b > 1.0f) ? 1.0f : b;
        p = &v.unk_00_words[1];
        *p = (s32)(255.0f * b);
        c = arg1[2];
        c = (c < 0.0f) ? 0.0f : (c > 1.0f) ? 1.0f : c;
        q = &v.unk_00_words[2];
        *q = (s32)(255.0f * c);
        if (arg0 == 0xB66) {
            D_007B8010 = v;
            D_007B0900[0] = v.unk_00_words[0];
            D_007B09D2[1].unk_00_4 = 1;
            D_007B0900[1] = ((s8 *)p)[0];
            D_007B09D2[1].unk_00_4 = 1;
            D_007B0900[2] = ((s8 *)q)[0];
            D_007B09D2[1].unk_00_4 = 1;
            return;
        }
        switch (arg0) {
        case 0xB65:
            D_007B800C[0] = v.unk_00_words[0];
            break;
        case 0xB62:
            D_007B8020[0] = v.unk_00_words[0];
            break;
        case 0xB63:
            D_007B8024[0] = v.unk_00_words[0];
            break;
        case 0xB64:
            D_007B8028[0] = v.unk_00_words[0];
            break;
        case 0xB61:
            D_007B802C[0] = v.unk_00_words[0];
            break;
        default:
            goto end;
        }
        D_007B7B90[0] = 1;
        return;
    }
    {
        f32 a = arg1[0];
        switch (arg0) {
        case 0xB65:
            D_007B800C[0] = func_001273A8(a);
            break;
        case 0xB62:
            D_007B8020[0] = a;
            break;
        case 0xB63:
            D_007B8024[0] = a;
            break;
        case 0xB64:
            D_007B8028[0] = a;
            break;
        case 0xB61:
            D_007B802C[0] = a;
            break;
        default:
            goto end;
        }
        D_007B7B90[0] = 1;
    }
end:;
}
