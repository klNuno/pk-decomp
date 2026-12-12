/* profile: o0_301_p */
#include "common.h"

typedef struct {
    void *unk_00;
    u8 pad_04[0xC];
    u8 unk_10[0x50];
} unk_func_0023BB00_0;

typedef union {
    f32 f[3];
    u32 bits[3];
} unk_func_0023BB00_1;

void *func_001979C0(void *);
void func_00155EC0(void *, unk_func_0023BB00_1 *);
void func_001D24A0(unk_func_0023BB00_0 *);
void func_001D1FD0(unk_func_0023BB00_0 *, unk_func_0023BB00_1 *);

void func_0023BB00(unk_func_0023BB00_0 *arg0, unk_func_0023BB00_1 *arg1, s32 arg2) {
    unk_func_0023BB00_1 v;
    unk_func_0023BB00_1 base;

    func_00155EC0(func_001979C0(arg0->unk_00), &base);
    switch (arg2) {
    case 0x1DA:
    case 0x1DF:
        v.f[0] = arg1->f[0] - base.f[0];
        v.f[1] = arg1->f[1] - base.f[1];
        v.f[2] = arg1->f[2] - base.f[2];
        break;
    case 0x1DB:
    case 0x1E0:
        func_00155EC0(arg0->unk_10, &v);
        v.f[0] += arg1->f[0];
        v.f[1] += arg1->f[1];
        v.f[2] += arg1->f[2];
        v.f[0] -= base.f[0];
        v.f[1] -= base.f[1];
        v.f[2] -= base.f[2];
        break;
    case 0x1DC:
    case 0x1E1:
        ((u32 *)&v)[0] = arg1->bits[0];
        ((u32 *)&v)[1] = arg1->bits[1];
        ((u32 *)&v)[2] = arg1->bits[2];
        break;
    case 0x1DD:
    case 0x1E2:
        func_00155EC0(arg0->unk_10, &v);
        v.f[0] -= base.f[0];
        v.f[1] -= base.f[1];
        v.f[2] -= base.f[2];
        break;
    case 0x1DE:
    case 0x1E3:
        func_001D24A0(arg0);
        return;
    default:
        return;
    }
    func_001D1FD0(arg0, &v);
}
