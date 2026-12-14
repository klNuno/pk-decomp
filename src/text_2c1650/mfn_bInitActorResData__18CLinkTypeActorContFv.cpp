/* profile: opt_noprop */
#include "common.h"

class CLinkTypeActorCont {
public:
    u8 pad_00[0x10];
    void *unk_10;
    void *unk_14;
    void *unk_18;
    bool mfn_bInitActorResData();
};

extern "C" {
void __register_global_object(void *, void (*)(void), void *);
void c4sdk_malloc(void *, s32);
void func_0011CBB0(void *, const void *);
const char *func_001DA090(void *);
void func_002CDB60(void *, const void *, void *);
s32 func_002CE4A0();
void func_002D09D0(void *);
void func_002D1960(void *, s32);
void func_002D19B0(void *, void *);
void func_002D1B30(void *, void *);
void func_002D1D10(void *, void *);
void func_002D3040(void *, s32);
void func_002D35A0(void *, void *, void *);
void func_002D3D80();
void func_002D6750(CLinkTypeActorCont *, s32, s32);
void func_002D72A0(void *, void *, void *);
void *func_002F4230(void *, void *);
void *func_002F42C0();
s32 func_002F4FA0(void *, const void *);
void func_002F52F0(void *);
void func_002F5340(void *);
void func_002F5390(void *, void *);
u8 func_002F5840(void *, void *);
void *func_002F5A00(void *, void *);
void func_00308360(const void *, const void *, s32);
char *strcpy(char *, const char *);

extern char D_0035B130[], D_0035B150[], D_0035B168[], D_0035B170[];
extern char D_0035B180[], D_0035B198[], D_0035B1B0[];
extern s8 D_00360534;
extern u8 D_007BDFA0[], D_007BDFB0[], D_007BE8E8[];
}

bool CLinkTypeActorCont::mfn_bInitActorResData() {
    CLinkTypeActorCont *self = this;
    char sp40[0x400];
    u32 sp440[2]; u32 sp448[2];
    struct { u32 unk_00[3]; } sp450;
    struct { u32 unk_00[2]; } sp460, sp468;
    u32 pad_470, sp474, sp478, sp47C, sp480, sp484;
    u8 *volatile sp488;
    u32 sp48C, sp490;
    u8 *volatile sp494;
    u32 sp498, sp49C;
    u8 temp;
    u8 *temp2;

    if (self->unk_14 != NULL) {
        return true;
    }
    func_0011CBB0(sp40, D_0035B130);
    strcpy(sp40, func_001DA090(sp40));
    func_002D09D0(sp40);
    if (!D_00360534) {
        sp488 = D_007BDFA0;
        func_002D1D10(sp488, &sp484);
        sp494 = sp488 + 0x10;
        func_002D1B30(sp494, &sp490);
        func_002D19B0(sp494 + 0x10, &sp48C);
        __register_global_object(sp488, func_002D3D80, D_007BE8E8);
        D_00360534 = 1;
    }
    temp2 = D_007BDFB0;
    func_002CDB60(&sp474, sp40, &sp47C);
    temp = func_002F5840(temp2, &sp474);
    c4sdk_malloc(&sp474, 0);
    if (!temp) {
        return false;
    }
    if (!(u8)func_002F4FA0(sp440, D_0035B150)) {
        func_00308360(D_0035B168, D_0035B170, 0xC9);
    }
    if (!(u8)func_002F4FA0(sp448, D_0035B180)) {
        func_00308360(D_0035B168, D_0035B170, 0xC9);
    }
    func_002D35A0(&sp450, &sp49C, &sp498);
    func_002D1960(&sp498, -1);
    func_002D72A0(&sp460, &sp450, sp440);
    func_002D72A0(&sp468, &sp450, sp448);
    func_002F5390(temp2, &sp450);
    self->unk_14 = func_002F5A00(temp2, sp440);
    self->unk_18 = func_002F5A00(temp2, sp448);
    if (self->unk_14 == NULL || self->unk_18 == NULL) {
        func_002D3040(&sp450, -1);
        return false;
    }
    func_002CDB60(&sp478, D_0035B198, &sp480);
    self->unk_10 = func_002F4230(func_002F42C0(), &sp478);
    c4sdk_malloc(&sp478, 0);
    if (self->unk_10 == NULL) {
        func_00308360(D_0035B168, D_0035B1B0, 0xEB);
    }
    func_002D6750(self, func_002CE4A0(), 0);
    func_002F5340(temp2);
    func_002F52F0(temp2);
    func_002D3040(&sp450, -1);
    return true;
}
