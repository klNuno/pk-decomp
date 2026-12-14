#include "common.h"

void fptosi(f32);

void func_00131700(void *arg0, void *arg1) {
    fptosi((*(f32 *)((u8 *)arg1 + 8)) - (*(f32 *)((u8 *)arg0 + 8)));
}
