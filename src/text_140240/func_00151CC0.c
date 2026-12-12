/* profile: opt_300_noprop */
#include "func_00156310.h"

s32 func_00151CC0(unk_func_00156310_1 *a, unk_func_00156310_1 *b) {
    s32 equal;

    if (a->type != b->type) {
        return 0;
    }
    switch (a->type) {
    case 1:
        equal = 1;
        return (u8)equal;
    case 3:
    case 4:
        equal = a->unk_50[0].f == b->unk_50[0].f;
        if (equal) {
            equal = a->unk_50[1].f == b->unk_50[1].f;
        }
        if (equal) {
            equal = a->unk_50[2].f == b->unk_50[2].f;
        }
        if (!(u8)equal) {
            return 0;
        }
        /* fallthrough */
    case 2:
        equal = a->basis.rows[3][0].f == b->basis.rows[3][0].f;
        if (equal) {
            equal = a->basis.rows[3][1].f == b->basis.rows[3][1].f;
        }
        if (equal) {
            equal = a->basis.rows[3][2].f == b->basis.rows[3][2].f;
        }
        return (u8)equal;
    case 5:
    case 6:
    case 7:
    case 8:
        equal = a->basis.rows[0][0].f == b->basis.rows[0][0].f;
        if (equal) {
            equal = a->basis.rows[0][1].f == b->basis.rows[0][1].f;
        }
        if (equal) {
            equal = a->basis.rows[0][2].f == b->basis.rows[0][2].f;
        }
        if (equal) {
            equal = a->basis.rows[0][3].f == b->basis.rows[0][3].f;
        }
        if (equal) {
            equal = a->basis.rows[1][0].f == b->basis.rows[1][0].f;
        }
        if (equal) {
            equal = a->basis.rows[1][1].f == b->basis.rows[1][1].f;
        }
        if (equal) {
            equal = a->basis.rows[1][2].f == b->basis.rows[1][2].f;
        }
        if (equal) {
            equal = a->basis.rows[1][3].f == b->basis.rows[1][3].f;
        }
        if (equal) {
            equal = a->basis.rows[2][0].f == b->basis.rows[2][0].f;
        }
        if (equal) {
            equal = a->basis.rows[2][1].f == b->basis.rows[2][1].f;
        }
        if (equal) {
            equal = a->basis.rows[2][2].f == b->basis.rows[2][2].f;
        }
        if (equal) {
            equal = a->basis.rows[2][3].f == b->basis.rows[2][3].f;
        }
        if (equal) {
            equal = a->basis.rows[3][0].f == b->basis.rows[3][0].f;
        }
        if (equal) {
            equal = a->basis.rows[3][1].f == b->basis.rows[3][1].f;
        }
        if (equal) {
            equal = a->basis.rows[3][2].f == b->basis.rows[3][2].f;
        }
        if (equal) {
            equal = a->basis.rows[3][3].f == b->basis.rows[3][3].f;
        }
        return (u8)equal;
    case 0:
        break;
    }
    return 0;
}
