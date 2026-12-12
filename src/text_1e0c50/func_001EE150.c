/* profile: o0_301_p */
#include "common.h"

typedef struct unk_func_001EE150_0 {
    struct unk_func_001EE150_0 *unk_00;
    u8 pad_04[8];
    void *unk_0C;
    u32 unk_10;
} unk_func_001EE150_0;

s32 func_001EE150(unk_func_001EE150_0 **arg0, void *arg1, u32 arg2, s32 arg3) {
    unk_func_001EE150_0 *it;
    unk_func_001EE150_0 *next;
    s32 i;
    unk_func_001EE150_0 *first;

    if (arg0 && arg1) {
        i = 0;
        first = it = *arg0;
        while (it) {
            if (it->unk_0C == arg1) {
                switch (arg3) {
                case 0:
                case 2:
                    it->unk_10 |= arg2;
                    break;
                case 1:
                case 3:
                    it->unk_10 = arg2;
                    break;
                case 4:
                    it->unk_10 &= ~arg2;
                    break;
                case 5:
                    it->unk_10 = 0;
                    break;
                }
                return 0;
            }
            i++;
            next = it = it->unk_00;
            (void)next;
        }
    }
    return -1;
}
