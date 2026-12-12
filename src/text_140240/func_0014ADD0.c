/* profile: opt_300 */
#include "func_00138800.h"

void func_0014ADD0(u8 *arg0, f32 divisor) {
    Vec *end;
    Vec *start;
    Vec delta;
    Vec *p;

    end = func_00155EE0((unk_func_00138800_2 *)(arg0 + 0xE0));
    start = func_00155EE0((unk_func_00138800_2 *)(arg0 + 0x80));
    p = &delta;
    p->x = end->x - start->x;
    p->y = end->y - start->y;
    p->z = end->z - start->z;
    p->x /= divisor;
    p->y /= divisor;
    p->z /= divisor;
    ((u32 *)(arg0 + 0x3C))[0] = ((u32 *)&delta)[0];
    ((u32 *)(arg0 + 0x3C))[1] = ((u32 *)&delta)[1];
    ((u32 *)(arg0 + 0x3C))[2] = ((u32 *)&delta)[2];
}
