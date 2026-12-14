/* profile: opt */
#include "common.h"

typedef struct unk_func_002D4B70_0 {
    u8 pad_00[0x4];
    struct unk_func_002D4B70_0 *unk_04;
    s32 unk_08;
} unk_func_002D4B70_0;

typedef union unk_func_002D4B70_1 {
    unk_func_002D4B70_0 *volatile unk_00;
} unk_func_002D4B70_1;

typedef struct unk_func_002D4B70_2 {
    s32 unk_00;
    s32 unk_04;
    void (*unk_08)(s32);
    s32 unk_0C;
} unk_func_002D4B70_2;

typedef struct unk_func_002D4B70_3 {
    u8 pad_00[0x10];
} unk_func_002D4B70_3;

class unk_func_002D4B70_4 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10();
    virtual void unk_vf14();
    virtual void unk_vf18(...);
};

extern "C" {
void func_002CFED0(...);
unk_func_002D4B70_4 *func_002EFFF0(...);
unk_func_002D4B70_0 *func_002CF800(void *);
s32 *func_002CF7F0(s32 *, unk_func_002D4B70_0 *);
s32 *func_002CF7E0(s32 *, unk_func_002D4B70_0 *);
void func_002CF5C0(...);

bool func_002D4B70(unk_func_002D4B70_2 *arg0) {
    unk_func_002D4B70_3 sp30;
    unk_func_002D4B70_1 it, copy;
    s32 start, end;
    bool found;

    func_002CFED0(&sp30);
    found = false;
    func_002EFFF0(arg0->unk_00)->unk_vf18(&sp30);
    func_002CF7F0(&start, func_002CF800(&sp30)->unk_04);
    copy.unk_00 = (unk_func_002D4B70_0 *)start;
    it = copy;
    while (func_002CF7E0(&end, func_002CF800(&sp30)), it.unk_00 != (unk_func_002D4B70_0 *)end) {
        if (it.unk_00->unk_08 == arg0->unk_04) {
            found = true;
            break;
        }
        it.unk_00 = it.unk_00->unk_04;
    }
    if (!found) {
        if (arg0->unk_08 != NULL) {
            arg0->unk_08(arg0->unk_0C);
        }
    }
    func_002CF5C0(&sp30, 0);
    return found;
}
}
