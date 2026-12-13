#include "func_003017A0.h"

extern "C" {
extern u8 D_0035EC90[];
void *func_00128530(s32, void *);
}

inline void unk_func_003017A0_0::init(const unk_func_003017A0_0 *src) {
    unk_func_003017A0_0 *volatile dst = this;
    data = src->data;
    unk_func_00301860_0 *record = src->data;

    if (record->unk_08 != 0) {
        record->unk_08++;
    } else {
        unk_func_00301860_0 *copy = static_cast<unk_func_00301860_0 *>(func_00301900(dst, 1, 0));
        unk_func_00301860_0 *storage = static_cast<unk_func_00301860_0 *>(func_00128530(0x10, copy));
        if (storage != 0) {
            func_00301860(storage, record);
        }
        record = copy;
    }
    dst->data = record;
}

extern "C" unk_func_003017A0_1 *func_003017A0(unk_func_003017A0_1 *dst, const unk_func_003017A0_1 *src) {
    dst->unk_00 = D_0035EC90;
    dst->unk_04 = src->unk_04;
    unk_func_003017A0_0 *member = &dst->unk_08;
    member->init(&src->unk_08);
    return dst;
}
