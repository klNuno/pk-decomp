#include "common.h"

void *func_002D2BC0(s32);
void **func_00300A20(void **, s32);

void *func_00300D70(s32 arg0) {
    void *temp = func_002D2BC0(0x10);

    if (temp != 0) {
        temp = func_00300A20(temp, arg0);
    }
    return temp;
}
