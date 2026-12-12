/* profile: o0_301_p */
#include "eval.h"

char *fn_szGetStringFromTextOrStringParam(void *);
char *strcpy(char *, const char *);
char *func_0015B530(void *);
void func_0015A820(s32);
u8 func_0015B620(void *, u8);
void func_0015B5D0(void *);
u8 func_0015B7E0(void *, s32);
void fn_vChangeDetailsValue(s32);
extern s32 D_005AB800[];

s32 *func_0022C320(s32 arg0, s32 *arg1) {
    Result input;
    void *object;
    u8 mode;
    s32 op;

    op = arg1[-2];
    arg1 = fn_p_stEvalTree(arg0, arg1, &input);
    switch (op) {
    case 0xAC: {
        char *dst = fn_szGetStringFromTextOrStringParam(&input);
        void *src;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        src = input.value.object;
        strcpy(dst, func_0015B530(src));
        break;
    }
    case 0xAD:
        object = input.value.object;
        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        mode = input.value.byte;
        func_0015A820(D_005AB800[0]);
        while (!func_0015B620(object, mode)) {
            func_0015A820(D_005AB800[0]);
        }
        break;
    case 0xAE: {
        void *item = input.value.object;

        func_0015B5D0(item);
        break;
    }
    case 0xAB: {
        void *item = input.value.object;
        s32 value;

        arg1 = fn_p_stEvalTree(arg0, arg1, &input);
        value = input.value.i;
        (void)(func_0015B7E0(item, value) != 1);
        break;
    }
    case 0xAA: {
        void *item = input.value.object;

        (void)(func_0015B620(item, 1) != 1);
        break;
    }
    case 0xA9:
        fn_vChangeDetailsValue(input.value.i);
        break;
    }
    return arg1;
}
