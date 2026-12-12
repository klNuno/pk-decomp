/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0x10];
    s32 unk_10;
    f32 unk_14;
} unk_func_0015D4E0_0;

void func_0015CDE0(unk_func_0015D4E0_0 *, f32, f32);
void func_0015D070(unk_func_0015D4E0_0 *, f32);
void func_001765C0(unk_func_0015D4E0_0 *);
extern s8 D_0035F978;
extern s32 D_0035F97C;
extern s8 D_0035F980;
extern f32 D_0035F990;

static inline f32 func_0015D4E0_get(unk_func_0015D4E0_0 *arg0) {
    if (D_0035F978 == 2) {
        if (arg0->unk_10 != D_0035F97C) {
            return 0.0f;
        }
        return arg0->unk_14;
    } else if (D_0035F978 == 1) {
        return 0.0f;
    }
    return 0.0f;
}

static inline void func_0015D4E0_set(unk_func_0015D4E0_0 *arg0) {
    arg0->unk_14 = D_0035F990;
    arg0->unk_10 = D_0035F97C;
    func_001765C0(arg0);
}

void func_0015D4E0(unk_func_0015D4E0_0 *arg0) {
    s8 mode;
    f32 value;

    if (D_0035F980 != 0) {
        mode = D_0035F978;
        value = D_0035F990;
        if (mode == 1) {
            func_0015D070(arg0, value);
            func_0015D4E0_set(arg0);
        } else if (mode == 2) {
            func_0015CDE0(arg0, value, func_0015D4E0_get(arg0));
            func_0015D4E0_set(arg0);
        }
    }
}
