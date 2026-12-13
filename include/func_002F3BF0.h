#ifndef FUNC_002F3BF0_H
#define FUNC_002F3BF0_H

#include "func_002F33D0.h"
#include "func_002D48D0.h"

typedef struct unk_func_002F3BF0_1 {
    struct unk_func_002F3BF0_1 *unk_00;
    struct unk_func_002F3BF0_1 *unk_04;
    u32 unk_08;
    u8 unk_0C[0x38];
} unk_func_002F3BF0_1;

typedef struct unk_func_002F3BF0_0 {
    u32 unk_00;
    unk_func_002F3BF0_1 *unk_04;
    u8 pad_08[0x4];
    unk_func_002F3BF0_1 *unk_0C;
} unk_func_002F3BF0_0;

extern "C" {
void func_002CDC10(void *, const void *);
}

struct unk_func_002F3BF0_7 {
    unk_func_002D48D0_0 *unk_00;
    unk_func_002F3BF0_7(const unk_func_002F3BF0_7 &o) {
        func_002D49A0(&unk_00, &o.unk_00);
    }
    ~unk_func_002F3BF0_7();
};

struct unk_func_002F3BF0_11 {
    unk_func_002F3BF0_7 unk_00;
    unk_func_002F3BF0_11(const unk_func_002F3BF0_11 &o) : unk_00(o.unk_00) {
        unk_00.unk_00 = func_002D48D0(o.unk_00.unk_00, &unk_00.unk_00);
    }
};

struct unk_func_002F3BF0_4 {
    unk_func_002F3BF0_11 unk_00;
};

struct unk_func_002F3BF0_8 {
    unk_func_002F33D0_0 unk_00;
    unk_func_002F3BF0_8(const unk_func_002F3BF0_8 &o) {
        func_002F3230(&unk_00, &o.unk_00);
    }
    ~unk_func_002F3BF0_8();
};

struct unk_func_002F3BF0_9 {
    unk_func_002F34A0_0 unk_00;
    unk_func_002F3BF0_9(const unk_func_002F3BF0_9 &o) {
        func_002F3200(&unk_00, &o.unk_00);
    }
    ~unk_func_002F3BF0_9();
};

struct unk_func_002F3BF0_10 {
    u8 unk_00[0x4];
    unk_func_002F3BF0_10(const unk_func_002F3BF0_10 &o) {
        func_002CDC10(this, (void *)&o);
    }
    ~unk_func_002F3BF0_10();
};

struct unk_func_002F3BF0_5 {
    unk_func_002F3BF0_8 unk_00;
    unk_func_002F3BF0_9 unk_10;
    unk_func_002F3BF0_9 unk_20;
    unk_func_002F3BF0_10 unk_30;
};

struct unk_func_002F3BF0_2 {
    unk_func_002F3BF0_4 unk_00;
    unk_func_002F3BF0_5 unk_04;
};

extern "C" unk_func_002F3BF0_1 *func_002F3BF0(unk_func_002F3BF0_0 *, unk_func_002F3BF0_1 *, u8, u8, const unk_func_002F3BF0_2 &);

#endif
