#include "common.h"

class unk_func_002CD460_0 {
public:
    virtual void *unk_vf08(s32);
};

extern "C" {
unk_func_002CD460_0 *fs_roGetInst__Q24usnd16CGlobalVarAccessFv(void);
s32 _dpflt(s32, s64);
s32 fptodp(f32);
f32 func_002CD650(void *);
extern s64 D_00341700[];
extern s64 D_00341B00[];

static inline s32 func_002CD460_inline(f32 f) {
    s32 ret = 0;
    s64 *p;

    for (p = D_00341700; p < D_00341B00; p++) {
        if (_dpflt(fptodp(f), p[1]) != 0) {
            ret = p - D_00341700;
            break;
        }
    }
    return ret;
}

s32 func_002CD460(s32 arg0) {
    s32 ret;
    unk_func_002CD460_0 *obj;
    void *v;

    obj = fs_roGetInst__Q24usnd16CGlobalVarAccessFv();
    ret = -1;
    v = obj->unk_vf08(arg0);
    if (v != 0) {
        ret = func_002CD460_inline(func_002CD650(v));
    }
    return ret;
}
}
