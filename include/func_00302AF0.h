#ifndef FUNC_00302AF0_H
#define FUNC_00302AF0_H

#include "common.h"

class unk_func_003044A0_0 {
public:
    s32 unk_00;
    virtual void unk_vf08();
    virtual void unk_vf0C(void *, s32, s32);
};

class unk_func_00302CC0_0 {
public:
    virtual unk_func_00302CC0_0 *unk_vf08();
    virtual void unk_vf0C(unk_func_003044A0_0 *);
};

extern "C" {
void func_003044A0(unk_func_003044A0_0 *, s32 *);
void *func_00302AF0(s32 *, unk_func_003044A0_0 &);
unk_func_00302CC0_0 *func_00302CC0(s32 *, unk_func_003044A0_0 *);
}

#endif
