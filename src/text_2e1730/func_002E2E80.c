/* profile: opt_300 */
#include "common.h"

typedef struct {
    u8 pad_00[0x10];
    s32 unk_10;
} unk_func_002E2E80_0;

typedef struct {
    s32 unk_00[6];
} unk_func_002E2E80_1;

void func_0011CBB0(char *, const char *, ...);
s32 func_0011D3F8(const char *);
s32 *func_002D3AD0(s32 *, void *, s32);
extern char D_0035BA10[];
void *func_002EA580(unk_func_002E2E80_1 *, unk_func_002E2E80_0 *);
s32 *func_002D0DA0(s32 *, s32 *);
u8 func_002EA240(unk_func_002E2E80_1 *);
void func_002DCB20(unk_func_002E2E80_0 *, s32 *);
void func_002E9CC0(unk_func_002E2E80_1 *, s32 *);
void c4sdk_malloc(s32 *, s32);

void func_002E2E80(unk_func_002E2E80_0 *arg0) {
    unk_func_002E2E80_1 obj;
    char buf[12];
    s32 num;
    s32 val;
    s32 tmp;
    u8 flag;

    func_002EA580(&obj, arg0);
    func_002D0DA0(&val, &tmp);
    arg0->unk_10 += 4;
    flag = func_002EA240(&obj);
    func_002DCB20(arg0, &num);
    if (flag) {
        func_0011CBB0(buf, D_0035BA10, num);
        func_002D3AD0(&val, buf, func_0011D3F8(buf));
        func_002E9CC0(&obj, &val);
    }
    c4sdk_malloc(&val, 0);
}
