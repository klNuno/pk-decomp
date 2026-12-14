/* profile: o0_301_p */
#include "common.h"

typedef union unk_func_002222A0_1 {
    u32 words[3];
    struct {
        f32 unk_00;
        f32 unk_04;
        f32 unk_08;
    };
} unk_func_002222A0_1;

typedef struct {
    union {
        f32 f;
        s32 i;
        unk_func_002222A0_1 v;
    } value;
    s32 type;
} __attribute__((aligned(16))) unk_func_002222A0_0;

s8 *fn_p_stEvalTree(s32, s8 *, unk_func_002222A0_0 *);
s8 *fn_p_stOperatorGetPerso(s32, s8 *, s32 *);
s32 func_0019D550(f32);
s32 func_001EDCD0(s8 *);
u8 func_001F1C10(unk_func_002222A0_0 *, unk_func_002222A0_0 *);
void func_00221CD0(u8, u8, s32, unk_func_002222A0_0 *);
void func_00222080(s32, s32, u8, u8, s32, unk_func_002222A0_0 *);
void func_00222110(s32, s32, u8, u8, s32, unk_func_002222A0_0 *);
void func_002221A0(u8, unk_func_002222A0_0 *, f32);
void func_00222230(u8, unk_func_002222A0_0 *, f32);

