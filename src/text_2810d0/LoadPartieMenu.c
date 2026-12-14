/* profile: o0 */
#include "common.h"

void func_0011B418();
void func_00162A40();
void func_0017E8D0();
void func_0017E950();
void func_0027FAA0();
s32 func_00281990();
s32 func_00281D00();
s32 func_00282040();
s32 func_00282480();
s32 func_00282AB0();
s32 func_00282D90();
s32 func_00283200();
s32 func_00283490();
s32 func_002839A0();
s32 func_002836C0();
s32 func_00283C50();
extern char D_00350560[];
extern s32 D_003603C4;
extern s32 D_003603C8;
extern u32 D_003603CC;

s32 LoadPartieMenu(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 ret;

    func_0017E950();
    func_0027FAA0();
    D_003603C4 = 1;
    switch (D_003603CC) {
    case 1:
        D_003603CC = 0;
        ret = func_00281D00(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        return ret;
    case 2:
        D_003603CC = 0;
        ret = func_00282040(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        return ret;
    case 3:
        D_003603CC = 0;
        ret = func_00282480(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, 0);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        return ret;
    case 4:
        D_003603CC = 0;
        ret = func_00282AB0(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        return ret;
    case 5:
        D_003603CC = 0;
        ret = func_00282D90(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        if (func_00281990()) {
            D_003603C8 = 1;
        }
        return ret;
    case 6:
        D_003603CC = 0;
        ret = func_00283200(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        return ret;
    case 7:
        D_003603CC = 0;
        ret = func_00283490(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        return ret;
    case 9:
        D_003603CC = 0;
        ret = func_002836C0(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        return ret;
    case 8:
        D_003603CC = 0;
        ret = func_002839A0(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        return ret;
    case 10:
        D_003603CC = 0;
        ret = func_00283C50(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        return ret;
    case 11:
        D_003603CC = 0;
        ret = func_00282480(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, 1);
        func_0017E8D0();
        func_00162A40();
        func_0017E8D0();
        func_00162A40();
        D_003603C4 = 0;
        return ret;
    default:
        for (;;) {
            func_0011B418(D_00350560, D_003603CC);
        }
    }
}
