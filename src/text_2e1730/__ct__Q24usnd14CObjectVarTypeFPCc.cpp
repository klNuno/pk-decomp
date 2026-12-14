/* profile: opt */
#include "common.h"

struct unk___ct__Q24usnd14CObjectVarTypeFPCc_0;
struct unk___ct__Q24usnd14CObjectVarTypeFPCc_1;
extern "C" {
void func_002CDB60(void *, const char *, const unk___ct__Q24usnd14CObjectVarTypeFPCc_0 *);
void c4sdk_malloc(void *, s16);
void func_00301A00(void *, s32, const unk___ct__Q24usnd14CObjectVarTypeFPCc_1 &);
void func_002CDC10(void *, const char *);
extern char D_0035CCA8[];
extern u8 D_0035EC70[];
}

struct unk___ct__Q24usnd14CObjectVarTypeFPCc_0 {
    unk___ct__Q24usnd14CObjectVarTypeFPCc_0() {}
};

struct unk___ct__Q24usnd14CObjectVarTypeFPCc_1 {
    unk___ct__Q24usnd14CObjectVarTypeFPCc_1(const char *s, const unk___ct__Q24usnd14CObjectVarTypeFPCc_0 &a) { func_002CDB60(this, s, &a); }
    ~unk___ct__Q24usnd14CObjectVarTypeFPCc_1() { c4sdk_malloc(this, 0); }
};

struct unk___ct__Q24usnd14CObjectVarTypeFPCc_2 { ~unk___ct__Q24usnd14CObjectVarTypeFPCc_2() {} };

namespace usnd {
class CObjectVarType {
public:
    CObjectVarType(const char *);

    void *unk_00;
    u8 pad_04[0x8];
    u8 unk_0C[0x4];
    unk___ct__Q24usnd14CObjectVarTypeFPCc_2 unk_10;
};

CObjectVarType::CObjectVarType(const char *arg0) {
    {
        unk___ct__Q24usnd14CObjectVarTypeFPCc_1 unk_28(D_0035CCA8, unk___ct__Q24usnd14CObjectVarTypeFPCc_0());
        func_00301A00(this, 3, unk_28);
    }
    unk_00 = D_0035EC70;
    func_002CDC10(unk_0C, arg0);
}
}
