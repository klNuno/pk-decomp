#include "common.h"

typedef struct {
    u8 pad_00[0x28];
    s32 unk_28;
    void *unk_2C;
} unk_func_002CF8F0_0;

extern "C" {
void func_00164B30(s32);
void func_00164B40(s32);
s32 func_002CFE00(void **);
void func_002D4EF0(s32);
u8 *func_002D6290(void);
s32 func_002D6950(u8 *, s32);
void *func_002D78F0(s32, s32, s32);
s32 func_002D79D0(s32, s32);
void *func_002D8490(void *, s32, unk_func_002CF8F0_0 *);
void *func_002D86D0(s32, s32, s32);
bool func_002D8EB0(void *, s32, u8 *);
void func_00308360(char *, char *, s32);
bool mfn_bPlay__16CExtraEventActorFRCQ24usnd13CEventResDataiPFl_v(void *, unk_func_002CF8F0_0 *, s32, void (*)(s32));
extern char D_0035AD60[];
extern char D_0035AD70[];
extern s32 D_00360524;
extern s8 D_00360528;
extern s32 D_0036052C;
extern s8 D_00360530;

s32 func_002CF8F0(s32 arg0, s32 arg1, s32 arg2, unk_func_002CF8F0_0 *volatile arg3, s32 arg4, void (*arg5)(s32)) {
    s32 result = -2;
    unk_func_002CF8F0_0 *event;
    s32 group;
    void *actor;
    s32 actorId;
    void *instance;
    s32 data;

    func_00164B40(0);
    event = arg3;
    if (event != (unk_func_002CF8F0_0 *)-1 && event != 0) {
        switch (event->unk_28) {
        case 0:
        case 2:
        case 3:
        case 4:
        case 6:
            group = func_002D6950(func_002D6290(), arg2);
            if (group == 0) {
                func_00308360(D_0035AD70, D_0035AD60, 0xBB);
            }
            actor = func_002D78F0(group, arg0, arg1);
            if (actor == 0) {
                func_00308360(D_0035AD70, D_0035AD60, 0xBE);
            }
            instance = func_002D8490(actor, arg1, event);
            if (instance == 0) {
                func_00308360(D_0035AD70, D_0035AD60, 0xC1);
            }
            if (D_00360530 == 0) {
                D_0036052C = 2;
                D_00360530 = 1;
            }
            if (mfn_bPlay__16CExtraEventActorFRCQ24usnd13CEventResDataiPFl_v(instance, event, D_0036052C, arg5)) {
                result = D_0036052C++;
            }
            break;
        case 1:
            data = func_002CFE00(&event->unk_2C);
            if (data == 0) {
                func_00308360(D_0035AD70, D_0035AD60, 0xD3);
            }
            group = func_002D6950(func_002D6290(), arg2);
            if (group == 0) {
                func_00308360(D_0035AD70, D_0035AD60, 0xDB);
            }
            actorId = func_002D79D0(group, arg0);
            if (actorId != 0) {
                instance = func_002D86D0(actorId, arg1, 0);
                if (instance == 0) {
                    func_00308360(D_0035AD70, D_0035AD60, 0xE1);
                }
                if (func_002D8EB0(instance, 1, (u8 *)data + 4)) {
                    result = 1;
                }
            }
            break;
        case 5:
            func_002D4EF0(-2);
            result = 1;
            break;
        }
    }
    func_00164B30(0);
    if (D_00360528 == 0) {
        D_00360528 = 1;
    }
    D_00360524 = result;
    return result;
}
}
