/* profile: opt_300 */
#include "eval.h"

typedef struct {
    u8 pad_00[0x24];
    Vec limits;
} Settings;

typedef struct {
    u8 pad_00[0xC];
    u32 unk_0C;
    u8 pad_10[0x70];
    u8 unk_80[0x60];
    u8 unk_E0[0x60];
    u8 pad_140[0x30];
    Settings unk_170;
} Object;

Settings *func_00138800(Object *);
void func_00154B00(void *, void *);
void func_001553C0(Vec *, void *, Vec *);
void func_00155DA0(void *, Vec *, Vec *);
Vec *func_00155EE0(void *);

void func_001472C0(Object *obj, void *toWorld, void *toLocal, f32 step) {
    Vec delta;
    Vec limited;
    Vec limit;
    void *destination;
    Vec *start;
    Vec *end;
    f32 *dy;
    f32 *dz;
    f32 *limitY;
    f32 *limitZ;
    f32 component;
    f32 bound;
    f32 magnitude;
    u32 flags;

    destination = obj->unk_E0;
    start = func_00155EE0(obj->unk_80);
    end = func_00155EE0(destination);
    dy = &delta.y;
    dz = &delta.z;
    delta.x = end->x - start->x;
    *dy = end->y - start->y;
    *dz = end->z - start->z;
    if ((obj->unk_0C & 0x800) ? 1 : 0) {
        func_00154B00(toLocal, toWorld);
        flags = obj->unk_0C & ~0x800;
        /* The original writes the cleared flags twice. */
        obj->unk_0C = flags;
        obj->unk_0C = flags;
    }
    func_001553C0(&delta, toLocal, &delta);
    ((u32 *)&limit)[0] = func_00138800(obj)->limits.words[0];
    ((u32 *)&limit)[1] = func_00138800(obj)->limits.words[1];
    ((u32 *)&limit)[2] = func_00138800(obj)->limits.words[2];
    limitY = &limit.y;
    limitZ = &limit.z;
    limit.x = step * limit.x;
    *limitY = step * *limitY;
    *limitZ = step * *limitZ;
    ((u32 *)&limited)[0] = ((u32 *)&delta)[0];
    ((u32 *)&limited)[1] = ((u32 *)&delta)[1];
    ((u32 *)&limited)[2] = ((u32 *)&delta)[2];

    component = delta.x;
    magnitude = -component;
    if (!(component <= 0.0f)) {
        magnitude = component;
    }
    bound = limit.x;
    if (!(magnitude <= bound)) {
        limited.x = bound * (component > 0.0f ? 1.0f : (component < 0.0f ? -1.0f : 0.0f));
    }

    component = *dy;
    magnitude = -component;
    if (!(component <= 0.0f)) {
        magnitude = component;
    }
    bound = *limitY;
    if (!(magnitude <= bound)) {
        limited.y = bound * (component > 0.0f ? 1.0f : (component < 0.0f ? -1.0f : 0.0f));
    }

    component = *dz;
    magnitude = -component;
    if (!(component <= 0.0f)) {
        magnitude = component;
    }
    bound = *limitZ;
    if (!(magnitude <= bound)) {
        limited.z = bound * (component > 0.0f ? 1.0f : (component < 0.0f ? -1.0f : 0.0f));
    }

    func_001553C0(&limited, toWorld, &limited);
    func_00155DA0(destination, start, &limited);
}
