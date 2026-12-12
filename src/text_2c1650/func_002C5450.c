/* profile: opt_300 */
#include "common.h"

extern s32 D_007B8288[];
extern s32 D_007B82B8[];
extern s32 D_007B8298[][4];
extern s32 D_007B82E8[];
extern s32 D_007B82C8[][4];
extern s32 D_007B82F8[];
extern s32 D_007B82FC[];

void func_002C5450(s32 arg0, s32 *arg1) {
    switch (arg0) {
    case 0x808E:
        *arg1 = D_007B8288[0];
        break;
    case 0x808F:
        *arg1 = D_007B82B8[0];
        break;
    case 0x8090:
        *arg1 = D_007B8298[D_007B82FC[0]][0];
        break;
    case 0x8091:
        *arg1 = D_007B82E8[0];
        break;
    case 0x8092:
        *arg1 = D_007B82C8[D_007B82FC[0]][0];
        break;
    case 0x8093:
        *arg1 = D_007B82F8[0];
        break;
    }
}
