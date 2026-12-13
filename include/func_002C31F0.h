#ifndef FUNC_002C31F0_H
#define FUNC_002C31F0_H

#include "func_002C2EF0.h"
#include "func_002AB5F0.h"

void func_002C1BB0(void);

extern s32 D_007B0778[], D_007B077C[];

typedef unsigned long long RegisterWord;

typedef union {
    unk_func_002C1650_1 data;
    struct {
        RegisterWord ate:1, atst:3, pad:8, afail:2, pad2:2, zte:1, ztst:2;
    } test;
    struct { RegisterWord type:3; } prim;
    struct { RegisterWord x:16, y:16, z:32; } xyz;
    struct { RegisterWord r:8, g:8, b:8, a:8; } rgba;
} RegisterPacket;

static inline RegisterPacket *registerFields(RegisterPacket *p) {
    return (RegisterPacket *)&p->data.unk_00;
}

#define SUBMIT_REGISTER(p, reg) do { \
    *(u8 *)(RegisterAddress)&(p).data.unk_08 = (reg); \
    func_002C1650(14, &(p).data); \
} while (0)

/* The variable path expects dimensions in the display's coordinate range. */
static inline void emitRectangle(s32 fixed) {
    RegisterPacket p;

    if (*(u64 *)(RegisterAddress)&D_007B09D0.mask) {
        func_002BFD60();
    }
    p.data.unk_08 = 0;
    p.data.unk_00 = 0;
    registerFields(&p)->test.zte = 1;
    registerFields(&p)->test.ztst = 1;
    registerFields(&p)->test.ate = 1;
    registerFields(&p)->test.atst = 1;
    registerFields(&p)->test.afail = 1;
    SUBMIT_REGISTER(p, 0x47);
    p.data.unk_00 = 0x110;
    SUBMIT_REGISTER(p, 0x1B);
    registerFields(&p)->prim.type = 6;
    SUBMIT_REGISTER(p, 0);
    registerFields(&p)->rgba.r = 128;
    registerFields(&p)->rgba.g = 128;
    registerFields(&p)->rgba.b = 128;
    registerFields(&p)->rgba.a = 128;
    SUBMIT_REGISTER(p, 1);

    p.data.unk_00 = 0x80008;
    SUBMIT_REGISTER(p, 3);
    registerFields(&p)->xyz.x = fixed ? 0x7080 : 0x8080 - D_007B0778[0] * 8;
    registerFields(&p)->xyz.y = fixed ? 0x7000 : 0x8000 - D_007B077C[0] * 8;
    registerFields(&p)->xyz.z = 8000;
    SUBMIT_REGISTER(p, 5);

    p.data.unk_00 = fixed ? 0x3FFF2008 :
        (u64)(s32)((u32)D_007B0778[0] * 16 + 8) |
        ((u64)(s32)((u32)D_007B077C[0] * 32 + 8) << 16);
    SUBMIT_REGISTER(p, 3);
    registerFields(&p)->xyz.x = fixed ? 0x9080 : 0x8080 + (s16)D_007B0778[0] * 8;
    registerFields(&p)->xyz.y = fixed ? 0xAFF9 : 0x8000 + (s16)D_007B077C[0] * 24;
    registerFields(&p)->xyz.z = 8000;
    SUBMIT_REGISTER(p, 5);

    /* Preserve both words except for the low byte of the second. */
    p.data = *(unk_func_002C1650_1 *)(RegisterAddress)&D_007B08C0.packet;
    SUBMIT_REGISTER(p, 0x1B);
    p.data = *(unk_func_002C1650_1 *)(RegisterAddress)&D_007B0820.packet;
    SUBMIT_REGISTER(p, 0);
    p.data = *(unk_func_002C1650_1 *)(RegisterAddress)&D_007B0948.packet;
    SUBMIT_REGISTER(p, 0x47);
    SUBMIT_REGISTER(p, 0x48);
    p.data = *(unk_func_002C1650_1 *)(RegisterAddress)&D_007B0828.packet;
    SUBMIT_REGISTER(p, 1);
    func_002C1BB0();
}

#undef SUBMIT_REGISTER

#endif
