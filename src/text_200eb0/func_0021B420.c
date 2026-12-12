/* profile: o0_301_p */
#include "eval.h"

typedef struct {
    u8 pad_00[4];
    s32 unk_04;
} unk_func_0021B420_0;

s32 func_00208CC0(s32);
void fn_vGetUltraOperatorPerso(s32, s32, s32 *);
s32 func_001979C0(s32);
void func_00155EC0(s32, Vec *);
void func_00155810(Vec *, s32, Vec *);
s32 fn_h_StandardGameGetSuperObject(s32);
f32 func_001F1770(Vec *);
f32 func_001F1A60(f32, f32, f32);
f32 func_001F1900(f32, f32);
f32 func_001F13F0(s32, s32);
f32 func_001F1630(s32, s32, u8);

s32 *func_0021B420(s32 arg0, s32 *arg1, Result *result) {
    Vec position;
    Vec a;
    Vec b;
    f32 value;
    s32 subject;
    u8 mask;
    s32 op;

    op = arg1[-2];
    value = 0.0f;
    fn_vGetUltraOperatorPerso(func_00208CC0(op), arg0, &subject);
    switch (op) {
    case 0:
        func_00155EC0(func_001979C0(subject), &position);
        result->value.v.words[0] = ((Vec *)&position)->words[0];
        result->value.v.words[1] = ((Vec *)&position)->words[1];
        result->value.v.words[2] = ((Vec *)&position)->words[2];
        result->type = 0x15;
        return arg1;
    case 2: {
        s32 target;
        f32 direction;
        f32 heading;
        f32 angle;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        target = fn_h_StandardGameGetSuperObject(((unk_func_0021B420_0 *)result->value.object)->unk_04);
        a.x = 0.0f;
        a.y = -1.0f;
        a.z = 0.0f;
        func_00155810(&a, func_001979C0(subject), &a);
        heading = func_001F1770(&a);
        heading = func_001F1A60(0.0f, 6.2831855f, heading);
        func_00155EC0(func_001979C0(subject), &a);
        func_00155EC0(func_001979C0(target), &b);
        b.x -= a.x;
        b.y -= a.y;
        b.z -= a.z;
        direction = func_001F1770(&b);
        direction = func_001F1A60(0.0f, 6.2831855f, direction);
        angle = 57.29578f * func_001F1900(heading, direction);
        result->value.f = angle;
        result->type = 8;
        return arg1;
    }
    case 19:
        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        value = func_001F13F0(subject, result->value.i);
        result->value.f = value;
        result->type = 8;
        return arg1;
    default: {
        s32 target;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        target = fn_h_StandardGameGetSuperObject(((unk_func_0021B420_0 *)result->value.object)->unk_04);
        switch (op) {
        case 4:
            mask = 0x1;
            break;
        case 5:
            mask = 0x2;
            break;
        case 6:
            mask = 0x4;
            break;
        case 7:
            mask = 0x3;
            break;
        case 8:
            mask = 0x5;
            break;
        case 9:
            mask = 0x6;
            break;
        case 11:
            mask = 0x81;
            break;
        case 12:
            mask = 0x82;
            break;
        case 13:
            mask = 0x84;
            break;
        case 14:
            mask = 0x83;
            break;
        case 15:
            mask = 0x85;
            break;
        case 16:
            mask = 0x86;
            break;
        default:
            mask = 0;
            break;
        }
        value = func_001F1630(subject, target, mask);
        result->value.f = value;
        result->type = 8;
        return arg1;
    }
    }
}
