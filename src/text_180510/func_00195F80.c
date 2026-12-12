#include "func_00195F80.h"

s32 func_00195F80(unk_func_001930E0_2 *arg0, unk_func_0012B150_1 *arg1, Matrix *arg2,
                   s32 arg3, f32 arg4) {
    Matrix combined;

    func_00153920(&combined, &(*arg0->unk_68)->unk_10, arg2);
    return func_001930E0(arg0, arg1, arg4, &combined, arg2, arg3);
}
