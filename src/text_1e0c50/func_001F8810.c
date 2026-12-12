/* profile: o0 */
#include "func_0024D860.h"

f32 func_001F8810(unk_func_0024D860_1 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, s32 arg5) {
    f32 r = 0.0f;

    if (arg5 == 1) {
        if (arg0->unk_74 & 1) {
            r = *arg3;
        } else {
            r = *arg2;
        }
    } else if (arg5 == -1) {
        r = *arg1;
    } else if (arg0->unk_75 & 2) {
        r = *arg4;
    } else {
        r = *arg2;
    }
    return r;
}
