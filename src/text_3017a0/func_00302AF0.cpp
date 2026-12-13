/* profile: opt_300 */
#include "func_00302AF0.h"

struct unk_fs_roGetInst__Q24usnd12CBoolVarTypeFv_0;
struct unk_fs_roGetInst__Q24usnd14CStringVarTypeFv_0;

namespace usnd {
class CFloatVarType { public: static void **fs_roGetInst(); };
class CStringVarType { public: static unk_fs_roGetInst__Q24usnd14CStringVarTypeFv_0 *fs_roGetInst(); };
class CBoolVarType { public: static unk_fs_roGetInst__Q24usnd12CBoolVarTypeFv_0 *fs_roGetInst(); };
class CCharVarType { public: static void **fs_roGetInst(); };
}

extern "C" {
void func_002D0DA0(s32 *, s32 *);
void *c4sdk_malloc(void *, s16);
void *func_00300400();
void *func_003010C0();
void *func_00300E30(void *, s32 *);

void *func_00302AF0(s32 *arg0, unk_func_003044A0_0 &arg1) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    void *ret;

    func_002D0DA0(&sp28, &sp2C);
    arg1.unk_vf0C(&sp20, sizeof(sp20), 1);
    switch (sp20) {
    case 0:
        arg1.unk_vf0C(&sp24, sizeof(sp24), 1);
        switch (sp24) {
        case 0:
            ret = func_00300400();
            c4sdk_malloc(&sp28, 0);
            return ret;
        case 1:
            ret = usnd::CFloatVarType::fs_roGetInst();
            c4sdk_malloc(&sp28, 0);
            return ret;
        case 2:
            ret = usnd::CStringVarType::fs_roGetInst();
            c4sdk_malloc(&sp28, 0);
            return ret;
        case 3:
            ret = usnd::CBoolVarType::fs_roGetInst();
            c4sdk_malloc(&sp28, 0);
            return ret;
        case 4:
            ret = usnd::CCharVarType::fs_roGetInst();
            c4sdk_malloc(&sp28, 0);
            return ret;
        }
        break;
    case 3:
        func_003044A0(&arg1, &sp28);
        ret = func_00300E30(func_003010C0(), &sp28);
        c4sdk_malloc(&sp28, 0);
        return ret;
    case 1:
    case 2:
        break;
    }
    c4sdk_malloc(&sp28, 0);
    return 0;
}
}
