#include "func_0017B380.h"

void func_0017AAD0(s32 arg0, s32 *arg1, f32 x0, f32 y0, f32 x1, f32 y1, f32 x2, f32 y2,
                   f32 u0, f32 v0, f32 u1, f32 v1, f32 u2, f32 v2) {
    f32 r, g, b, alpha;

    x0 = (100.0f * x0) / 640.0f;
    x1 = (100.0f * x1) / 640.0f;
    x2 = (100.0f * x2) / 640.0f;
    y0 = (100.0f * y0) / 480.0f;
    y1 = (100.0f * y1) / 480.0f;
    y2 = (100.0f * y2) / 480.0f;
    if (D_0035FB04->unk_1E0 < 0.01f) {
        return;
    }
    func_00190CC0();
    if (D_0035FCF8 != 0) {
        func_00285D70(0.5f, 0.5f, 0.5f, 1.0f);
        func_00285C30();
        D_0035FD00 = 0;
        D_0035FCF8 = 0;
        D_0035FCFC = 0;
    }
    D_0035FB74 = 0;
    set_triangle_state(arg1);
    if (D_0035FB80 != 0) {
        func_00285D70(0.0f, 0.0f, 0.0f, D_0035FB04->unk_1E0);
        func_00285A00(u0, v0);
        func_00285880(x0, y0, 0.0f);
        func_00285A00(u1, v1);
        func_00285880(x1, y1, 0.0f);
        func_00285A00(u2, v2);
        func_00285880(x2, y2, 0.0f);
        func_00285D70(1.0f, 1.0f, 1.0f, 1.0f);
    } else if (D_0035FBB4 != 0) {
        f32 scale = 1.0f / 255.0f;
        r = 0.5f * ((f32)D_0035FBB8 * scale);
        g = 0.5f * ((f32)D_0035FBB9 * scale);
        b = 0.5f * ((f32)D_0035FBBA * scale);
        alpha = D_0035FB04->unk_1E0;
        func_00285D70(0.5f, 0.5f, 0.5f, alpha);
        func_00285A00(u0, v0);
        func_00285880(x0, y0, 0.0f);
        func_00285A00(u1, v1);
        func_00285880(x1, y1, 0.0f);
        func_00285D70(r, g, b, alpha);
        func_00285A00(u2, v2);
        func_00285880(x2, y2, 0.0f);
        func_00285D70(1.0f, 1.0f, 1.0f, 1.0f);
    } else {
        func_00285D70(0.5f, 0.5f, 0.5f, D_0035FB04->unk_1E0);
        func_00285A00(u0, v0);
        func_00285880(x0, y0, 0.0f);
        func_00285A00(u1, v1);
        func_00285880(x1, y1, 0.0f);
        func_00285A00(u2, v2);
        func_00285880(x2, y2, 0.0f);
        func_00285D70(1.0f, 1.0f, 1.0f, 1.0f);
    }
    func_00285C30();
    set_depth_mode();
}
