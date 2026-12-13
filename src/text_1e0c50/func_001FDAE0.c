/* profile: o0_301_p */
#include "func_001FDAE0.h"

extern f32 D_005AD8BC[], D_005AD8C4[];

f32 func_00151360(f32);
f32 func_001E60E0(f32);

s32 func_001FDAE0(unk_func_001F62F0_4 *state, unk_func_001FF6A0_5 *out) {
    unk_func_001FF6A0_5 v;

    func_001B5760(state->unk_08, D_005AD8BC[0], &v.unk_00);
    if (func_001E60E0(func_00151360(v.unk_00.unk_08) +
            (func_00151360(v.unk_00.unk_00) + func_00151360(v.unk_00.unk_04))) > D_005AD8C4[0]) {
        if (out) {
            out->unk_00_words[0] = ((const s32 *)v.unk_00_words)[0];
            out->unk_00_words[1] = ((const s32 *)v.unk_00_words)[1];
            out->unk_00_words[2] = ((const s32 *)v.unk_00_words)[2];
        }
        return 1;
    }
    if (out) {
        out->unk_00.unk_08 = out->unk_00.unk_04 = out->unk_00.unk_00 = 0.0f;
    }
    return 0;
}
