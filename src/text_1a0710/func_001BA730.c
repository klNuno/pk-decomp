/* profile: o0 */
#include "func_001BA6B0.h"

#ifdef __UINTPTR_TYPE__
typedef __UINTPTR_TYPE__ RecordAddress;
#else
typedef u32 RecordAddress;
#endif

void *HIE_fn_hGetSuperObjectObject(s32);
s32 func_001971C0(s32);

s32 func_001BA730(s32 arg0, u8 *arg1, u8 *arg2, f32 *arg3) {
    s32 var_s0;
    var_s0 = 0;
    if (func_001971C0(arg0) == 2) {
        var_s0 = func_001BA6B0(
            (const unk_func_001BA6B0_0 *)(RecordAddress)*(u32 *)((u8 *)HIE_fn_hGetSuperObjectObject(arg0) + 0x1C),
            arg1, arg2, arg3);
    }
    return var_s0;
}
