#include "func_00160510.h"

void func_00160D30(unk_func_00160510_2 *arg0) {
    s16 i;
    s16 id;

    if (arg0 == NULL || D_0035F9F0[arg0->unk_02] == 0) {
        return;
    }
    id = arg0->unk_02;
    for (i = 0; i < 20; i++) {
        D_00369280[id].unk_6C[i].unk_00 = 0;
        D_00369280[id].unk_6C[i].unk_04 = 0;
        D_00369280[id].unk_6C[i].unk_08 = 0;
        D_00369280[id].unk_6C[i].unk_0C = 0;
        D_00369280[id].unk_6C[i].unk_10 = 0;
        D_00369280[id].unk_6C[i].unk_14 = 0;
        D_00369280[id].unk_6C[i].unk_18 = 0;
        D_00369280[id].unk_6C[i].unk_1C = 0;
    }
}
