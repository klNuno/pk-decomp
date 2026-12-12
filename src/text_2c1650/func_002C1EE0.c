#include "func_002C1EE0.h"

void func_002C1EE0(void *dst, s32 arg1, s32 arg2, s32 arg3, u64 arg4, s32 arg5, u8 count, const u8 *p) {
    unk_func_002C1EE0 *arg0 = dst;

    arg0->unk_00_0 = arg1;
    arg0->unk_01_7 = arg2;
    arg0->unk_05_6 = arg3;
    arg0->unk_05_7 = arg4;
    arg0->unk_07_2 = arg5;
    if (count > 16) {
        count = 16;
    }
    arg0->unk_07_4 = count == 16 ? 0 : count;
    /* A nonzero count requires a valid byte sequence. */
    if (count > 0) {
        p += count - 1;
        if (p != NULL) {
            switch (count) {
            case 0:
                arg0->unk_0F_4 = *p--;
                /* fall through */
            case 15:
                arg0->unk_0F_0 = *p--;
                /* fall through */
            case 14:
                arg0->unk_0E_4 = *p--;
                /* fall through */
            case 13:
                arg0->unk_0E_0 = *p--;
                /* fall through */
            case 12:
                arg0->unk_0D_4 = *p--;
                /* fall through */
            case 11:
                arg0->unk_0D_0 = *p--;
                /* fall through */
            case 10:
                arg0->unk_0C_4 = *p--;
                /* fall through */
            case 9:
                arg0->unk_0C_0 = *p--;
                /* fall through */
            case 8:
                arg0->unk_0B_4 = *p--;
                /* fall through */
            case 7:
                arg0->unk_0B_0 = *p--;
                /* fall through */
            case 6:
                arg0->unk_0A_4 = *p--;
                /* fall through */
            case 5:
                arg0->unk_0A_0 = *p--;
                /* fall through */
            case 4:
                arg0->unk_09_4 = *p--;
                /* fall through */
            case 3:
                arg0->unk_09_0 = *p--;
                /* fall through */
            case 2:
                arg0->unk_08_4 = *p--;
                /* fall through */
            case 1:
                arg0->unk_08_0 = *p;
                break;
            }
        }
    }
}
