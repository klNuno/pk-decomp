/* profile: opt_300 */
#include "common.h"

typedef struct unk_Q_0 {
    u8 pad_00[4];
    struct unk_Q_0 *unk_04;
    s32 unk_08;
} unk_Q_0;

union unk_Q_1 {
    unk_Q_0 *unk_00;
};

struct unk_Q_2 {
    s32 unk_00;
    s32 unk_04;
};

inline bool operator==(const unk_Q_2 &a, const unk_Q_2 &b) { return a.unk_00 == b.unk_00 && a.unk_04 == b.unk_04; }

typedef struct unk_Q_3 {
    u8 pad_00[4];
    unk_Q_2 unk_04;
} unk_Q_3;

typedef struct unk_Q_4 {
    u8 pad_00[0x10];
    s32 unk_10;
} unk_Q_4;

typedef struct unk_Q_5 {
    u8 pad_00[0x10];
} unk_Q_5;

class unk_Q_6 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10();
    virtual void unk_vf14();
    virtual void unk_vf18(unk_Q_5 *);
};

typedef struct unk_Q_7 {
    u8 pad_00[0x60];
    u8 unk_60[4];
} unk_Q_7;


extern "C" {
void func_002CF5C0(unk_Q_5 *, s32);
void func_002CF7E0(unk_Q_1 *, unk_Q_0 *);
void func_002CF7F0(unk_Q_1 *, unk_Q_0 *);
unk_Q_0 *func_002CF800(unk_Q_5 *);
void func_002CFED0(unk_Q_5 *);
s32 *func_002D9600(void *);
void func_002D9610(unk_Q_4 **, s32);
s32 func_002D9620(void *);
void func_002D9630(unk_Q_4 **, unk_Q_4 **);
void func_002DA280(unk_Q_4 **, const u8 *, void **);
s32 func_002E72B0();
unk_Q_6 *func_002EFFF0(s32);
unk_Q_3 *func_002F2390(s32);
s32 func_002F4AD0(s32, s32);
extern u8 D_0035B280[];
extern s8 D_0036059C;
extern s32 D_003605A0;
}

namespace usnd {
class CResData {
public:
    virtual void unk_vf08();
    virtual s32 unk_vf0C();
    unk_Q_2 unk_04;
    u8 pad_0C[0x10];
    unk_Q_7 unk_1C;
};
}

class CExtraEventActor {
public:
    u8 pad_00[0xC];
    s32 unk_0C;
    u8 pad_10[0xC];
    s32 unk_1C;
    s32 fn_bIsResourcesAllowed(const usnd::CResData &);
};

s32 CExtraEventActor::fn_bIsResourcesAllowed(const usnd::CResData &arg1) {
    unk_Q_1 it;
    unk_Q_1 b2;
    unk_Q_4 *end;
    unk_Q_4 *found;
    void *key;
    unk_Q_1 b;
    unk_Q_1 e;
    unk_Q_4 *tmp;
    unk_Q_5 list;
    s32 type = ((usnd::CResData &)arg1).unk_vf0C();
    if (unk_1C != -1) {
        return 1;
    }
    if (!D_0036059C) {
        D_003605A0 = func_002E72B0();
        D_0036059C = 1;
    }
    if (!func_002F4AD0(type, D_003605A0)) {
        return 1;
    }
    {
        const unk_Q_7 *sub = &arg1.unk_1C;
        s32 want = *(s32 *)((u8 *)&arg1 + 0x7C);
        unk_Q_4 *n;
        s32 v;
        key = D_0035B280;
        func_002DA280(&tmp, sub->unk_60, &key);
        func_002D9630(&found, &tmp);
        n = found;
        func_002D9610(&end, func_002D9620((void *)sub->unk_60));
        if (n == end) {
            v = *func_002D9600((void *)sub->unk_60);
        } else {
            v = n->unk_10;
        }
        if (v == want) {
            return 1;
        }
    }
    {
        unk_Q_6 *mgr = func_002EFFF0(unk_0C);
        func_002CFED0(&list);
        {
        const unk_Q_2 &id = arg1.unk_04;
        mgr->unk_vf18(&list);
            func_002CF7F0(&b, func_002CF800(&list)->unk_04);
            b2.unk_00 = b.unk_00;
            it = b2;
            while (func_002CF7E0(&e, func_002CF800(&list)), it.unk_00 != e.unk_00) {
                unk_Q_3 *res = func_002F2390(it.unk_00->unk_08);
                const unk_Q_2 &r2 = res->unk_04;
                if (id == r2) {
                    func_002CF5C0(&list, 0);
                    return 0;
                }
                it.unk_00 = it.unk_00->unk_04;
            }
        }
        func_002CF5C0(&list, 0);
    }
    return 1;
}
