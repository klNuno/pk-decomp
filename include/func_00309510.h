#ifndef FUNC_00309510_H
#define FUNC_00309510_H

#include "common.h"

class unk_func_00309510_2 {
public:
    virtual void unk_vf08();
    virtual s32 unk_vf0C();
    virtual void unk_vf10(s32, s32);
};

class unk_Q_0 {
public:
    unk_func_00309510_2 *unk_00;
    virtual void unk_vf08();
    virtual u32 unk_vf0C(s32, u32, u32);
    virtual void unk_vf10(s32);
    virtual void unk_vf14();
    virtual void unk_vf18();
    virtual void unk_vf1C();
    virtual void unk_vf20(s32, s32);
};

extern "C" unk_Q_0 *D_0036071C;

struct unk_func_00309510_0;

extern "C" unk_func_00309510_0 *func_00309510(unk_func_00309510_0 *, s32, unk_Q_0 *, s32);

#endif
