/* profile: opt */
#include "common.h"

struct unk___ct__Q24usnd11CWavResTypeFv_1;
struct unk___ct__Q24usnd11CWavResTypeFv_0;
extern "C" {
void func_002CDB60(void *, const char *, const unk___ct__Q24usnd11CWavResTypeFv_0 *);
void c4sdk_malloc(void *, s16);
void func_002F2410(void *, const unk___ct__Q24usnd11CWavResTypeFv_1 &, const unk___ct__Q24usnd11CWavResTypeFv_1 &);
void *func_002F26B0();
s32 func_002F2630(void *, const unk___ct__Q24usnd11CWavResTypeFv_1 &);
void func_002F13A0(void *, s32);
void func_002F15F0(void *, s32, const unk___ct__Q24usnd11CWavResTypeFv_1 &, s32);

extern char D_0035C9D0[];
extern char D_0035C9E0[];
extern char D_0035C9E8[];
extern char D_0035C9F8[];
extern char D_0035CA00[];
extern char D_0035CA20[];
extern char D_0035CA50[];
extern char D_0035CA70[];
extern char D_0035CAA0[];
extern char D_0035CAC0[];
extern char D_0035CAE0[];
extern char D_0035CB20[];
extern char D_0035CB50[];
extern char D_0035CB90[];
extern char D_0035CBD0[];
extern char D_0035CC00[];
}

struct unk___ct__Q24usnd11CWavResTypeFv_0 {
    unk___ct__Q24usnd11CWavResTypeFv_0() {}
};

struct unk___ct__Q24usnd11CWavResTypeFv_1 {
    unk___ct__Q24usnd11CWavResTypeFv_1(const char *s, const unk___ct__Q24usnd11CWavResTypeFv_0 &a) { func_002CDB60(this, s, &a); }
    ~unk___ct__Q24usnd11CWavResTypeFv_1() { c4sdk_malloc(this, 0); }
};

struct unk___ct__Q24usnd11CWavResTypeFv_2 { ~unk___ct__Q24usnd11CWavResTypeFv_2() {} };

namespace usnd {
class CWavResType {
public:
    CWavResType();

private:
    u8 pad_00[0x10];
    u8 unk_10[4];
    unk___ct__Q24usnd11CWavResTypeFv_2 unk_14;
};

CWavResType::CWavResType() {
    s32 temp2;

    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_30(D_0035C9D0, unk___ct__Q24usnd11CWavResTypeFv_0());
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_34(D_0035C9E0, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F2410(this, unk_30, unk_34);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_38(D_0035C9E8, unk___ct__Q24usnd11CWavResTypeFv_0());
        temp2 = func_002F2630(func_002F26B0(), unk_38);
    }
    func_002F13A0(unk_10, temp2);
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_3C(D_0035C9F8, unk___ct__Q24usnd11CWavResTypeFv_0());
        temp2 = func_002F2630(func_002F26B0(), unk_3C);
    }
    func_002F13A0(unk_10, temp2);
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_40(D_0035CA00, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3E8, unk_40, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_44(D_0035CA20, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3E9, unk_44, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_48(D_0035CA50, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3EA, unk_48, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_4C(D_0035CA70, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3EB, unk_4C, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_50(D_0035CAA0, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3EC, unk_50, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_54(D_0035CAC0, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3ED, unk_54, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_58(D_0035CAE0, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3EE, unk_58, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_5C(D_0035CB20, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3EF, unk_5C, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_60(D_0035CB50, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3F0, unk_60, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_64(D_0035CB90, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3F1, unk_64, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_68(D_0035CBD0, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3F2, unk_68, 0);
    }
    {
        unk___ct__Q24usnd11CWavResTypeFv_1 unk_6C(D_0035CC00, unk___ct__Q24usnd11CWavResTypeFv_0());
        func_002F15F0(unk_10, 0x3F3, unk_6C, 0);
    }
}
}
