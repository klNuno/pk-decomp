/* profile: o0_301_p */
#include "eval.h"

extern s32 D_005AB800[];
void func_0015B480(u8, s8);
void func_0015B450(u8);
void func_0015B440(void);
void func_0015B410(s32, u8, s8);
void func_0015B3E0(s32, u8, s8);
void func_0015B350(s32, u8);
void func_0015B340(s32);
void func_0015B300(s32);
void func_0015B2F0(s32);
void func_0015B380(s32, u8, s8);

s32 *func_002432C0(s32 arg0, s32 *arg1) {
    Result input;
    u8 index;
    s8 value;
    s32 context;
    s32 op;

    op = arg1[-2];
    value = -1;
    index = 0;
    context = D_005AB800[0];
    if (op != 0x2D7 && op != 0x2D2 && op != 0x2D3 && op != 0x2D4) {
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        index = input.value.byte;
        if (index > 15) {
            index = 0;
        }
    }
    switch (op) {
    case 0x2D5:
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.value.byte;
        func_0015B480(index, value);
        break;
    case 0x2D6:
        func_0015B450(index);
        break;
    case 0x2D7:
        func_0015B440();
        break;
    case 0x2CF:
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.value.byte;
        func_0015B410(context, index, value);
        break;
    case 0x2D0:
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.value.byte;
        func_0015B3E0(context, index, value);
        break;
    case 0x2D1:
        func_0015B350(context, index);
        break;
    case 0x2D2:
        func_0015B340(context);
        break;
    case 0x2D3:
        func_0015B300(context);
        break;
    case 0x2D4:
        func_0015B2F0(context);
        break;
    case 0x2D8:
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.value.byte;
        func_0015B380(context, index, value);
        break;
    }
    return arg1;
}
