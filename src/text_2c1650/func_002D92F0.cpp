#include "common.h"

class unk_func_002D92F0_0 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C(...);
};

typedef struct unk_func_002D92F0_1 {
    u8 pad_00[0x8];
    unk_func_002D92F0_0 *unk_08;
} unk_func_002D92F0_1;

typedef struct unk_func_002D92F0_2 {
    s32 unk_00;
    u8 pad_04[0x4];
    unk_func_002D92F0_1 *unk_08;
} unk_func_002D92F0_2;

typedef struct unk_func_002D92F0_3 {
    u8 pad_00[0xC];
} unk_func_002D92F0_3;

class unk_func_002D92F0_4 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C();
    virtual void unk_vf10();
    virtual void unk_vf14(...);
};

typedef struct unk_func_002D92F0_5 {
    u8 pad_00[0xC];
    s32 unk_0C;
} unk_func_002D92F0_5;

extern "C" {
void func_002D0DA0(...);
s32 func_002CD160(...);
void c4sdk_malloc(...);
unk_func_002D92F0_4 *func_002EFFF0(...);
void func_002CFED0(...);
void func_002F11A0(...);
s32 func_002F1100(...);
void func_002CF5C0(...);

s32 func_002D92F0(unk_func_002D92F0_5 *arg0, s32 arg1) {
    s32 sp58;
    s32 sp5C;
    unk_func_002D92F0_2 sp38;
    unk_func_002D92F0_3 sp48;
    unk_func_002D92F0_4 *obj;

    func_002D0DA0(&sp58, &sp5C);
    if (func_002CD160(arg1, &sp58) == 0) {
        c4sdk_malloc(&sp58, 0);
        return 0;
    }
    obj = func_002EFFF0(arg0->unk_0C);
    func_002CFED0(&sp38);
    obj->unk_vf14(&sp58, &sp38);
    if (sp38.unk_00 != 0) {
        func_002F11A0(&sp48);
        sp38.unk_08->unk_08->unk_vf0C(4, (s32 *)(s32)&sp48);
        if (func_002F1100(&sp48) != 0) {
            func_002CF5C0(&sp38, 0);
            c4sdk_malloc(&sp58, 0);
            return 1;
        }
    }
    func_002CF5C0(&sp38, 0);
    c4sdk_malloc(&sp58, 0);
    return 0;
}
}
