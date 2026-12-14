#include "common.h"

class unk_fs_vProgHandlerCall_1 {
public:
    s32 unk_00;
    s32 unk_04;
};

class unk_fs_vProgHandlerCall_0 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C(s32, unk_fs_vProgHandlerCall_1 *);
};

extern "C" {
extern u8 D_0035B970[];

void func_002CDB60(void *, void *, void *);
void c4sdk_malloc(void *, s32);
}

namespace usnd {
class CProgExecContext {
public:
    u8 pad_00[0x10];
    s32 unk_10;
    u8 pad_14[4];
    s32 unk_18;
    s32 unk_1C;
    u8 pad_20[4];
    u8 *unk_24;
    u8 pad_28[8];
    u32 unk_30;
    u8 pad_34[4];
    unk_fs_vProgHandlerCall_0 *unk_38;
    u8 pad_3C[4];
    u32 unk_40;
};

class CProgInstrs {
public:
    static void fs_vProgHandlerCall(CProgExecContext &);
};
}

extern "C" {
void func_002DBC60(usnd::CProgExecContext *, unk_fs_vProgHandlerCall_0 **);
void func_002DCF60(usnd::CProgExecContext *, void *);
}

namespace usnd {
void CProgInstrs::fs_vProgHandlerCall(CProgExecContext &arg0) {
    unk_fs_vProgHandlerCall_0 *sp34 = 0;
    s32 sp38;
    s32 sp3C;
    s32 val;

    arg0.unk_10 += 4;
    func_002DBC60(&arg0, &sp34);
    val = *(s32 *)(arg0.unk_24 + arg0.unk_10);
    arg0.unk_10 += 4;
    if (sp34 != 0) {
        unk_fs_vProgHandlerCall_1 sp28;
        s32 a = arg0.unk_1C + val;
        s32 b = arg0.unk_40 < arg0.unk_30 ? arg0.unk_18 + arg0.unk_40 : 0;
        unk_fs_vProgHandlerCall_1 *p = (unk_fs_vProgHandlerCall_1 *)(s32)&sp28;
        p->unk_00 = a;
        p->unk_04 = b;
        if (sp34 != arg0.unk_38) {
            sp34->unk_vf0C(0x3F1, p);
        } else {
            sp34->unk_vf0C(0x3EB, p);
        }
    } else {
        func_002CDB60(&sp38, D_0035B970, &sp3C);
        func_002DCF60(&arg0, &sp38);
        c4sdk_malloc(&sp38, 0);
    }
}
}