s8 *func_002222A0(s32 arg0, s8 *arg1, unk_func_002222A0_0 *arg2) {
    unk_func_002222A0_1 *dst;
    unk_func_002222A0_1 *src;
    unk_func_002222A0_1 *other;
    u8 comp;
    s32 kind;
    u8 idx2;
    s32 op;
    u8 count;
    u8 idx;
    unk_func_002222A0_0 rhs;
    unk_func_002222A0_0 lhs;
    s32 id;
    s32 perso;
    s32 tmp;
    f32 scalar;
    u8 mode;
    u8 floating;

    id = 0x14;
    idx = 0xFF;
    idx2 = 0;
    comp = 0;
    count = 0;
    perso = arg0;
    op = ((s32 *)arg1)[-2];
    kind = ((u8 *)arg1)[7];
    if (op == 0x1C) {
        count = (s8)func_001EDCD0(arg1) - 1;
    }
    if (kind == 2) {
        tmp = *(s32 *)arg1;
        if (tmp == 14) {
            comp = 1;
        } else if (tmp == 15) {
            comp = 2;
        } else if (tmp == 16) {
            comp = 3;
        }
        if (comp) {
            arg1 += 8;
            kind = ((u8 *)arg1)[7];
        }
    }
    if (kind == 2) {
        if (*(s32 *)arg1 == 0xD) {
            arg1 = fn_p_stOperatorGetPerso(arg0, arg1 + 8, &perso);
            kind = ((u8 *)arg1)[7];
        } else {
            arg1 += 8;
            kind = ((u8 *)arg1)[7];
            if (kind == 2 && *(s32 *)arg1 == 0xD) {
                arg1 = fn_p_stOperatorGetPerso(arg0, arg1 + 8, &perso);
            }
            idx = *arg1;
            arg1 += 8;
            kind = 2;
        }
    }
    if (kind == 11) {
        idx = *arg1;
        arg1 += 8;
    } else if (kind == 9) {
        id = *(s32 *)arg1;
        arg1 += 8;
    } else if (kind == 2) {
        arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        idx2 = ((arg2->type == 8) ? func_0019D550(arg2->value.f) : arg2->value.i);
        kind = 11;
    }
    if (op == 0xC) {
        if (comp) {
            func_00222080(perso, kind, idx, idx2, id, arg2);
            arg1 = fn_p_stEvalTree(arg0, arg1, &rhs);
            func_002221A0(comp, arg2, (rhs.type == 8) ? rhs.value.f : (f32)rhs.value.i);
        } else if (((u8 *)arg1)[7] == 0x29) {
            arg2->type = 0x22;
            arg2->value.i = *(s32 *)arg1;
            arg1 += 8;
        } else {
            arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
        }
    } else if (op == 0x1C) {
        if (count > 0) {
            do {
                arg1 = fn_p_stEvalTree(arg0, arg1, arg2);
                func_00221CD0(idx, idx2, perso, arg2);
                idx2++;
                count--;
            } while (count);
        }
        arg2->value.i = 0;
        arg2->type = 0x14;
        return arg1;
    } else {
        mode = 0;
        func_00222080(perso, kind, idx, idx2, id, &lhs);
        if (op == 0xB || op == 0xA) {
            if (!comp) {
                rhs.value.i = 1;
                rhs.type = 6;
            } else {
                func_00222230(comp, &rhs, 1.0f);
            }
        } else {
            arg1 = fn_p_stEvalTree(arg0, arg1, &rhs);
            if (comp) {
                func_00222230(comp, &rhs, (rhs.type == 8) ? rhs.value.f : (f32)rhs.value.i);
            }
        }
        mode = lhs.type == 0x15;
        if (mode) {
            mode = 2;
            if (rhs.type != 0x15) {
                if (op == 0x16 || op == 0x17 || op == 0x18 || op == 8 || op == 9 || comp) {
                    mode = 1;
                } else {
                    rhs.value.v.unk_08 = rhs.value.v.unk_04 = rhs.value.v.unk_00 = 0.0f;
                }
            }
        } else if (rhs.type == 0x15) {
            rhs.value.f = 0.0f;
            rhs.type = 8;
        }
        if (mode) {
            other = 0;
            scalar = 0.0f;
            dst = &arg2->value.v;
            arg2->type = 0x15;
            src = &lhs.value.v;
            if (mode == 1) {
                scalar = (rhs.type == 8) ? rhs.value.f : (f32)rhs.value.i;
                dst->words[0] = src->words[0];
                    dst->words[1] = src->words[1];
                    dst->words[2] = src->words[2];
            } else {
                other = &rhs.value.v;
            }
            switch (op) {
            case 0x16:
                dst->unk_00 = scalar;
                break;
            case 0x17:
                dst->unk_04 = scalar;
                break;
            case 0x18:
                dst->unk_08 = scalar;
                break;
            case 8:
                if (!comp) {
                    dst->unk_00 = scalar * src->unk_00;
                    dst->unk_04 = scalar * src->unk_04;
                    dst->unk_08 = scalar * src->unk_08;
                } else {
                    dst->words[0] = src->words[0];
                    dst->words[1] = src->words[1];
                    dst->words[2] = src->words[2];
                    switch (comp) {
                    case 1:
                        scalar = other->unk_00;
                        dst->unk_00 = src->unk_00 * scalar;
                        break;
                    case 2:
                        scalar = other->unk_04;
                        dst->unk_04 = src->unk_04 * scalar;
                        break;
                    case 3:
                        scalar = other->unk_08;
                        dst->unk_08 = src->unk_08 * scalar;
                        break;
                    }
                }
                break;
            case 9:
                if (!comp) {
                    dst->unk_00 = src->unk_00 / scalar;
                    dst->unk_04 = src->unk_04 / scalar;
                    dst->unk_08 = src->unk_08 / scalar;
                } else {
                    dst->words[0] = src->words[0];
                    dst->words[1] = src->words[1];
                    dst->words[2] = src->words[2];
                    switch (comp) {
                    case 1:
                        scalar = other->unk_00;
                        dst->unk_00 = src->unk_00 / scalar;
                        break;
                    case 2:
                        scalar = other->unk_04;
                        dst->unk_04 = src->unk_04 / scalar;
                        break;
                    case 3:
                        scalar = other->unk_08;
                        dst->unk_08 = src->unk_08 / scalar;
                        break;
                    }
                }
                break;
            case 6:
            case 10:
                dst->unk_00 = src->unk_00 + other->unk_00;
                dst->unk_04 = src->unk_04 + other->unk_04;
                dst->unk_08 = src->unk_08 + other->unk_08;
                break;
            case 7:
            case 11:
                dst->unk_00 = src->unk_00 - other->unk_00;
                dst->unk_04 = src->unk_04 - other->unk_04;
                dst->unk_08 = src->unk_08 - other->unk_08;
                break;
            default:
                dst->unk_08 = dst->unk_04 = dst->unk_00 = 0.0f;
                break;
            }
        } else {
            floating = func_001F1C10(&rhs, &lhs);
            arg2->value.i = 0;
            arg2->type = 6;
            switch (op) {
            case 6:
            case 10:
                if (floating) {
                    arg2->value.f = lhs.value.f + rhs.value.f;
                    arg2->type = 8;
                } else {
                    arg2->value.i = lhs.value.i + rhs.value.i;
                    arg2->type = 6;
                }
                break;
            case 7:
            case 11:
                if (floating) {
                    arg2->value.f = lhs.value.f - rhs.value.f;
                    arg2->type = 8;
                } else {
                    arg2->value.i = lhs.value.i - rhs.value.i;
                    arg2->type = 6;
                }
                break;
            case 8:
                if (floating) {
                    arg2->value.f = lhs.value.f * rhs.value.f;
                    arg2->type = 8;
                } else {
                    arg2->value.i = lhs.value.i * rhs.value.i;
                    arg2->type = 6;
                }
                break;
            case 9:
                if ((floating && (rhs.value.f > 0.0f ? rhs.value.f : -rhs.value.f) > 1.175495e-38f) ||
                    (!floating && rhs.value.i != 0)) {
                    if (floating) {
                        arg2->value.f = lhs.value.f / rhs.value.f;
                        arg2->type = 8;
                    } else {
                        arg2->value.i = lhs.value.i / rhs.value.i;
                        arg2->type = 6;
                    }
                }
                break;
            }
        }
    }
    func_00222110(perso, kind, idx, idx2, id, arg2);
    arg2->value.i = 0;
    arg2->type = 0x14;
    return arg1;
}
