/* profile: o0 */
#include "func_00208DB0.h"

ProcedureHandler func_00208DB0(s32 arg0) {
#ifdef __UINTPTR_TYPE__
    return (ProcedureHandler)(__UINTPTR_TYPE__)D_00335630[arg0].address;
#else
    return (ProcedureHandler)D_00335630[arg0].address;
#endif
}
