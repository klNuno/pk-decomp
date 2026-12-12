/* profile: o0_301_p */
#include "eval.h"

u8 fn_ucGetProcedureUltraOperator(s32);
void fn_vGetUltraOperatorPerso(u8, s32, s32 *);
void **HIE_fn_hGetSuperObjectObject(s32);
s32 func_0019C730(void *);
s32 func_001ACF40(s32, u16);
void func_0019A2C0(s32, s32);
s32 func_001C2550(s32);
void func_001AE100(s32, f32);
void func_001C54F0(s32);
s32 func_0019B200(s32);
void func_0019B1B0(void *, s32);
void func_0019A290(s32, s32);

s32 *func_0023D660(s32 arg0, s32 *arg1) {
    Result input;
    f32 value;
    s32 subject;
    s32 flags;
    s32 op;
    s32 target;
    u8 useTarget;

    op = arg1[-2];
    useTarget = 0;
    target = 0;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(op), arg0, &subject);
    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    switch (op) {
    case 18:
    case 19: {
        s32 group;
        u16 index;

        if (op == 18) {
            index = input.value.signedHalf;
        } else {
            index = input.value.signedHalf;
        }
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        group = func_0019C730(*HIE_fn_hGetSuperObjectObject(subject));
        if (!group) {
            break;
        }
        subject = func_001ACF40(group, index);
        if (!subject) {
            break;
        }
        func_0019A2C0(subject, func_001C2550(subject) | 0x10000);
        /* fall through */
    }
    case 12:
        value = input.type == 8 ? input.value.f : (f32)input.value.i;
        if (value < 0.0f) {
            value = 0.0f;
        } else if (value > 255.0f) {
            value = 255.0f;
        }
        func_001AE100(subject, value);
        if (op == 12) {
            func_001C54F0(subject);
        }
        break;
    case 16:
    case 17: {
        s32 group;
        u16 index;

        if (op == 16) {
            index = input.value.signedHalf;
        } else {
            index = input.value.signedHalf;
        }
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        group = func_0019C730(*HIE_fn_hGetSuperObjectObject(subject));
        if (!group) {
            break;
        }
        target = func_001ACF40(group, index);
        if (!target) {
            break;
        }
        useTarget = 1;
        /* fall through */
    }
    case 11: {
        s32 enabled;

        flags = func_0019B200(subject);
        enabled = input.value.i;
        if (enabled) {
            flags &= ~8;
        } else {
            flags |= 8;
            if (useTarget) {
                func_0019A2C0(target, func_001C2550(target) & ~0x10000);
            }
        }
        if (!useTarget) {
            func_0019B1B0(*HIE_fn_hGetSuperObjectObject(subject), flags);
            func_0019A290(subject, flags);
        } else {
            func_0019A290(target, flags);
        }
        break;
    }
    }
    return arg1;
}
