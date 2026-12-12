/* profile: o0_301_p */
#include "func_00215370.h"

void func_001EDBB0(s32, s32);

typedef struct {
    u8 pad_00[4];
    u32 flags;
    Entry entries[6];
} Group;

extern Vec D_00605370;
s32 func_00208CC0(s32);
void fn_vGetUltraOperatorPerso(s32, s32, s32 *);
Group *func_001F19D0(s32);
s32 func_00161F70(s32, s32);
s32 func_00161FF0(s32);
u16 func_00162300(s32);
f32 func_00162310(s32);
Vec *func_00162320(s32);

#define ENTRY_CASE(i) case i: entry = &group->entries[i]; break

s32 *func_00215410(s32 arg0, s32 *arg1, Result *result) {
    Entry *entry;
    Group *group;
    u16 bits;
    u32 flags;
    s32 op;
    s32 object;

    op = arg1[-2];
    group = NULL;
    entry = NULL;
    bits = 0;
    fn_vGetUltraOperatorPerso(func_00208CC0(op), arg0, &object);
    group = func_001F19D0(object);
    switch (op) {
    case 0x106:
        flags = group->flags;
        if ((flags & 0x10000) == 0x10000) {
            entry = &group->entries[3];
            bits |= func_00215370(entry);
        }
        if ((flags & 0x1) == 0x1) {
            entry = &group->entries[1];
            bits |= func_00215370(entry);
        }
        if ((flags & 0x4) == 0x4) {
            entry = &group->entries[2];
            bits |= func_00215370(entry);
        }
        if ((flags & 0x40) == 0x40) {
            entry = &group->entries[4];
            bits |= func_00215370(entry);
        }
        if ((flags & 0x10) == 0x10) {
            entry = &group->entries[5];
            bits |= func_00215370(entry);
        }
        if (flags == 0) {
            entry = &group->entries[0];
            bits |= func_00215370(entry);
        }
        result->value.i = bits;
        result->type = 0x1A;
        return arg1;
    case 0x107: {
        s32 index;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        index = result->value.i;
        switch (index) {
        default:
            result->value.i = 0;
            result->type = 0x1A;
            return arg1;
        ENTRY_CASE(0);
        ENTRY_CASE(1);
        ENTRY_CASE(2);
        ENTRY_CASE(3);
        ENTRY_CASE(4);
        ENTRY_CASE(5);
        }
        result->value.i = func_00215370(entry);
        result->type = 0x1A;
        return arg1;
    }
    case 0x102: {
        Vec zero = D_00605370;
        s32 index;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        index = result->value.i;
        switch (index) {
        default:
            result->value.v.words[0] = ((u32 *)&zero.words)[0];
            result->value.v.words[1] = ((u32 *)&zero.words)[1];
            result->value.v.words[2] = ((u32 *)&zero.words)[2];
            result->type = 0x15;
            return arg1;
        ENTRY_CASE(0);
        ENTRY_CASE(1);
        ENTRY_CASE(2);
        ENTRY_CASE(3);
        ENTRY_CASE(4);
        ENTRY_CASE(5);
        }
        result->value.v.words[0] = ((u32 *)&entry->vector.words)[0];
        result->value.v.words[1] = ((u32 *)&entry->vector.words)[1];
        result->value.v.words[2] = ((u32 *)&entry->vector.words)[2];
        result->type = 0x15;
        return arg1;
    }
    case 0x103: {
        Vec *out = &result->value.v;
        Entry *second = &group->entries[1];

        result->type = 0x15;
        if (func_00161F70(second->unk_20, 2)) {
            *out = second->vector;
        } else {
            out->z = out->y = out->x = 0.0f;
        }
        return arg1;
    }
    case 0x101: {
        Entry *first = &group->entries[0];

        result->value.v.words[0] = ((u32 *)&first->vector.words)[0];
        result->value.v.words[1] = ((u32 *)&first->vector.words)[1];
        result->value.v.words[2] = ((u32 *)&first->vector.words)[2];
        result->type = 0x15;
        return arg1;
    }
    case 0x105: {
        s32 index;

        arg1 = fn_p_stEvalTree(arg0, arg1, result);
        index = result->value.i;
        switch (index) {
        default:
            result->value.f = 0.0f;
            result->type = 8;
            return arg1;
        ENTRY_CASE(0);
        ENTRY_CASE(1);
        ENTRY_CASE(2);
        ENTRY_CASE(3);
        ENTRY_CASE(4);
        ENTRY_CASE(5);
        }
        result->value.f = entry->unk_00;
        result->type = 8;
        return arg1;
    }
    case 0x104: {
        Entry *first = &group->entries[0];

        result->value.f = 1.0f;
        result->type = 8;
        result->value.f = first->unk_00;
        result->type = 8;
        return arg1;
    }
    case 0x108: {
        Entry *first;
        Vec zero;
        s32 id;

        zero.z = zero.y = zero.x = 0.0f;
        first = &group->entries[0];
        id = func_00161FF0(first->unk_20);
        if (id != 0 && id != -1) {
            result->value.v.words[0] = func_00162320(id)->words[0];
            result->value.v.words[1] = func_00162320(id)->words[1];
            result->value.v.words[2] = func_00162320(id)->words[2];
            result->type = 0x15;
        } else {
            result->value.v.words[0] = ((u32 *)&zero.words)[0];
            result->value.v.words[1] = ((u32 *)&zero.words)[1];
            result->value.v.words[2] = ((u32 *)&zero.words)[2];
            result->type = 0x15;
        }
        return arg1;
    }
    case 0x109: {
        Entry *first;
        f32 zero;
        s32 id;

        zero = 0.0f;
        first = &group->entries[0];
        id = func_00161FF0(first->unk_20);
        if (id != 0 && id != -1) {
            result->value.f = func_00162310(id);
            result->type = 8;
        } else {
            result->value.f = zero;
            result->type = 8;
        }
        return arg1;
    }
    case 0x10A: {
        Entry *first;
        s64 zero;
        s32 id;

        zero = 0;
        first = &group->entries[0];
        id = func_00161FF0(first->unk_20);
        if (id != 0 && id != -1) {
            result->value.i = func_00162300(id);
            result->type = 6;
        } else {
            result->value.i = zero;
            result->type = 6;
        }
        return arg1;
    }
    default:
        func_001EDBB0(0x27, 0);
        return arg1;
    }
}
