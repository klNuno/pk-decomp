/* profile: o0_301 */
#include "common.h"

typedef struct unk_fn_s32ObjectTypeAnimationX_0 {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
} unk_fn_s32ObjectTypeAnimationX_0;

void fn_bObjectTypeAnimationPosition();
s32 fptosi(f32);

s32 fn_s32ObjectTypeAnimationX(s32 arg0) {
    unk_fn_s32ObjectTypeAnimationX_0 temp;

    temp.unk_00 = 0.0f;
    fn_bObjectTypeAnimationPosition(arg0, -1, &temp);
    return fptosi(65536.0f * temp.unk_00);
}
