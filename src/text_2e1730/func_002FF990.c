#include "common.h"

void *func_002D2BC0(s32);
struct unk_func_002FFB90_0;
struct unk_func_002FFB90_0 *func_002FFB90(struct unk_func_002FFB90_0 *, s32);

void *func_002FF990(s32 arg0) {
    void *temp = func_002D2BC0(0xC);

    if (temp != 0) {
        temp = func_002FFB90(temp, arg0);
    }
    return temp;
}
