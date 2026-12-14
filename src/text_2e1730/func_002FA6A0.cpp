/* profile: opt_300_noprop */
#include "common.h"

class unk_002FA6A0_0 {
public:
    virtual void unk_vf08();
    virtual s32 unk_vf0C();
    virtual s32 unk_vf10(s32, s32);
};

class unk_002FA6A0_1 {
public:
    unk_002FA6A0_0 *unk_00;
    virtual void unk_vf08();
    virtual void unk_vf0C(void *, s32, s32);
};

class unk_002FA6A0_2 {
public:
    virtual void unk_vf08();
    virtual void unk_vf0C(void *, bool);
    virtual void unk_vf10(void *, bool);
};

typedef struct {
    s32 unk_00;
    u8 pad_04[8];
    char *unk_0C;
} unk_002FA6A0_3;

typedef struct {
    unk_002FA6A0_3 *unk_00;
    u8 pad_04[8];
    s32 unk_0C;
} unk_002FA6A0_4;

typedef struct {
    void *unk_00;
    s32 unk_04;
} unk_002FA6A0_6;

typedef struct {
    unk_002FA6A0_6 *unk_00;
    void *unk_04;
    u8 pad_08[0x10];
    unk_002FA6A0_6 unk_18;
} unk_002FA6A0_7;

typedef struct {
    u8 pad_00[0x10];
    f32 unk_10;
    bool unk_14;
    bool unk_15;
    u8 pad_16[2];
    s32 unk_18;
    s32 unk_1C;
    unk_002FA6A0_3 *unk_20;
    unk_002FA6A0_3 *unk_24;
    unk_002FA6A0_2 *unk_28;
    u32 unk_2C;
} unk_002FA6A0_8;

extern "C" {
void c4sdk_malloc(void *, s32);
s32 func_0011D3F8(const char *);
void func_0011F058(char *);
void func_002CD690(void *, unk_002FA6A0_4 *, s32, s32);
void func_002D0DA0(void *, void *);
void func_002D3AD0(void *, char *, s32);
u8 func_002EA600(unk_002FA6A0_4 *);
unk_002FA6A0_4 *func_002EA630(unk_002FA6A0_0 *);
void func_002EA670(void *, s16);
void func_002EA6F0(void *, u8, void *, unk_002FA6A0_6 *, s32);
void func_002F4E50(unk_002FA6A0_8 *, unk_002FA6A0_1 *);
void func_002F8C20(void *, s32);
void func_003044A0(unk_002FA6A0_1 *, unk_002FA6A0_3 **);
void func_003089E0(const char *, const char *, char *, s32);
void func_00309510(unk_002FA6A0_7 *, s32, unk_002FA6A0_1 *, s32);
void func_0030C380(void *, s32);
s32 strcmp(const char *, const char *);
char *strcpy(char *, const char *);
extern char D_0035C890[];
extern u8 D_0035F050[];
extern u8 D_0035F06C[];

void func_002FA6A0(unk_002FA6A0_8 *arg0, unk_002FA6A0_1 *arg1) {
    unk_002FA6A0_4 *temp;
    unk_002FA6A0_1 *strm = arg1;
    unk_002FA6A0_8 *self = arg0;
    s32 var1;
    s32 var2;
    s32 var0;
    s32 var1b;
    s32 var2b;
    s32 var0b;
    char sp70[0x100];
    unk_002FA6A0_7 sp170;
    u8 sp190[0x10];
    unk_002FA6A0_7 sp1A0;
    u8 sp1C0[0x1C];
    unk_002FA6A0_3 * sp1DC;
    char sp1E0[4];
    s32 sp1E4;
    s32 sp1E8;
    s32 sp1EC;

    func_002D0DA0(&sp1DC, &sp1E4);
    func_002F4E50(self, strm);
    strm->unk_vf0C(&self->unk_2C, 4, 1);
    strm->unk_vf0C(&self->unk_10, 4, 1);
    if (!(self->unk_10 <= 0.0f)) {
        self->unk_10 = 0.0f;
    }
    strm->unk_vf0C(&sp1E8, 4, 1);
    self->unk_14 = sp1E8 != 0;
    strm->unk_vf0C(&sp1EC, 4, 1);
    self->unk_15 = sp1EC != 0;
    temp = func_002EA630(strm->unk_00);

    if (self->unk_14) {
        func_003044A0(strm, &self->unk_24);
        if (self->unk_2C < 2) {
            strm->unk_vf0C(&self->unk_18, 4, 1);
        }
        func_003089E0(temp->unk_00->unk_0C, self->unk_24->unk_0C, sp70, 0x100);
        func_002D3AD0(&self->unk_20, sp70, func_0011D3F8(sp70));
        self->unk_18 = 0;
        if (func_002EA600(temp)) {
            self->unk_28->unk_vf0C(&self->unk_20, false);
        }
        if (self->unk_15 && !func_002EA600(temp)) {
            unk_002FA6A0_3 *temp2 = temp->unk_00;
            strcpy(sp1E0, temp2->unk_0C + temp2->unk_00 - 3);
            func_0011F058(sp1E0);
            if (strcmp(D_0035C890, sp1E0) == 0) {
                self->unk_28->unk_vf0C(&self->unk_20, false);
            } else {
                var0 = temp->unk_0C;
                var1 = strm->unk_00->unk_vf0C();
                var2 = strm->unk_00->unk_vf10(0, 1) - var1;
                strm->unk_00->unk_vf10(var1, 0);
                func_00309510(&sp170, 1, strm, var2);
                func_002EA6F0(sp190, func_002EA600(temp), temp, sp170.unk_00, var0);
                self->unk_28->unk_vf10(&sp170, false);
                func_002EA670(sp190, -1);
                sp170.unk_04 = D_0035F050;
                sp170.unk_00->unk_00 = D_0035F06C;
                sp170.unk_00->unk_04 = (u8 *)&sp170.unk_18 - (u8 *)sp170.unk_00;
                func_002F8C20(&sp170, 0);
                func_0030C380(&sp170.unk_18, 0);
            }
        }
        if (!self->unk_15 && !func_002EA600(temp)) {
            self->unk_28->unk_vf0C(&self->unk_20, true);
        }
    } else {
        var0b = temp->unk_0C;
        var1b = strm->unk_00->unk_vf0C();
        var2b = strm->unk_00->unk_vf10(0, 1) - var1b;
        strm->unk_00->unk_vf10(var1b, 0);
        func_002CD690(&self->unk_20, temp, 0, -1);
        self->unk_18 = var0b + var1b;
        func_00309510(&sp1A0, 1, strm, var2b);
        func_002EA6F0(sp1C0, func_002EA600(temp), &self->unk_20, sp1A0.unk_00, self->unk_18);
        if (self->unk_15 || func_002EA600(temp)) {
            self->unk_28->unk_vf10(&sp1A0, false);
        } else {
            self->unk_28->unk_vf10(&sp1A0, true);
        }
        func_002EA670(sp1C0, -1);
        sp1A0.unk_04 = D_0035F050;
        sp1A0.unk_00->unk_00 = D_0035F06C;
        sp1A0.unk_00->unk_04 = (u8 *)&sp1A0.unk_18 - (u8 *)sp1A0.unk_00;
        func_002F8C20(&sp1A0, 0);
        func_0030C380(&sp1A0.unk_18, 0);
    }
    c4sdk_malloc(&sp1DC, 0);
}
}
